---
name: Fx Emitter System Prim Recovery
overview: Пошаговое восстановление логики FxEmitter_c, FxSystem_c и верификация FxPrim_c по Android DWARF ([libGTASA/functions](libGTASA/functions), [libGTASA/types_structs](libGTASA/types_structs)) и PC-адресам из [source/game_sa/Fx](source/game_sa/Fx), с исправлением известных расхождений (ранние return, делегирование в .exe, баг SetBoundingSphere).
todos:
  - id: prep-read-libgtasa
    content: Прочитать полные Decompiled C для FxSystem_c::Update/UpdateBoundingBoxCB/SetBoundingSphere/GetBoundingBox и всех методов FxEmitter_c из libGTASA/functions (пары адресов из плана)
    status: completed
  - id: impl-fxsystem-update
    content: Реализовать FxSystem_c::Update по FxSystem_c_Update_0x53fa20; убрать вызов 0x4AAF70; выставить hook reversed=true
    status: completed
  - id: impl-updatebbox-cb
    content: Реализовать FxSystem_c::UpdateBoundingBoxCB по 0x540388; убрать 0x4AA9A0; hook reversed=true
    status: completed
  - id: fix-setbounding-getbox
    content: Исправить SetBoundingSphere по Android; сверить/поправить GetBoundingBox и ForAllParticles
    status: completed
  - id: impl-fxemitter-all
    content: "Полностью заменить тела FxEmitter_c (Init/Update/Reset/AddParticle×2/CreateParticles/CreateParticle/dtor): убрать plugin::Call, выровнять rotZ и остаток emission, включить InjectHooks"
    status: completed
  - id: verify-fxprim
    content: Сверить FxPrim_c ctor/dtor/Enable с libGTASA; минимальные правки при расхождении
    status: completed
  - id: build-debug-win32
    content: Собрать Debug Win32 и проверить сценарии FxManager/Fx.cpp
    status: completed
isProject: false
---

# План восстановления FxEmitter_c, FxSystem_c, FxPrim_c

## Исходные артефакты (откуда брать правду)

- **Android (имена, алгоритм, callee/caller в DWARF):** каталог [libGTASA/functions](libGTASA/functions) — для каждого метода файл вида `ClassName_MethodName_0x........md` с блоком «Decompiled C», `method.md`, `pcode.md`, ссылками на типы.
- **Типы и размеры:** [libGTASA/types_structs/FxEmitter_c.md](libGTASA/types_structs/FxEmitter_c.md), [FxSystem_c.md](libGTASA/types_structs/FxSystem_c.md), [FxPrim_c.md](libGTASA/types_structs/FxPrim_c.md); перекрёстные ссылки на `FxPrimBP_c`, `FxSystemBP_c`, `EmissionInfo_t`, `Particle_c`, `FxBox_c`, `FxSphere_c`.
- **Windows (адреса для InjectHooks и сверки):** комментарии `// 0x........` и `RH_ScopedInstall` в [source/game_sa/Fx/FxEmitter.cpp](source/game_sa/Fx/FxEmitter.cpp), [FxSystem.cpp](source/game_sa/Fx/FxSystem.cpp), [FxPrim.cpp](source/game_sa/Fx/FxPrim.cpp). Правило из [.cursor/rules/reverse.mdc](.cursor/rules/reverse.mdc): при наличии папки `reversed/gtasa.exe/functions` — дополнительная сверка по `index.md` / `sub_XXXXXX`; в текущем workspace этой папки нет — опора на libGTASA + локальные адреса.
- **Вызовы в рантайме (цепочка Fx):** [source/game_sa/Fx/FxManager.cpp](source/game_sa/Fx/FxManager.cpp) (`FxManager_c::Update` → `FxSystem_c::Update` → при `true` — `DestroyFxSystem`); обновление BP: [FxSystemBP.cpp](source/game_sa/Fx/FxSystemBP.cpp) / [FxEmitterBP.cpp](source/game_sa/Fx/FxEmitterBP.cpp).

---

## Текущее состояние (gap analysis)

| Класс | Файлы | Критичные пробелы |
| ----- | ----- | ----------------- |
| `FxSystem_c` | `FxSystem.h`, `FxSystem.cpp` | `Update` и `UpdateBoundingBoxCB` — **не восстановлены**: вызов оригинала по адресам `0x4AAF70`, `0x4AA9A0` ([FxSystem.cpp](source/game_sa/Fx/FxSystem.cpp) L307–310, L418–420). `SetBoundingSphere` **логически не совпадает** с Android: ранний `return` после `new` без копирования данных ([FxSystem.cpp](source/game_sa/Fx/FxSystem.cpp) L357–362). Остальные методы в основном на C++ с хуками. |
| `FxEmitter_c` | `FxEmitter.h`, `FxEmitter.cpp` | `AddParticle` (оба), `CreateParticles` — **немедленный** `plugin::Call` + недостижимый код с `todo`. `CreateParticle` — частичная реализация без вызова оригинала, требует сверки с Android. Хуки в `InjectHooks` **закомментированы** ([FxEmitter.cpp](source/game_sa/Fx/FxEmitter.cpp) L14–21). |
| `FxPrim_c` | `FxPrim.h`, `FxPrim.cpp` | Базовый ctor/dtor/`Enable` реализованы; сверить 1:1 с [FxPrim_c_FxPrim_c_0x53ebd4.md](libGTASA/functions/FxPrim_c_FxPrim_c_0x53ebd4.md) (поля `m_PrimBP`/`m_System`/`m_bEnabled`, vtable до чисто виртуальных наследников). |

---

## Соответствие адресов PC ↔ Android (ключевые пары)

Использовать **одинаковые имена методов**, сопоставляя только логику; адреса разные.

**FxEmitter_c**

- `Init`: PC `0x4A2550` — Android [FxEmitter_c_Init_0x538d34.md](libGTASA/functions/FxEmitter_c_Init_0x538d34.md)
- `Update`: PC `0x4A4460` — Android [FxEmitter_c_Update_0x538d48.md](libGTASA/functions/FxEmitter_c_Update_0x538d48.md)
- `Reset`: PC `0x4A2570` — Android [FxEmitter_c_Reset_0x539010.md](libGTASA/functions/FxEmitter_c_Reset_0x539010.md)
- `AddParticle(CVector*)`: PC `0x4A3EA0` — Android [FxEmitter_c_AddParticle_0x539018.md](libGTASA/functions/FxEmitter_c_AddParticle_0x539018.md)
- `AddParticle(RwMatrix*)`: PC `0x4A4050` — Android [FxEmitter_c_AddParticle_0x5398dc.md](libGTASA/functions/FxEmitter_c_AddParticle_0x5398dc.md)
- `CreateParticles`: PC `0x4A41E0` — Android [FxEmitter_c_CreateParticles_0x538d64.md](libGTASA/functions/FxEmitter_c_CreateParticles_0x538d64.md)
- `CreateParticle`: PC `0x4A2580` — Android [FxEmitter_c_CreateParticle_0x539210.md](libGTASA/functions/FxEmitter_c_CreateParticle_0x539210.md)
- `~FxEmitter_c`: PC `0x4A2BB0` — Android [FxEmitter_c_dtor_FxEmitter_c_0x539aec.md](libGTASA/functions/FxEmitter_c_dtor_FxEmitter_c_0x539aec.md)

**FxSystem_c**

- `Update`: PC `0x4AAF70` — Android [FxSystem_c_Update_0x53fa20.md](libGTASA/functions/FxSystem_c_Update_0x53fa20.md) (DWARF: `fxSystem.cpp:835`)
- `UpdateBoundingBoxCB`: PC `0x4AA9A0` — Android [FxSystem_c_UpdateBoundingBoxCB_0x540388.md](libGTASA/functions/FxSystem_c_UpdateBoundingBoxCB_0x540388.md) (DWARF: `fxSystem.cpp:1083`)
- `GetBoundingBox`: PC `0x4AAA40` (реализовано в исходнике, без отдельного hook в `InjectHooks`) — Android [FxSystem_c_GetBoundingBox_0x540420.md](libGTASA/functions/FxSystem_c_GetBoundingBox_0x540420.md)
- `SetBoundingSphere`: сверка/исправление — Android [FxSystem_c_SetBoundingSphere_0x540644.md](libGTASA/functions/FxSystem_c_SetBoundingSphere_0x540644.md)

**FxPrim_c**

- `FxPrim_c::FxPrim_c`: PC `0x4A9F20` — Android [FxPrim_c_FxPrim_c_0x53ebd4.md](libGTASA/functions/FxPrim_c_FxPrim_c_0x53ebd4.md)
- `~FxPrim_c`: PC `0x4A9F40` — Android [FxPrim_c_dtor_FxPrim_c_0x53ebf4.md](libGTASA/functions/FxPrim_c_dtor_FxPrim_c_0x53ebf4.md) (и второй вариант `0x53ec0c` при необходимости разбора thunk/base)
- `Enable`: PC `0x4A9F50` — Android [FxPrim_c_Enable_0x53ec10.md](libGTASA/functions/FxPrim_c_Enable_0x53ec10.md)

---

## Сигнатуры из заголовков проекта (целевой API)

Файл [source/game_sa/Fx/FxSystem.h](source/game_sa/Fx/FxSystem.h):

- `bool Update(RwCamera* camera, float timeDelta);`
- `static void UpdateBoundingBoxCB(Particle_c* particle, int32 a2, FxBox_c** data);`
- `void SetBoundingSphere(FxSphere_c* sphere);` — поведение выправить по Android (копирование в выделенный `FxSphere_c`, а не присвоение указателя чужого объекта).

Файл [source/game_sa/Fx/FxEmitter.h](source/game_sa/Fx/FxEmitter.h):

- Виртуальные `Init`, `Update`, `Reset`, оба `AddParticle`, плюс `void CreateParticles(float, float);` и `FxEmitterPrt_c* CreateParticle(EmissionInfo_t*, RwMatrix*, CVector*, float, FxPrtMult_c*, float, bool);`

Файл [source/game_sa/Fx/FxPrim.h](source/game_sa/Fx/FxPrim.h):

- Виртуальный деструктор, чисто виртуальные `Init`/`Update`/`Reset`/`AddParticle`×2, не виртуальный `void Enable(bool);`

Android для сравнения использует `RwV3d*` вместо `CVector*` в некоторых сигнатурах — бинарно совместимо с проектом.

---

## Цепочки вызовов (mermaid)

```mermaid
flowchart TD
  FxManUpdate[FxManager_c::Update]
  CalcFrust[FxManager_c::CalcFrustumInfo]
  BpUpdate[FxSystemBP_c::Update]
  SysUpdate[FxSystem_c::Update]
  PrimEmitUpdate[FxEmitter_c::Update]
  CreateParts[FxEmitter_c::CreateParticles]
  CreatePrt[FxEmitter_c::CreateParticle]
  Destroy[DestroyFxSystem]

  FxManUpdate --> CalcFrust
  FxManUpdate --> BpUpdate
  FxManUpdate --> SysUpdate
  SysUpdate -->|per prim| PrimEmitUpdate
  PrimEmitUpdate --> CreateParts
  CreateParts --> CreatePrt
  SysUpdate -->|returns true| Destroy
```

```mermaid
flowchart LR
  ForAll[FxSystem_c::ForAllParticles]
  CB[FxSystem_c::UpdateBoundingBoxCB]
  GetBox[FxSystem_c::GetBoundingBox]

  GetBox --> ForAll
  ForAll --> CB
```

---

## Этап 1 — Подготовка и инварианты

1. Прочитать полные `Decompiled C` + при необходимости `pcode.md` для методов из списка пар выше.
2. Зафиксировать **неизменяемые** поля классов из [FxSystem.h](source/game_sa/Fx/FxSystem.h), [FxEmitter.h](source/game_sa/Fx/FxEmitter.h), [FxPrim.h](source/game_sa/Fx/FxPrim.h) и связанных структур (`Particle_c`, `FxEmitterPrt_c`, `FxBox_c`, `EmissionInfo_t` в [EmissionInfo.h](source/game_sa/Fx/EmissionInfo.h) / libGTASA).
3. Проверить `VALIDATE_SIZE` для `FxEmitter_c` / базы `FxPrim_c`: при расхождении с DWARF — уточнить только через фактический layout билда, не «расширять» поля без доказательств.

---

## Этап 2 — FxSystem_c::Update (приоритет 1)

**Зачем:** [FxManager.cpp](source/game_sa/Fx/FxManager.cpp) L239–242: возврат `true` из `Update` уничтожает систему — логика должна совпадать с оригиналом.

**Откуда восстанавливать:** основной эталон — [FxSystem_c_Update_0x53fa20.md](libGTASA/functions/FxSystem_c_Update_0x53fa20.md). В документе перечислены callee: `FxRwMatrixCreate`/`Destroy`, `TestMatrix`, `RwMatrixMultiply`, `RwV3dLength`, `GetBoundingSphereWld`, `FxManager_c::GetFrustumInfo`, `FxFrustumInfo_c::IsCollision`, `rand`, `DoFxAudio`, и обновление примитивов/времени (см. полный декомпилят).

**Связанный код проекта:** `m_fCurrentTime`, `m_nPlayStatus`, `m_nKillStatus`, `m_LoopInterval`, `m_Prims`, вызовы `FxPrim_c::Update(float, float)` (см. текущую реализацию `FxEmitter_c::Update` — передача `currentTime`/`deltaTime`), `GetCompositeMatrix`, `IsVisible`/frustum, интеграция с `DoFxAudio` ([FxSystem.cpp](source/game_sa/Fx/FxSystem.cpp) уже содержит рабочий `DoFxAudio`).

**Действия:**

1. Перенести управляющую структуру из Android (ветвления по play/kill, дистанция камеры, culling `m_prevCulled`, шаг по `m_LoopInterval` и т.д.) в читаемый C++ без `goto`.
2. Заменить тело `FxSystem_c::Update` — убрать вызов `0x4AAF70`.
3. В [FxSystem.cpp](source/game_sa/Fx/FxSystem.cpp) `InjectHooks`: выставить `{.reversed = true}` для `Update` после совпадения с эталоном.

---

## Этап 3 — FxSystem_c::UpdateBoundingBoxCB (приоритет 1)

**Откуда:** [FxSystem_c_UpdateBoundingBoxCB_0x540388.md](libGTASA/functions/FxSystem_c_UpdateBoundingBoxCB_0x540388.md) — обновление min/max по полям частиц; параметр `type` (в заголовке `a2`) ветвит логику.

**Связанные типы:** убедиться, что смещения полей позиции/границ в `Particle_c` / наследниках совпадают с тем, что ожидает декомпилят (в Ghidra-выводе фигурируют `prtPtr[1]`, `prtPtr[2]` — трактовать через реальный layout [Particle.h](source/game_sa/Fx/Particle.h) или аналог).

**Действия:**

1. Реализовать тело `UpdateBoundingBoxCB` в C++ по Android, с приведением `FxBox_c**` к ожидаемой структуре min/max (как в `FxBox_c`).
2. Убрать вызов `0x4AA9A0`; включить `{.reversed = true}` в `InjectHooks`.

---

## Этап 4 — Исправление SetBoundingSphere и сверка GetBoundingBox

- **SetBoundingSphere:** по [FxSystem_c_SetBoundingSphere_0x540644.md](libGTASA/functions/FxSystem_c_SetBoundingSphere_0x540644.md) — при ненулевом указателе: при отсутствии своей сферы выделить память (в проекте — согласовать с существующим стилем `new (true) FxSphere_c` / `CMemoryMgr`), затем **скопировать** центр/радиус из `bSphere`; при нуле — `Free` и обнулить. Удалить ошибочный `return` после частичного создания ([текущий код](source/game_sa/Fx/FxSystem.cpp) L357–362).
- **GetBoundingBox / ForAllParticles:** сверить [FxSystem_c_GetBoundingBox_0x540420.md](libGTASA/functions/FxSystem_c_GetBoundingBox_0x540420.md) с реализацией L313–331; при расхождении — поправить реализацию (в т.ч. условие `prim->m_Type` и фильтр `this == particle->m_System`).

---

## Этап 5 — FxEmitter_c: полная реализация методов

**Общая методика для каждого метода:**

1. Удалить **все** `return plugin::Call...` и недостижимый мусор; оставить одну ветку — финальный эталонный C++.
2. Сверить порядок операций с Android-файлом соответствующего метода.
3. Особое внимание:
   - **CreateParticles:** накопление `m_fEmissionIntensity`, LOD (`m_nLodStart`/`m_nLodEnd` через `FxEmitterBP_c`), погода (`CWeather`), цикл эмиссии — в [FxEmitter_c_CreateParticles_0x538d64.md](libGTASA/functions/FxEmitter_c_CreateParticles_0x538d64.md). Исправить подозрительную строку `m_fEmissionIntensity -= m_fEmissionIntensity` ([FxEmitter.cpp](source/game_sa/Fx/FxEmitter.cpp) L169) по эталону OG (обычно остаётся дробная часть).
   - **AddParticle (оба):** матричная цепочка `RwMatrixMultiply`, вызов `CreateParticle`, установка `m_RotZ` — сравнить делитель/множитель для `rotZ` между двумя перегрузками в Android (сейчас в исходнике противоречие `/2.0f` vs `*2.0f`).
   - **CreateParticle:** завершить сверку с [FxEmitter_c_CreateParticle_0x539210.md](libGTASA/functions/FxEmitter_c_CreateParticle_0x539210.md) (ветви радиуса, направление, вызов `FxEmitterBP_c::UpdateParticle`).
4. После стабилизации — **раскомментировать и выровнять** `InjectHooks` в [FxEmitter.cpp](source/game_sa/Fx/FxEmitter.cpp) с адресами из списка PC; убедиться, что `RH_ScopedVirtualClass(FxEmitter_c, 0x85A7A4, 6)` соответствует числу виртуальных методов.

**Зависимости:** [FxManager_c](source/game_sa/Fx/FxManager.h) (`FxRwMatrixCreate`/`Destroy`, `GetParticle`, `FreeUpParticle`), [FxPrimBP_c::GetRWMatrix](source/game_sa/Fx/FxPrimBP.cpp), [FxInfoManager_c::ProcessEmissionInfo](source/game_sa/Fx/FxInfoManager.h), [FxEmitterBP_c::UpdateParticle](source/game_sa/Fx/FxEmitterBP.cpp).

---

## Этап 6 — FxPrim_c

- Сверить три функции с Android; при полном совпадении — минимальные правки (например, явное соответствие порядку обнуления полей).
- Убедиться, что чисто виртуальный деструктор в [FxPrim.h](source/game_sa/Fx/FxPrim.h) согласован с вызовами из `FxSystem_c::Exit` (`delete prim`).

---

## Этап 7 — Сборка и регрессия

1. Сборка **Debug Win32** через CMake (как в [.cursor/rules/reverse.mdc](.cursor/rules/reverse.mdc)).
2. Точечная проверка: создание FX через `g_fxMan.CreateFxSystem`, несколько кадров `FxManager_c::Update`, визуально/логирование отсутствия мгновенного `DestroyFxSystem` без причины.
3. При включённых хуках — прогон сценариев из [source/game_sa/Fx/Fx.cpp](source/game_sa/Fx/Fx.cpp) (эффекты с `FxSystem_c`).

---

## Что переименовать / добавить / удалить (явно)

- **Удалить:** все `plugin::Call` / `CallMethod` в `FxEmitter_c` после полной замены телом; прямые вызовы адресов `0x4AAF70` и `0x4AA9A0` в `FxSystem_c`.
- **Добавить:** при необходимости локальные `static` вспомогательные функции **в том же .cpp** (без изменения публичного API), если это упростит перенос из Ghidra без `goto`.
- **Не переименовывать** существующие поля классов (правило reverse.mdc); комментарии DWARF допускаются рядом при расхождении имён Android↔PC.
- **Исправить:** `SetBoundingSphere` (логика копирования); возможные ошибки в `CreateParticles` (остаток интенсивности) и `rotZ` в `AddParticle`.

---

## Примечание по [docs/recovery/windows_android_recovery_master_plan.md](docs/recovery/windows_android_recovery_master_plan.md)

Файл огромный; для этих классов релевантны строки **~1063–1105** (перечень классов и ссылки на `libGTASA\types_structs`) и блоки **~5390–5570** / **~21209+** (сигнатуры и строки хуков с `{.reversed = false}`). Использовать его как **оглавление**, детальную логику — из `libGTASA/functions/*.md` для конкретного метода.
