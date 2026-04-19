---
name: Audio subsystem recovery
overview: Пошаговое восстановление всех методов из [docs/recovery/windows_android_recovery_master_plan.md](docs/recovery/windows_android_recovery_master_plan.md), относящихся к `source/game_sa/Audio`, с опорой на `reversed/gta_sa_exe`, `libGTASA/functions` и `libGTASA/types_*`, заменой `plugin::Call*` на полноценную C++ логику, правкой хуков `RH_ScopedInstall` и устранением сырого адреса в `AEWMADecoder` без заглушек.
todos:
  - id: prep-types
    content: "Этап 0: для всех CAE* классов из scope открыть libGTASA/types_structs/*.md и зафиксировать поля/методы для комментариев-маппингов"
    status: in_progress
  - id: entities-frontend-ped
    content: "Этап 1A–1B: восстановить CAEFrontendAudioEntity::AddAudioEvent и CAEPedAudioEntity::Service; сверить callees; обновить хуки"
    status: pending
  - id: entities-police-script-weather
    content: "Этап 1C–1E: PoliceScanner (AddAudioEvent + хуки LoadSlots/Service), CAEScriptAudioEntity (4 binary + 4 hook-only), CAEWeatherAudioEntity (AddAudioEvent + UpdateParameters с упором на Android при отсутствии Win match)"
    status: in_progress
  - id: hardware-channels
    content: "Этап 2: CAEAudioHardware PlaySound/RescaleChannelVolumes; CAEStaticChannel::SetAudioBuffer; CAEStreamingChannel ctor/PrepareStream"
    status: in_progress
  - id: wma-decoder
    content: "Этап 3: заменить 0xB6BAD8 на явную загрузку WMCreateSyncReader; сохранить семантику Initialise"
    status: pending
  - id: managers-ambience-radio
    content: "Этап 4: AEAmbienceTrackManager::UpdateAmbienceTrackAndVolume; полный набор CAERadioTrackManager методов из мастер-плана + все unreversed hooks"
    status: pending
  - id: build-verify
    content: "Этап 7: Debug Win32 сборка; сценарии радио/миссия/погода/сканер/ambience"
    status: pending
isProject: false
---

# План восстановления Audio (по мастер-плану)

## Границы scope (что именно в мастер-плане)

Мастер-документ фиксирует **только те `.cpp` в `source/game_sa/Audio`, где ещё есть `plugin::Call*` / сырой вызов по адресу или `RH_ScopedInstall(..., { .reversed = false })`**. Это **13 файлов** (строки 66–76 и детальные секции ~1202–1478, ~18900–19268 в [docs/recovery/windows_android_recovery_master_plan.md](docs/recovery/windows_android_recovery_master_plan.md)):

- [source/game_sa/Audio/entities/AEFrontendAudioEntity.cpp](source/game_sa/Audio/entities/AEFrontendAudioEntity.cpp)
- [source/game_sa/Audio/entities/AEPedAudioEntity.cpp](source/game_sa/Audio/entities/AEPedAudioEntity.cpp)
- [source/game_sa/Audio/entities/AEPoliceScannerAudioEntity.cpp](source/game_sa/Audio/entities/AEPoliceScannerAudioEntity.cpp)
- [source/game_sa/Audio/entities/AEScriptAudioEntity.cpp](source/game_sa/Audio/entities/AEScriptAudioEntity.cpp)
- [source/game_sa/Audio/entities/AEWeatherAudioEntity.cpp](source/game_sa/Audio/entities/AEWeatherAudioEntity.cpp)
- [source/game_sa/Audio/hardware/AEAudioHardware.cpp](source/game_sa/Audio/hardware/AEAudioHardware.cpp)
- [source/game_sa/Audio/hardware/AEStaticChannel.cpp](source/game_sa/Audio/hardware/AEStaticChannel.cpp)
- [source/game_sa/Audio/hardware/AEStreamingChannel.cpp](source/game_sa/Audio/hardware/AEStreamingChannel.cpp)
- [source/game_sa/Audio/loaders/AEWMADecoder.cpp](source/game_sa/Audio/loaders/AEWMADecoder.cpp)
- [source/game_sa/Audio/managers/AEAmbienceTrackManager.cpp](source/game_sa/Audio/managers/AEAmbienceTrackManager.cpp)
- [source/game_sa/Audio/managers/AERadioTrackManager.cpp](source/game_sa/Audio/managers/AERadioTrackManager.cpp)

Остальные **~100+ файлов** в [source/game_sa/Audio](source/game_sa/Audio) в этом инвентаре **не помечены** как требующие восстановления по бинарю; их трогаем только если появятся новые вызовы оригинала или регрессии. Отдельно: **`CAudioEngine`** в мастер-плане упоминается вне этого списка (например `libGTASA/functions/CAudioEngine_Load_0x67c634.md`); если цель — весь «движок звука», это **расширение scope** за пределы текущей секции Audio в документе.

---

## Соглашения имён (маппинг Android ↔ локальный код)

- **Классы в исходниках и заголовках**: префикс `CAE*` / `CAudioEngine` и т.д. (как сейчас в [AEFrontendAudioEntity.h](source/game_sa/Audio/entities/AEFrontendAudioEntity.h)).
- **Имена файлов**: часто `AE*.cpp` при классе `CAE*` — это **историческое** соглашение репозитория, не ошибка.
- **libGTASA**: пути вида `libGTASA/types_structs/CAE….md`, `libGTASA/functions/Class_Method_0x….md` — имена классов/методов совпадают с оригиналом Android DWARF.
- **Правило комментариев для будущего рефакторинга** (по вашему требованию): если в Android DWARF имя поля/enum-литерала **отличается** от локального, **не переименовывать** член; в заголовке рядом с полем/enum добавить однострочный комментарий вида `// Android DWARF: <имя>`.

Типичные расхождения искать в `method.md` / `code.c` Android-функции и в `types_structs/*.md` (секции properties): `int` vs `float`, `int16` vs `int32`, указатели vs индексы.

---

## Общая методика восстановления (одинакова для каждого метода)

1. **Локальная точка входа**: открыть `.cpp`, найти тело метода с `plugin::CallMethod` / `plugin::Call` / `plugin::CallAndReturn` и блок `// xxxxx` если есть.
2. **Windows-поведение**: по адресу из мастер-плана открыть `reversed/gta_sa_exe/functions/FUN_*_<addr>/method.md`, затем `code.c`; зафиксировать callees, глобалы, ветвления.
3. **Android-имена и структура данных**: по имени метода открыть соответствующий `libGTASA/functions/<Class>_<Method>_0x*.md` (в мастер-плане уже перечислены кандидаты; при нескольких адресах — читать оба: часто это разные билды/пути inlining).
4. **Сверка с заголовком**: сигнатура и **порядок/размер полей** должны совпасть с [libGTASA/types_structs/CAE….md](libGTASA/types_structs) и локальным `.h`; при сомнении — `VALIDATE_SIZE` в заголовке проекта.
5. **Переписать тело**: перенести логику в читаемый C++23, без `goto`, без сырых вызовов по адресу; сохранить побочные эффекты (звуковой менеджер, глобалы `AESoundManager`, `AEAudioHardware`, скриптовые глобалы и т.д.) как в Windows/Android.
6. **Хуки**: в соответствующем `InjectHooks()` убрать `{ .reversed = false }` **только после** полной локальной реализации и прогона сборки; при необходимости оставить hook с `.reversed = true` если используется патчинг, но цель — полностью локальный метод.
7. **Сборка**: Debug Win32 через CMake (как в [.cursor/rules/reverse.mdc](.cursor/rules/reverse.mdc)).
8. **Комментарии-маппинги**: добавить в `.h` комментарии к полям/enum-значениям, где Android имя отличается.

```mermaid
flowchart LR
  subgraph local [Local_CPP]
    M[method_body]
    H[matching_.h]
  end
  subgraph win [Windows_decomp]
    Wm[method.md]
    Wc[code.c]
  end
  subgraph and [Android_DWARF]
    Am[functions_Class_Method.md]
    T[types_structs_Class.md]
  end
  M --> Wm --> Wc
  M --> Am --> T
  H --> T
```

---

## Этап 0 — подготовка репозитория и индексов

- Прочитать алгоритм из мастер-плана (раздел **Recovery Algorithm**, строки ~48–59).
- Для каждого целевого класса открыть парный `types_structs`:  
  [libGTASA/types_structs/CAEFrontendAudioEntity.md](libGTASA/types_structs/CAEFrontendAudioEntity.md), [CAEPedAudioEntity.md](libGTASA/types_structs/CAEPedAudioEntity.md), [CAEPoliceScannerAudioEntity.md](libGTASA/types_structs/CAEPoliceScannerAudioEntity.md), [CAEScriptAudioEntity.md](libGTASA/types_structs/CAEScriptAudioEntity.md), [CAEWeatherAudioEntity.md](libGTASA/types_structs/CAEWeatherAudioEntity.md), [CAEAudioHardware.md](libGTASA/types_structs/CAEAudioHardware.md), [CAEStaticChannel.md](libGTASA/types_structs/CAEStaticChannel.md), [CAEStreamingChannel.md](libGTASA/types_structs/CAEStreamingChannel.md), [CAEAmbienceTrackManager.md](libGTASA/types_structs/CAEAmbienceTrackManager.md), [CAERadioTrackManager.md](libGTASA/types_structs/CAERadioTrackManager.md).
- Зафиксировать для каждого метода тройку: **Windows addr → FUN_* папка → Android function md**.

---

## Этап 1 — сущности (entities)

### 1A. [AEFrontendAudioEntity.cpp](source/game_sa/Audio/entities/AEFrontendAudioEntity.cpp) + [AEFrontendAudioEntity.h](source/game_sa/Audio/entities/AEFrontendAudioEntity.h)

- **Binary-backed**: `CAEFrontendAudioEntity::AddAudioEvent(eAudioEvents, float fVolumeBoost, float fSpeed)` — Win `0x4DD4A0`; Android: [libGTASA/functions/CAEFrontendAudioEntity_AddAudioEvent_0x327490.md](libGTASA/functions/CAEFrontendAudioEntity_AddAudioEvent_0x327490.md), […_0x571088.md](libGTASA/functions/CAEFrontendAudioEntity_AddAudioEvent_0x571088.md).
- **Hook**: `RH_ScopedInstall(AddAudioEvent, 0x4DD4A0, { .reversed = false })` (см. мастер-план ~18907).
- **Заголовочная сигнатура** (локально уже задана):

```26:26:source/game_sa/Audio/entities/AEFrontendAudioEntity.h
    void AddAudioEvent(eAudioEvents event, float fVolumeBoost = 0.0f, float fSpeed = 1.0f);
```

- **Откуда брать логику**: ветки по `eAudioEvents`, создание/обновление `CAESound` / `CAETwinLoopSoundEntity`, вызовы базового `CAEAudioEntity`, таймеры `m_nLastFrame*`. Callee искать в `code.c` Win и cross-ref в Android `method.md`.
- **Доработки**: по результату сравнения полей — комментарии `// Android DWARF: …` в `.h` при расхождении имён; не менять layout (`VALIDATE_SIZE(CAEFrontendAudioEntity, 0x1EC)`).

### 1B. [AEPedAudioEntity.cpp](source/game_sa/Audio/entities/AEPedAudioEntity.cpp) + [.h](source/game_sa/Audio/entities/AEPedAudioEntity.h)

- **Binary-backed**: `CAEPedAudioEntity::Service()` — Win `0x4E2EE0`; Android: [CAEPedAudioEntity_Service_0x3282a0.md](libGTASA/functions/CAEPedAudioEntity_Service_0x3282a0.md), […_0x574fc0.md](libGTASA/functions/CAEPedAudioEntity_Service_0x574fc0.md).
- **Hooks**: активный `Service` `0x4E2EE0`; закомментированный `Constructor` (не трогать без отдельной задачи).
- **Контекст вызовов**: искать по проекту `CAEPedAudioEntity::Service` / `PedAudioEntity` — связка с [Ped.cpp](source/game_sa/Entity/Ped/Ped.cpp) и задачами педа.
- **Объём**: `Service` у педа — большой конечный автомат; восстанавливать блоками по callee из Win `code.c`, сверяя порядок с Android.

### 1C. [AEPoliceScannerAudioEntity.cpp](source/game_sa/Audio/entities/AEPoliceScannerAudioEntity.cpp) + [.h](source/game_sa/Audio/entities/AEPoliceScannerAudioEntity.h)

- **Binary-backed**: `AddAudioEvent(eAudioEvents, eCrimeType, CVector const&)` — Win `0x4E71E0`; Android: [CAEPoliceScannerAudioEntity_AddAudioEvent_0x32c9e0.md](libGTASA/functions/CAEPoliceScannerAudioEntity_AddAudioEvent_0x32c9e0.md), […_0x579e68.md](libGTASA/functions/CAEPoliceScannerAudioEntity_AddAudioEvent_0x579e68.md).
- **Hooks (только unreversed)**: `AddAudioEvent` `0x4E71E0`, `LoadSlots` `0x4E6CD0`, `Service` `0x4E7630` — три метода; для `LoadSlots` и `Service` в секции «binary-backed methods» мастер-плана стоит `0` — значит тела уже локальны, но **хуки всё ещё помечают игру как unreversed**; нужно **либо** полностью переписать и включить reversed, **либо** убедиться, что реализация совпадает и снять флаг.
- **Внешние типы**: `eCrimeType`, полицейский сканер — см. enums в [libGTASA/types_enums](libGTASA/types_enums) и использование в скриптах/радио.

### 1D. [AEScriptAudioEntity.cpp](source/game_sa/Audio/entities/AEScriptAudioEntity.cpp) + [.h](source/game_sa/Audio/entities/AEScriptAudioEntity.h)

**Binary-backed (4):**

- `ClearMissionAudio(uint8 sampleId)` — `0x4EC040` — Android […ClearMissionAudio_0x326ff0.md](libGTASA/functions/CAEScriptAudioEntity_ClearMissionAudio_0x326ff0.md), […_0x580948.md](libGTASA/functions/CAEScriptAudioEntity_ClearMissionAudio_0x580948.md).
- `SetMissionAudioPosition(uint8 sampleId, CVector& posn)` — `0x4EC0C0` — […_0x31e170.md](libGTASA/functions/CAEScriptAudioEntity_SetMissionAudioPosition_0x31e170.md), […_0x581694.md](libGTASA/functions/CAEScriptAudioEntity_SetMissionAudioPosition_0x581694.md).
- `PlayLoadedMissionAudio(uint8 sampleId)` — `0x4EC270` — […_0x31a910.md](libGTASA/functions/CAEScriptAudioEntity_PlayLoadedMissionAudio_0x31a910.md), […_0x581378.md](libGTASA/functions/CAEScriptAudioEntity_PlayLoadedMissionAudio_0x581378.md).
- `PreloadMissionAudio(uint8 slotId, int32 sampleId)` — `0x4EC190` — […_0x329080.md](libGTASA/functions/CAEScriptAudioEntity_PreloadMissionAudio_0x329080.md), […_0x5811c4.md](libGTASA/functions/CAEScriptAudioEntity_PreloadMissionAudio_0x5811c4.md).

**Дополнительные хуки (ещё не в списке plugin::Call в краткой секции, но в hooks):**  
`GetMissionAudioLoadingStatus` `0x4EBF60`, `IsMissionAudioSampleFinished` `0x4EBFE0`, `AttachMissionAudioToPhysical` `0x4EC100`, `GetMissionAudioPosition` `0x4EC4D0` — для каждого: Win `FUN_*` по адресу + Android doc из [CAEScriptAudioEntity.md](libGTASA/types_structs/CAEScriptAudioEntity.md) (таблица методов с адресами).

**Типичная цепочка вызовов (ориентир):**  
скриптовые обёртки → состояние слотов миссии → `CAEAudioHardware` / `AESoundManager` / создание `CAESound` → проверки загрузки банка.

### 1E. [AEWeatherAudioEntity.cpp](source/game_sa/Audio/entities/AEWeatherAudioEntity.cpp) + [.h](source/game_sa/Audio/entities/AEWeatherAudioEntity.h)

- **Binary-backed**:  
  - `AddAudioEvent(eAudioEvents)` — Win `0x506800`; Android […AddAudioEvent_0x320040.md](libGTASA/functions/CAEWeatherAudioEntity_AddAudioEvent_0x320040.md), […_0x59a624.md](libGTASA/functions/CAEWeatherAudioEntity_AddAudioEvent_0x59a624.md).  
  - `UpdateParameters(CAESound*, int16 curPlayPos)` — Win в мастер-плане помечен `<no exact match>`; Android: [CAEWeatherAudioEntity_UpdateParameters_0x599c20.md](libGTASA/functions/CAEWeatherAudioEntity_UpdateParameters_0x599c20.md) — **главный источник имён/веток**; Win — поиск по `reversed/gta_sa_exe` по сигнатуре/строкам или по xref из `AddAudioEvent`.
- **Hook**: `AddAudioEvent` `0x506800`.

---

## Этап 2 — hardware

### 2A. [AEAudioHardware.cpp](source/game_sa/Audio/hardware/AEAudioHardware.cpp) + [AEAudioHardware.h](source/game_sa/Audio/hardware/AEAudioHardware.h)

- **Binary-backed**:  
  - `PlaySound(int16 channel, uint16 channelSlot, uint16 soundIdInSlot, uint16 bankSlot, int16 playPosition, int16 flags, float speed)` — `0x4D86B0`; Android [CAEAudioHardware_PlaySound_0x31a240.md](libGTASA/functions/CAEAudioHardware_PlaySound_0x31a240.md), […_0x56d040.md](libGTASA/functions/CAEAudioHardware_PlaySound_0x56d040.md).  
  - `RescaleChannelVolumes()` — `0x4D8990` через `plugin::Call`; Android [CAEAudioHardware_RescaleChannelVolumes_0x56cc48.md](libGTASA/functions/CAEAudioHardware_RescaleChannelVolumes_0x56cc48.md).
- **Hook**: `RescaleChannelVolumes` `0x4D8990`.
- **Связанные абстракции**: каналы, громкости, микшер — читать callee в Win `code.c` (часто низкоуровневые вызовы DirectSound/OpenAL обёртки в проекте).

### 2B. [AEStaticChannel.cpp](source/game_sa/Audio/hardware/AEStaticChannel.cpp)

- **Hook only**: `SetAudioBuffer` — Win `0x4F0C40` (мастер-план ~19085). Реализация должна соответствовать vtable-цепочке `CAEAudioChannel` / `CAEStaticChannel` в [libGTASA/types_structs/CAEStaticChannel.md](libGTASA/types_structs/CAEStaticChannel.md).

### 2C. [AEStreamingChannel.cpp](source/game_sa/Audio/hardware/AEStreamingChannel.cpp)

- **Hooks**: `Constructor` `0x4F1800` (в коде пометка «makes game not load radio» — после восстановления проверить радио/стриминг), `PrepareStream` `0x4F23D0`.
- **Android**: [CAEStreamingChannel.md](libGTASA/types_structs/CAEStreamingChannel.md) + function docs для ctor/PrepareStream (поиск по префиксу `CAEStreamingChannel_` в [libGTASA/functions](libGTASA/functions)).
- **Зависимости**: [AEStreamingDecoder](source/game_sa/Audio/loaders/AEStreamingDecoder.h), банки/треки, возможно [AEAudioHardware](source/game_sa/Audio/hardware/AEAudioHardware.h).

---

## Этап 3 — loaders (WMA)

### 3A. [AEWMADecoder.cpp](source/game_sa/Audio/loaders/AEWMADecoder.cpp) + [AEWMADecoder.h](source/game_sa/Audio/loaders/AEWMADecoder.h)

- **Проблема**: статический импорт указателя на `WMCreateSyncReader` через абсолютный адрес `0xB6BAD8` (мастер-план: raw-address-call, строка ~1356; текущий код):

```8:8:source/game_sa/Audio/loaders/AEWMADecoder.cpp
HRESULT(__stdcall*& CAEWMADecoder::WMCreateSyncReader)(IUnknown*, DWORD, IWMSyncReader**) = *(HRESULT(__stdcall**)(IUnknown*, DWORD, IWMSyncReader**))0xb6bad8;
```

- **Направление исправления (без «хака по адресу»)**: явная загрузка `wmvcore.dll` + `GetProcAddress("WMCreateSyncReader")` (или эквивалент через уже существующий слой загрузки DLL в проекте, если он есть — сначала grep по репо на `WMCreateSyncReader` / `wmvcore`). Семантика: если процедуры нет — текущая логика `Initialise` уже обрабатывает отказ; сохранить это поведение.
- **Android**: в мастер-плане `<no exact match>` — опора на Win и документацию COM WMA.

---

## Этап 4 — managers

### 4A. [AEAmbienceTrackManager.cpp](source/game_sa/Audio/managers/AEAmbienceTrackManager.cpp) + [.h](source/game_sa/Audio/managers/AEAmbienceTrackManager.h)

- **Hook**: `UpdateAmbienceTrackAndVolume` — `0x4D6E60` (в коде комментарий «bad» — после порта прогнать сценарии дождя/улицы).
- **Тип**: [libGTASA/types_structs/CAEAmbienceTrackManager.md](libGTASA/types_structs/CAEAmbienceTrackManager.md).

### 4B. [AERadioTrackManager.cpp](source/game_sa/Audio/managers/AERadioTrackManager.cpp) + [AERadioTrackManager.h](source/game_sa/Audio/managers/AERadioTrackManager.h)

**Binary-backed методы (10) из мастер-плана** — каждый с парами Win/Android:

- `CheckForTrackConcatenation` — `0x4EA930` — [CAERadioTrackManager_CheckForTrackConcatenation_0x57d524.md](libGTASA/functions/CAERadioTrackManager_CheckForTrackConcatenation_0x57d524.md)
- `CheckForStationRetune` — `0x4EB660` — […CheckForStationRetune_0x57c960.md](libGTASA/functions/CAERadioTrackManager_CheckForStationRetune_0x57c960.md)
- `StartRadio(const tVehicleAudioSettings&)` — `0x4EB550` (thunk в мастер-плане) — Android: четыре файла `CAERadioTrackManager_StartRadio_0x*.md` (см. мастер-план 1396–1399)
- `StopRadio(tVehicleAudioSettings*, bool)` — `0x4E9820` — […StopRadio_0x3221e0.md](libGTASA/functions/CAERadioTrackManager_StopRadio_0x3221e0.md), […_0x57eb78.md](libGTASA/functions/CAERadioTrackManager_StopRadio_0x57eb78.md)
- `ChooseIdentIndex(eRadioID)` — `0x4E94C0` — […ChooseIdentIndex_0x57f74c.md](libGTASA/functions/CAERadioTrackManager_ChooseIdentIndex_0x57f74c.md)
- `ChooseAdvertIndex(eRadioID)` — `0x4E9570` — […ChooseAdvertIndex_0x57f954.md](libGTASA/functions/CAERadioTrackManager_ChooseAdvertIndex_0x57f954.md)
- `ChooseMusicTrackIndex(eRadioID)` — `0x4EA270` — […ChooseMusicTrackIndex_0x57f5b8.md](libGTASA/functions/CAERadioTrackManager_ChooseMusicTrackIndex_0x57f5b8.md)
- `ChooseDJBanterIndex(eRadioID)` — `0x4EA2D0` — […ChooseDJBanterIndex_0x57fcbc.md](libGTASA/functions/CAERadioTrackManager_ChooseDJBanterIndex_0x57fcbc.md)
- `ChooseTalkRadioShow()` — `0x4E8E40` — […ChooseTalkRadioShow_0x5800b4.md](libGTASA/functions/CAERadioTrackManager_ChooseTalkRadioShow_0x5800b4.md)
- `Service(int32 playTime)` — `0x4EB9A0` — […Service_0x321820.md](libGTASA/functions/CAERadioTrackManager_Service_0x321820.md), […_0x57b340.md](libGTASA/functions/CAERadioTrackManager_Service_0x57b340.md)

**Hooks с `.reversed = false`** (см. также ваш локальный [AERadioTrackManager.cpp:18–56](source/game_sa/Audio/managers/AERadioTrackManager.cpp)):  
`Service`, `CheckForStationRetune`, `IsVehicleRadioActive`, `TrackRadioStation`, `CheckForTrackConcatenation`, `QueueUpTracksForStation`, `ChooseDJBanterIndex`, `ChooseDJBanterIndexFromList`, `ChooseAdvertIndex`, `ChooseIdentIndex`, `ChooseMusicTrackIndex`, `ChooseTalkRadioShow`, `UpdateRadioVolumes`, `StopRadio`.

**Связанные данные**: [RadioStreamsPC.h](source/game_sa/Audio/config/RadioStreamsPC.h), [AEUserRadioTrackManager](source/game_sa/Audio/managers/AEUserRadioTrackManager.h), истории индексов в `CAERadioTrackManager`, `eRadioID`, `eBassSetting`.

---

## Этап 5 — парные строки «метод — артефакты» (сводка без markdown-table)

Для каждой строки: **Method** — **Class** — **WinAddr** — **reversed/gta_sa_exe path** — **libGTASA primary** — **Local header**

- AddAudioEvent — CAEFrontendAudioEntity — 0x4DD4A0 — `FUN_004dd4a0_0x4dd4a0` — `CAEFrontendAudioEntity_AddAudioEvent_0x327490.md` (+ второй адрес) — `AEFrontendAudioEntity.h`
- Service — CAEPedAudioEntity — 0x4E2EE0 — `FUN_004e2ee0_0x4e2ee0` — `CAEPedAudioEntity_Service_0x3282a0.md` — `AEPedAudioEntity.h`
- AddAudioEvent — CAEPoliceScannerAudioEntity — 0x4E71E0 — `FUN_004e71e0_0x4e71e0` — `CAEPoliceScannerAudioEntity_AddAudioEvent_0x32c9e0.md` — `AEPoliceScannerAudioEntity.h`
- ClearMissionAudio / SetMissionAudioPosition / PlayLoadedMissionAudio / PreloadMissionAudio — CAEScriptAudioEntity — адреса из мастер-плана — соответствующие `FUN_004ec*` — соответствующие `CAEScriptAudioEntity_*.md` — `AEScriptAudioEntity.h`
- GetMissionAudioLoadingStatus — 0x4EBF60; IsMissionAudioSampleFinished — 0x4EBFE0; AttachMissionAudioToPhysical — 0x4EC100; GetMissionAudioPosition — 0x4EC4D0 — те же класс/хедер — Android адреса из [CAEScriptAudioEntity.md](libGTASA/types_structs/CAEScriptAudioEntity.md) method table
- AddAudioEvent / UpdateParameters — CAEWeatherAudioEntity — 0x506800 / Win unmatched — `FUN_00506800_0x506800` + поиск второго — `CAEWeatherAudioEntity_UpdateParameters_0x599c20.md` — `AEWeatherAudioEntity.h`
- PlaySound / RescaleChannelVolumes — CAEAudioHardware — 0x4D86B0 / 0x4D8990 — `FUN_004d86b0_*` / `FUN_004d8990_*` — `CAEAudioHardware_PlaySound_*.md`, `CAEAudioHardware_RescaleChannelVolumes_0x56cc48.md` — `AEAudioHardware.h`
- SetAudioBuffer — CAEStaticChannel — 0x4F0C40 — искать `FUN_004f0c40_*` — функции `CAEStaticChannel_*` в libGTASA — `AEStaticChannel.h`
- Constructor / PrepareStream — CAEStreamingChannel — 0x4F1800 / 0x4F23D0 — `FUN_004f1800_*`, `FUN_004f23d0_*` — `CAEStreamingChannel_*` — `AEStreamingChannel.h`
- UpdateAmbienceTrackAndVolume — CAEAmbienceTrackManager — 0x4D6E60 — `FUN_004d6e60_*` — `CAEAmbienceTrackManager_*` — `AEAmbienceTrackManager.h`
- Десятка методов радио — CAERadioTrackManager — адреса из этапа 4B — соответствующие `FUN_004e*` / `FUN_004eb*` — файлы из мастер-плана — `AERadioTrackManager.h`

---

## Этап 6 — стратегия subagents (по одному на файл, параллельно)

После утверждения плана для **каждого из 13 файлов** запускать отдельного explore/generalPurpose агента с **жёстким входным брифом**:

1. Путь `.cpp/.h`, список **имён методов + Win addr + libGTASA md** из этого плана.
2. Задача агента:  
   - прочитать Win `method.md`+`code.c` для каждого адреса;  
   - прочитать Android `method.md`+`code.c` (если есть) + `types_structs`;  
   - выписать **callee graph** (3 уровня);  
   - выписать **глобалы** из `libGTASA/global_variables` при обращении;  
   - сформировать **diff-план полей** (только комментарии в `.h` при расхождениях имён).
3. Финальный артефакт сабагента: текстовый отчёт + готовый патч только в свой файл (без затрагивания соседних), затем общий merge-прогон сборки.

Запрещено сабагенту: менять размеры структур, порядок полей, делать stubs, откатывать чужие файлы.

---

## Этап 7 — критерии готовности

- В перечисленных методах **нет** `plugin::Call*` / сырых `0x` вызовов для восстановленной логики.
- Для соответствующих `RH_ScopedInstall` снят флаг `reversed = false` или метод помечен как полностью совпадающий с оригиналом.
- `AEWMADecoder` не использует абсолютный IAT-адрес `0xB6BAD8`.
- Сборка Debug Win32 успешна; spot-check: радио, миссионный звук, погода, police scanner, ambience.
