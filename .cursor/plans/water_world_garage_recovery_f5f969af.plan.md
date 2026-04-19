---
name: Water World Garage Recovery
overview: Расширенный поэтапный план восстановления кода по [windows_android_recovery_master_plan.md](docs/recovery/windows_android_recovery_master_plan.md) для `CWaterLevel`, `CWorldScan` (Renderer), `CGarage`/`CGarages`/`CStoredCar`, с явными парами «метод ↔ исходник ↔ Win ↔ Android ↔ типы».
todos:
  - id: phase0-prep
    content: "Фаза 0: инвентаризация артефактов (libGTASA + reversed по адресам), выверка сигнатур, порядок зависимостей"
    status: completed
  - id: phase1-garages
    content: "Фаза 1: CGarages::AddOne, StoreCarInNearestImpoundingGarage + хуки"
    status: completed
  - id: phase2-garage
    content: "Фаза 2: CGarage::Update, CStoredCar::StoreCar + хук Update"
    status: in_progress
  - id: phase3-worldscan
    content: "Фаза 3: CWorldScan::ScanWorld, SetExtraRectangleToScan"
    status: completed
  - id: phase4-water-data
    content: "Фаза 4a: CWaterLevel — запросы/данные (GetWater*, FindNearest*, AddWave*, CalculateWaves*2)"
    status: pending
  - id: phase4-water-render
    content: "Фаза 4b: CWaterLevel — отрисовка и списки (FillQuads*, RenderWater*, RenderHighDetail*, RenderWaterFog)"
    status: pending
isProject: false
---

# План восстановления (детализированный): Water, World (CWorldScan), Garage, Garages

## Область и границы

- **Источник требований:** разделы мастер-плана по файлам `WaterLevel.cpp`, `Renderer.cpp` (блок `CWorldScan`), `Garage.cpp`, `Garages.cpp` и связанные строки «Classes To Restore».
- **`World.cpp` / `CWorld`:** в перечне **файлов с binary-backed методами** в начале [windows_android_recovery_master_plan.md](docs/recovery/windows_android_recovery_master_plan.md) **нет** записи для `World.cpp`. В этом плане под «World» понимается только **`CWorldScan`** из мастер-плана. Полное восстановление `CWorld` — отдельный трек (см. [libGTASA/types_structs/CWorld.md](libGTASA/types_structs/CWorld.md)).

---

## Фаза 0 — Подготовка (один раз на весь блок)

**Цель:** перед правкой кода зафиксировать пары артефактов и сигнатуры, чтобы не путать Android-перегрузки и смещения полей.

1. **Для каждого метода из таблиц ниже** открыть:
   - `libGTASA/functions/<Имя>_<addr>/method.md` и `code.c` (имена из мастер-плана);
   - Windows: каталог по шаблону из мастер-плана, например `reversed/gta_sa_exe/functions/FUN_004471e0_0x4471e0/` (если структура репозитория отличается — искать по адресу через `reversed/**/functions/index*.md`, как в [.cursor/rules/reverse.mdc](.cursor/rules/reverse.mdc)).
2. **Сверить сигнатуру** с объявлением в [`source/game_sa`](source/game_sa): расхождения `void` vs параметры (пример: `FindNearestWaterAndItsFlow` в [WaterLevel.cpp](source/game_sa/WaterLevel.cpp) вызывается без аргументов через `plugin::Call` — при портировании подтвердить по Android/Win).
3. **Типы:** прочитать соответствующие `libGTASA/types_structs/*.md` (перечислены по секциям ниже); **не менять** layout классов/структур ([reverse.mdc](.cursor/rules/reverse.mdc)).
4. **Критерий готовности фазы 0:** таблица «метод → подтверждённая сигнатура → список callees из method.md» заполнена для всех строк Фаз 1–4.

---

## Фаза 1 — `CGarages` ([Garages.cpp](source/game_sa/Garages.cpp) / [Garages.h](source/game_sa/Garages.h))

### Шаги

1. **`CGarages::AddOne`** — заменить `plugin::Call<0x4471E0, ...>` телом; раскомментировать `RH_ScopedInstall` в `CGarages::InjectHooks` ([Garages.cpp](source/game_sa/Garages.cpp) ~стр. 14).
2. **`CGarages::StoreCarInNearestImpoundingGarage`** — то же для `0x44A3C0` (~стр. 29 InjectHooks, ~536 реализация).
3. **Проверка:** сценарии с типами `eGarageType::IMPOUND_*` ([Garages.cpp](source/game_sa/Garages.cpp) уже содержит `FindSafeHouseIndexForGarageType` с impound-индексами) — убедиться, что логика конфискации ссылается на те же гаражи.

### Явная таблица пар (метод ↔ файлы восстановления)

| Метод | Класс | Исходник (реализация / хуки) | Win (мастер-план) | Android `libGTASA/functions` |
|-------|--------|------------------------------|-------------------|------------------------------|
| `AddOne` | `CGarages` | [Garages.cpp](source/game_sa/Garages.cpp) ~145, `InjectHooks` ~14 | `plugin::Call` → `0x4471E0`; Win: `FUN_004471e0_0x4471e0` | `CGarages_AddOne_0x32ed50.md`, `CGarages_AddOne_0x4d6e68.md` |
| `StoreCarInNearestImpoundingGarage` | `CGarages` | [Garages.cpp](source/game_sa/Garages.cpp) ~536, `InjectHooks` ~29 | `0x44A3C0`; Win: `FUN_0044a3c0_0x44a3c0` | `CGarages_StoreCarInNearestImpoundingGarage_0x31d6e0.md`, `CGarages_StoreCarInNearestImpoundingGarage_0x4da860.md` |

### Классы и файлы-ориентиры (читать, не обязательно менять)

| Что изучить | Файл / документ |
|-------------|-----------------|
| Статические данные гаражей, лимиты | [libGTASA/types_structs/CGarages.md](libGTASA/types_structs/CGarages.md), [Garages.h](source/game_sa/Garages.h) |
| Элемент гаража | [libGTASA/types_structs/CGarage.md](libGTASA/types_structs/CGarage.md), [Garage.h](source/game_sa/Garage.h) |
| Уже портированные соседи | `FindGarageForObject`, `FindSafeHouseIndexForGarageType`, `CountCarsInHideoutGarage` в [Garages.cpp](source/game_sa/Garages.cpp) (в комментариях — ссылки на `CGarages_*` Android) |
| Транспорт | [Vehicle.h](source/game_sa/Entity/Vehicle/Vehicle.h) |

---

## Фаза 2 — `CGarage` и `CStoredCar` ([Garage.cpp](source/game_sa/Garage.cpp) / [Garage.h](source/game_sa/Garage.h))

### Шаги

1. **`CGarage::Update(int32 garageId)`** — сейчас заглушка `plugin::CallMethod<0x44AA50, ...>` (~стр. 439–441); раскомментировать `RH_ScopedInstall(Update, 0x44AA50)` в `InjectHooks` (~стр. 26).
2. **`CStoredCar::StoreCar(CVehicle*)`** — заглушка `0x449760` (~стр. 577–580); после реализации убедиться, что вызывающие места (impound, safehouse) согласованы с [CStoredCar](source/game_sa/Garage.h).
3. **Порядок внутри фазы:** сначала имеет смысл **прочитать** callees `Update` в `method.md` (часто вызываются `TidyUp*`, работа с дверьми, `CWorld`/`CVehicle`) — список зафиксировать в Фазе 0.

### Таблица пар

| Метод | Класс | Исходник | Win | Android `libGTASA/functions` |
|-------|--------|----------|-----|------------------------------|
| `Update` | `CGarage` | [Garage.cpp](source/game_sa/Garage.cpp) ~440, `InjectHooks` ~26 | `0x44AA50`; `FUN_0044aa50_0x44aa50` | `CGarage_Update_0x4d4288.md` (+ `_2`, `_3`, `_4` в мастер-плане — разные куски/версии) |
| `StoreCar` | `CStoredCar` | [Garage.cpp](source/game_sa/Garage.cpp) ~579 | `0x449760`; `FUN_00449760_0x449760` | `CStoredCar_StoreCar_0x4d9914.md` |

### Классы и файлы-ориентиры

| Что изучить | Файл / документ |
|-------------|-----------------|
| Поля гаража, флаги | [CGarage.md](libGTASA/types_structs/CGarage.md), [CGarageFlags.md](libGTASA/types_structs/CGarageFlags.md) |
| Хранение машины | [CStoredCar.md](libGTASA/types_structs/CStoredCar.md) |
| Уже портированные методы `CGarage` в том же cpp | Комментарии `// port of CGarage_*` — шаблон стиля портирования |
| Коллизии / объём | `CWorld::FindObjectsIntersectingCube` используется в `IsGarageEmpty` — для `Update` может понадобиться тот же API ([World.h](source/game_sa/World.h)) |

---

## Фаза 3 — `CWorldScan` ([Renderer.cpp](source/game_sa/Renderer.cpp))

Мастер-план привязывает класс к **`Renderer.cpp`**, не к `World.cpp`.

### Шаги

1. **`CWorldScan::ScanWorld`** — заменить `plugin::Call<0x72CAE0, ...>` (~стр. 61–63) реализацией; проверить все call sites в том же файле (`ScanSectorList`, `ScanBigBuildingList`, `ScanSectorList_ListModels`, … ~1048+).
2. **`CWorldScan::SetExtraRectangleToScan`** — заменить `0x72D5E0` (~стр. 66–68); уточнить, какие глобальные границы сканирования хранит игра (Android `method.md`).
3. **После портирования:** прогнать сценарии рендера, где вызывается сканирование (сектора / большие здания / запрос моделей).

### Таблица пар

| Метод | Класс | Исходник | Win | Android `libGTASA/functions` |
|-------|--------|----------|-----|------------------------------|
| `ScanWorld` | `CWorldScan` | [Renderer.cpp](source/game_sa/Renderer.cpp) ~61 | `0x72CAE0`; `FUN_0072cae0_0x72cae0` | `CWorldScan_ScanWorld_0x321560.md`, `CWorldScan_ScanWorld_0x7f31f0.md` |
| `SetExtraRectangleToScan` | `CWorldScan` | [Renderer.cpp](source/game_sa/Renderer.cpp) ~66 | `0x72D5E0` (в плане для Win может не быть `FUN_*` — смотреть thunk/соседние) | `CWorldScan_SetExtraRectangleToScan_0x7f3a60.md` |

### Классы и файлы-ориентиры

| Что изучить | Файл / документ |
|-------------|-----------------|
| Метаданные класса | [CWorldScan.md](libGTASA/types_structs/CWorldScan.md) |
| Тип колбэка | `tScanFunction` — объявление рядом с `CWorldScan` в [Renderer.cpp](source/game_sa/Renderer.cpp) / заголовках |
| Данные секторов | [World.h](source/game_sa/World.h) (`CSector`, списки сущностей) — для понимания, что именно обходит колбэк |
| Callers | Поиск по [Renderer.cpp](source/game_sa/Renderer.cpp) строки с `CWorldScan::ScanWorld` |

---

## Фаза 4 — `CWaterLevel` ([WaterLevel.cpp](source/game_sa/WaterLevel.cpp) / [WaterLevel.h](source/game_sa/WaterLevel.h))

### Подфаза 4a — запросы и волны (логика без полного пайплайна отрисовки)

Выполнять в порядке ниже (от более «низкоуровневых» к зависимым):

| Порядок | Метод | Win addr | Примечание |
|--------|--------|----------|------------|
| 4a.1 | `CalculateWavesOnlyForCoordinate2` | `0x6E7210` | В мастер-плане для Android `<no exact match>` — опора на Win `FUN_006e7210_0x6e7210` и сравнение с уже портированным `CalculateWavesOnlyForCoordinate` (`0x6E6EF0`) |
| 4a.2 | `AddWaveToResult` | `0x6E81E0` | |
| 4a.3 | `GetWaterLevelNoWaves` | `0x6E8580` | |
| 4a.4 | `GetWaterDepth` | `0x6EA960` | Часто тянет коллизию / вертикальный луч — callees в `method.md` |
| 4a.5 | `FindNearestWaterAndItsFlow` | `0x6E9D70` | Сверить число параметров с Android (в исходнике вызов без аргументов) |

### Подфаза 4b — списки полигонов и отрисовка

| Порядок | Метод | Win addr | Примечание |
|--------|--------|----------|------------|
| 4b.1 | `FillQuadsAndTrianglesList` | `0x6E7B30` | Питает данные для последующего рендера |
| 4b.2 | `RenderWaterFog` | `0x6E7760` | Зависимости: туман, RW-состояние |
| 4b.3 | `RenderHighDetailWaterRectangle` | `0x6EB810` | |
| 4b.4 | `RenderHighDetailWaterTriangle` | `0x6EDDC0` | |
| 4b.5 | `RenderWater` | `0x6EF650` | Верхний уровень; вызывать после понимания 4b.1–4b.4 |

### Полная таблица пар (все 10 методов мастер-плана)

| # | Метод | Исходник (по мастер-плану) | Win addr | Android (из мастер-плана) |
|---|--------|----------------------------|----------|---------------------------|
| 1 | `CWaterLevel::AddWaveToResult` | [WaterLevel.cpp](source/game_sa/WaterLevel.cpp) ~193 | `0x6E81E0` | `CWaterLevel_AddWaveToResult_0x7b9a34.md`, `0x7ba830.md` |
| 2 | `CWaterLevel::RenderHighDetailWaterRectangle` | ~515 | `0x6EB810` | `CWaterLevel_RenderHighDetailWaterRectangle_0x7be140.md` |
| 3 | `CWaterLevel::FindNearestWaterAndItsFlow` | ~641 | `0x6E9D70` | `0x3195a0.md`, `0x7bb5f8.md` |
| 4 | `CWaterLevel::GetWaterLevelNoWaves` | ~646 | `0x6E8580` | `0x330f80.md`, `0x7ba8dc.md` |
| 5 | `CWaterLevel::GetWaterDepth` | ~650 | `0x6EA960` | `0x31af70.md`, `0x7c0178.md` |
| 6 | `CWaterLevel::RenderWaterFog` | ~657 | `0x6E7760` | `0x7c0268.md` |
| 7 | `CWaterLevel::CalculateWavesOnlyForCoordinate2` | ~760 | `0x6E7210` | нет точного совпадения в плане |
| 8 | `CWaterLevel::RenderHighDetailWaterTriangle` | ~797 | `0x6EDDC0` | `0x7bd248.md` |
| 9 | `CWaterLevel::RenderWater` | ~802 | `0x6EF650` | `0x322db0.md`, `0x7bbca4.md` |
| 10 | `CWaterLevel::FillQuadsAndTrianglesList` | ~957 | `0x6E7B30` | `0x7b9100.md` |

### `InjectHooks` и флаги `.reversed`

В [WaterLevel.cpp](source/game_sa/WaterLevel.cpp) функция `CWaterLevel::InjectHooks` помечает часть глобальных функций как `{ .reversed = false }`: `FindNearestWaterAndItsFlow`, `GetWaterLevelNoWaves`, `RenderWaterFog`, `RenderWater`, `AddWaveToResult`. После полного порта каждой — **снять** флаг и убедиться, что адрес в `RH_ScopedGlobalInstall` совпадает с таблицей выше.

### Классы и файлы-ориентиры (вода)

| Что изучить | Файл / документ |
|-------------|-----------------|
| Сводный список методов и ссылок | [libGTASA/types_structs/CWaterLevel.md](libGTASA/types_structs/CWaterLevel.md) |
| Параметры рендера | `CRenPar`, буферы квадов/треугольников в [WaterLevel.h](source/game_sa/WaterLevel.h) |
| Данные | `LoadDataFile`, `water.dat` / `water1.dat` в [WaterLevel.cpp](source/game_sa/WaterLevel.cpp) |
| Погода / туман | [Weather.h](source/game_sa/Weather.h), связанные вызовы из `RenderWaterFog` |
| Отладка | [WaterLevelDebugModule.cpp](source/toolsmenu/DebugModules/WaterLevelDebugModule.cpp) (если используется в билде) |

---

## Зависимости между фазами (итоговая схема)

```mermaid
flowchart TB
  phase0[Phase0 Prep]
  phase1[Phase1 CGarages]
  phase2[Phase2 CGarage CStoredCar]
  phase3[Phase3 CWorldScan]
  phase4a[Phase4a Water queries waves]
  phase4b[Phase4b Water render lists]
  phase0 --> phase1
  phase1 --> phase2
  phase2 --> phase3
  phase3 --> phase4a
  phase4a --> phase4b
```

**Обоснование:** `CGarages::AddOne` задаёт структуру мира гаражей; `CGarage::Update` опирается на заполненный массив; `CWorldScan` нужен стабильному рендер-пайплайну; вода — наиболее связанная с RW и погодой подсистема, её логично закрывать последней.

---

## Чек-лист на один метод (повторять для каждой строки таблиц)

1. Прочитать `libGTASA/functions/.../method.md` + `code.c` (+ `pcode.md` при неясных ветвлениях).
2. Сопоставить с Win-декомпилятом по адресу из таблицы.
3. Восстановить тело в `source/game_sa`, **удалить** соответствующий `plugin::Call` / `plugin::CallMethod`.
4. Обновить `InjectHooks` (раскомментировать или убрать `.reversed = false`).
5. Собрать **Debug Win32** ([reverse.mdc](.cursor/rules/reverse.mdc)).

---

## Сводка: все «пары» класс ↔ основной файл исходника

| Класс | Основной `.cpp` | Заголовок |
|--------|-----------------|-----------|
| `CGarages` | [Garages.cpp](source/game_sa/Garages.cpp) | [Garages.h](source/game_sa/Garages.h) |
| `CGarage`, `CStoredCar` | [Garage.cpp](source/game_sa/Garage.cpp) | [Garage.h](source/game_sa/Garage.h) |
| `CWorldScan` | [Renderer.cpp](source/game_sa/Renderer.cpp) | объявление обычно в том же или в общем заголовке рендера |
| `CWaterLevel` | [WaterLevel.cpp](source/game_sa/WaterLevel.cpp) | [WaterLevel.h](source/game_sa/WaterLevel.h) |
