---
name: Events recovery plan
overview: "Подробный план восстановления кода по разделу Events из [windows_android_recovery_master_plan.md](docs/recovery/windows_android_recovery_master_plan.md): полный перечень файлов/классов/методов, адреса Windows и Android, вызывающие цепочки, связанные типы и пошаговая методика работы с `libGTASA` и `reversed/gta_sa_exe`."
todos:
  - id: collision-scanner
    content: Восстановить CCollisionEventScanner::ScanForCollisionEvents (WIN 0x604500, libGTASA 0x6bb1f4)
    status: pending
  - id: event-source-scanner
    content: Восстановить CEventSource::ComputeEventSourceType и CEventScanner/CVehiclePotentialCollisionScanner методы сканирования
    status: completed
  - id: interesting-events
    content: "Восстановить CInterestingEvents: ctor/dtor/GetInterestingEvent/Add/Scan + при необходимости Invalidate*"
    status: completed
  - id: group-event-handler
    content: Восстановить CGroupEventHandler::ComputeResponseLeaderEnteredCar и ComputeResponsLeaderQuitEnteringCar
    status: completed
  - id: event-handler-collisions
    content: "Восстановить CEventHandler: ComputeKnockOffBike + Ped/Player collision + Record*/Passive/HitAndRun"
    status: completed
  - id: inform-friends-verify
    content: Проверить CInformFriendsEventQueue ctor/dtor (nop) по libGTASA при сомнениях
    status: completed
  - id: build-verify
    content: Собрать Debug Win32 и проставить .reversed = true на восстановленных хуках
    status: completed
isProject: false
---

# План восстановления кода Events (по мастер-плану)

Источник перечня: сводка по файлам (стр. ~87–140), индекс классов (~465–531), детальные блоки «Method» (~3084–4916, ~5781–5806) и секция «Hook method» (~20868–21605) в [docs/recovery/windows_android_recovery_master_plan.md](docs/recovery/windows_android_recovery_master_plan.md).

Общий рабочий процесс (согласно [.cursor/rules/reverse.mdc](.cursor/rules/reverse.mdc)):

- Первично ориентироваться на **Android**: `libGTASA/functions/<ИмяМетода>_0x....md` (символы, сигнатуры, `code.c` / `method.md`).
- Для **Windows**: `reversed/gta_sa_exe/functions/FUN_<addr>_0x<addr>/code.c` и `method.md` (адреса из мастер-плана и из `plugin::Call*` / `RH_ScopedInstall` в исходниках).
- Сопоставлять логику по **именам**, не по адресам между платформами.
- После восстановления — убрать `plugin::Call*` / выставить `.reversed = true` на соответствующих `RH_ScopedInstall`, собрать **Debug Win32** (CMake).

Ниже — только сущности из списка Events в мастер-плане.

---

## 1. [source/game_sa/Collision/CollisionEventScanner.cpp](source/game_sa/Collision/CollisionEventScanner.cpp)

| Что восстановить | Класс | Метод | Windows | Примечание |
|------------------|--------|--------|---------|------------|
| Тело метода | `CCollisionEventScanner` | `ScanForCollisionEvents(CPed* victim, CEventGroup* eventGroup)` | `0x604500` (`plugin::CallMethod`) | Сейчас — полный форвард в бинарник |

**Подсказки (что смотреть):**

- Типы: [libGTASA/types_structs/CCollisionEventScanner.md](libGTASA/types_structs/CCollisionEventScanner.md); события столкновений из перекрёстных ссылок мастер-плана: `CEventBuildingCollision`, `CEventObjectCollision`, `CEventPedCollisionWithPed`, `CEventPedCollisionWithPlayer` ([libGTASA/types_structs/…](libGTASA/types_structs/)).
- Реализация: [libGTASA/functions/CCollisionEventScanner_ScanForCollisionEvents_0x6bb1f4.md](libGTASA/functions/CCollisionEventScanner_ScanForCollisionEvents_0x6bb1f4.md) (+ дубликат `_2` при необходимости).
- Заголовок: [source/game_sa/Collision/CollisionEventScanner.h](source/game_sa/Collision/CollisionEventScanner.h) (как вызывается из сканирования коллизий педа).

---

## 2. [source/game_sa/Events/EventHandler.cpp](source/game_sa/Events/EventHandler.cpp)

### 2.1 Методы с прямым биндингом в сводке мастер-плана (3 × `plugin::CallMethod` в отчёте)

| Метод | Сигнатура (из плана) | Windows | Android (из плана) |
|--------|----------------------|---------|---------------------|
| `ComputeKnockOffBikeResponse` | `void (CEvent*, CTask*, CTask*)` | `0x4B9FF0` | `CEventHandler_ComputeKnockOffBikeResponse_0x5568b4.md` |
| `ComputePedCollisionWithPedResponse` | то же | `0x4BDB80` | `CEventHandler_ComputePedCollisionWithPedResponse_0x552030.md` |
| `ComputePedCollisionWithPlayerResponse` | то же | `0x4BE7D0` | `CEventHandler_ComputePedCollisionWithPlayerResponse_0x552adc.md` |

В `InjectHooks` эти три помечены `{ .reversed = false }` (стр. ~265–274 в текущем [EventHandler.cpp](source/game_sa/Events/EventHandler.cpp)).

**Подсказки:**

- Базовый класс и маршрутизация: [EventHandler.h](source/game_sa/Events/EventHandler.h), соседние уже восстановленные `Compute*Response` в том же cpp (паттерн выбора задач).
- События: [EventPedCollisionWithPed.h/cpp](source/game_sa/Events/EventPedCollisionWithPed.h), [EventPedCollisionWithPlayer.h/cpp](source/game_sa/Events/EventPedCollisionWithPlayer.h); для байка — связанные ивенты/таски (см. включения в верхней части файла).
- История событий: [libGTASA/types_structs/CEventHandlerHistory.md](libGTASA/types_structs/CEventHandlerHistory.md) + [CEventHandler.md](libGTASA/types_structs/CEventHandler.md).

### 2.2 Семь «explicit unreversed hooks» по сводке (~стр. 111) — соответствие хукам в `InjectHooks`

По секции «Hook method» (~20868–20936) и коду `InjectHooks`:

| # | Метод | Статус в коде | Адрес в `RH_ScopedInstall` |
|---|--------|----------------|----------------------------|
| 1 | `RecordActiveEvent` | закомментирован, `0x0` | нужно найти адрес в бинарнике / libGTASA |
| 2 | `RecordPassiveEvent` | закомментирован, `0x0` | то же |
| 3 | `ComputeBuildingCollisionPassiveResponse` | закомментирован, `0x0` | то же |
| 4–6 | Те же три `ComputeKnockOff*` / `ComputePedCollision*` | дублируют п. 2.1 | `0x4B9FF0`, `0x4BDB80`, `0x4BE7D0` |
| 7 | `ComputeVehicleHitAndRunResponse` | закомментирован, `0x0` | то же |

Итого к **новому** восстановлению по «пустым» хукам: четыре метода (`RecordActiveEvent`, `RecordPassiveEvent`, `ComputeBuildingCollisionPassiveResponse`, `ComputeVehicleHitAndRunResponse`) — для них в плане нет отдельных строк с Windows/Android файлами; искать по [CEventHandler.md](libGTASA/types_structs/CEventHandler.md) и `libGTASA/functions/CEventHandler_*`.

**Подсказки для пассивных/записи событий:**

- `EventBuildingCollision`, ивент hit-and-run: [EventVehicleHitAndRun.h/cpp](source/game_sa/Events/EventVehicleHitAndRun.h).
- Как строятся passive-ответы рядом: `ComputeObjectCollisionPassiveResponse` и аналоги в том же файле.

---

## 3. [source/game_sa/Events/EventScanner.cpp](source/game_sa/Events/EventScanner.cpp)

| Класс | Метод | Windows | Android |
|--------|--------|---------|---------|
| `CEventScanner` | `ScanForEvents(CPed& ped)` | `0x607E30` | `CEventScanner_ScanForEvents_0x6bbf94.md` |
| `CVehiclePotentialCollisionScanner` | `ScanForVehiclePotentialCollisionEvents(const CPed&, CEntity**, int32)` | `0x603720` | `CVehiclePotentialCollisionScanner_ScanForVehiclePotentialCollisionEvents_0x6b77e0.md` |

Уже реализованы без плагина: конструктор `CEventScanner`, `Clear`, `ScanForEventsNow` (частично инлайнит вызов второго метода).

**Подсказки:**

- [EventScanner.h](source/game_sa/Events/EventScanner.h), [VehiclePotentialCollisionScanner.h](source/game_sa/Events/VehiclePotentialCollisionScanner.md) / [.h](source/game_sa/Events/VehiclePotentialCollisionScanner.h).
- [libGTASA/types_structs/CEventScanner.md](libGTASA/types_structs/CEventScanner.md), [CVehiclePotentialCollisionScanner.md](libGTASA/types_structs/CVehiclePotentialCollisionScanner.md).
- Вызывающий контекст: `CPed::GetIntelligence()->GetVehicleEntities()` (см. [EventScanner.cpp](source/game_sa/Events/EventScanner.cpp) ~стр. 30).

---

## 4. [source/game_sa/Events/EventSource.cpp](source/game_sa/Events/EventSource.cpp)

| Метод | Windows | Android |
|--------|---------|---------|
| `CEventSource::ComputeEventSourceType(const CEvent&, const CPed&)` → `int32` | `0x4ABAC0` (`plugin::CallAndReturn`) | `CEventSource_ComputeEventSourceType_0x326fa0.md`, `..._0x550048.md` |

**Подсказки:**

- [EventSource.h](source/game_sa/Events/EventSource.h), базовый [Event.h](source/game_sa/Events/Event.h), перечисление `eEventType` / фабрика типов событий.
- [libGTASA/types_structs/CEventSource.md](libGTASA/types_structs/CEventSource.md).

---

## 5. [source/game_sa/Events/GroupEventHandler.cpp](source/game_sa/Events/GroupEventHandler.cpp)

| Метод | Сигнатура | Windows | Android |
|--------|-----------|---------|---------|
| `ComputeResponseLeaderEnteredCar` | `CTaskAllocator* (const CEvent&, CPedGroup*, CPed*)` | `0x5F8900` | `CGroupEventHandler_ComputeResponseLeaderEnteredCar_0x6aed1c.md` |
| `ComputeResponsLeaderQuitEnteringCar` (опечатка в оригинале) | то же | `0x5F9530` | `CGroupEventHandler_ComputeResponsLeaderQuitEnteringCar_0x6af868.md` |

В `InjectHooks` (~67–68) оба с `{ .reversed = false }`.

**Подсказки:**

- [GroupEventHandler.h](source/game_sa/Events/GroupEventHandler.h), [libGTASA/types_structs/CGroupEventHandler.md](libGTASA/types_structs/CGroupEventHandler.md).
- Ивенты лидера: [EventLeaderEntryExit.h](source/game_sa/Events/EventLeaderEntryExit.h) и соседние включения в [GroupEventHandler.cpp](source/game_sa/Events/GroupEventHandler.cpp).
- Аллокаторы задач: [Tasks/Allocators/TaskAllocator.h](source/game_sa/Tasks/Allocators/TaskAllocator.h) и конкретные `TaskAllocator*` из включений файла.

---

## 6. [source/game_sa/InformFriendsEventQueue.cpp](source/game_sa/InformFriendsEventQueue.cpp)

По сводке: **binary-backed: 0**, **explicit unreversed hooks: 2** — это закомментированные `Constructor` / `Destructor` с `0x0` и пометкой `nop` (~стр. 9–10).

| Метод | Статус |
|--------|--------|
| `Init`, `Flush`, `Add`, `Process` | уже с телами и адресами хуков (`0x4B2990`, `0x4AC2A0`, `0x4AC1E0`, `0x4AC2E0`) |

**Подсказки:** если понадобится подтвердить пустые ctor/dtor — [libGTASA/types_structs/CInformFriendsEventQueue.md](libGTASA/types_structs/CInformFriendsEventQueue.md) и функции `CInformFriendsEventQueue_CInformFriendsEventQueue_0x5417b8.md` / `dtor_..._0x5417bc.md` в [libGTASA/functions](libGTASA/functions). Для полной логики очереди — `CInformFriendsEvent_*` в том же каталоге.

---

## 7. [source/game_sa/InterestingEvents.cpp](source/game_sa/InterestingEvents.cpp)

### 7.1 Строки мастер-плана с `plugin::CallMethod` (~5781–5806)

| Метод | Windows | Android |
|--------|---------|---------|
| `Add(EType, CEntity*)` | `0x602590` | `CInterestingEvents_Add_0x329860.md`, `..._0x6b8ef4.md` |
| `ScanForNearbyEntities()` | `0x605A30` | `CInterestingEvents_ScanForNearbyEntities_0x319ea0.md`, `..._0x6beb34.md` |

### 7.2 Сводка класса: **7** methods/hook entries; хуки (~21554–21601)

| Метод | Адрес в `RH_ScopedInstall` | В мастер-плане `.reversed = false` |
|--------|----------------------------|--------------------------------------|
| `Constructor` | `0x6023A0` | да |
| `Destructor` | `0x856880` | да |
| `Add` | `0x602590` | да |
| `ScanForNearbyEntities` | `0x605A30` | да |
| `GetInterestingEvent` | `0x6028A0` | да |
| `InvalidateEvent` | `0x602960` | нет (в коде без `reversed = false`) |
| `InvalidateNonVisibleEvents` | `0x6029C0` | нет |

Дополнительные Android-файлы для оставшихся методов: `CInterestingEvents_GetInterestingEvent_*.md`, `CInterestingEvents_CInterestingEvents_*.md`, `dtor_*.md`, `InvalidateEvent_*.md`, `InvalidateNonVisibleEvents_*.md` (см. [libGTASA/functions](libGTASA/functions) по маске `CInterestingEvents_*`).

**Подсказки:**

- [InterestingEvents.h](source/game_sa/InterestingEvents.h), глобал `g_InterestingEvents` (ссылка на статический адрес в cpp).
- Класс `CInterestingEvents::EType`, поля `m_nFlags`, списки сущностей — сверить с [libGTASA/types_structs/CInterestingEvents.md](libGTASA/types_structs/CInterestingEvents.md).
- Кто вызывает `Add` / сканирование: поиск по решению `CInterestingEvents::` / `g_InterestingEvents`.

---

## Порядок работ (рекомендуемый)

```mermaid
flowchart LR
  subgraph infra [Общая база]
    EventTypes[CEvent иерархия Event.h]
    EventGroup[CEventGroup]
    PedIntel[CPedIntelligence / GetVehicleEntities]
  end
  subgraph scanners [Сканеры]
    CES[CEventScanner ScanForEvents]
    VPC[CVehiclePotentialCollisionScanner]
    ColScan[CCollisionEventScanner]
  end
  subgraph source [Классификация]
    EvSrc[CEventSource ComputeEventSourceType]
  end
  subgraph response [Ответы]
    EvHand[CEventHandler Compute collision / knockoff]
    Grp[CGroupEventHandler leader car]
    Interest[CInterestingEvents]
  end
  infra --> scanners
  infra --> source
  infra --> response
  scanners --> EvHand
  EvSrc --> EvHand
```

1. **EventSource** и **EventScanner** (узкая поверхность, много вызывающего кода).
2. **CCollisionEventScanner** (зависит от `CEventGroup` и ивентов коллизий).
3. **CInterestingEvents** (ctor/dtor + публичные методы — закрыть все хуки с `reversed = false`).
4. **CGroupEventHandler** (два метода лидера).
5. **CEventHandler** — три столкновения/байк, затем методы с `0x0` по символам libGTASA.
6. **CInformFriendsEventQueue** — только верификация nop ctor/dtor при необходимости.

---

## Критерий готовности

- Для каждого перечисленного метода: тело в `.cpp` без `plugin::Call*` / полная реализация.
- `InjectHooks`: `{ .reversed = true }` или удаление флага там, где он был только из‑за невосстановленности.
- Успешная сборка Debug Win32 проекта.
