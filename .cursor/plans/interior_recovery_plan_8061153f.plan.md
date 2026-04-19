---
name: Interior recovery plan
overview: Пошаговое восстановление реализаций `Interior_c`, `InteriorGroup_c` и `FurnitureSubGroup_c` из бинарных источников (Windows `reversed/gta_sa_exe` + Android `libGTASA`) с фиксацией семантических имён DWARF в комментариях к существующим полям, без изменения layout и без заглушек.
todos:
  - id: inventory-rva
    content: Свести таблицу Win RVA ↔ libGTASA doc для всех методов трёх классов (registry + types_structs)
    status: completed
  - id: interior-c-impl
    content: Восстановить тела Interior_c по FUN_* + libGTASA; пометить hooks reversed; комментарии маппинга полей в Interior_c.h
    status: completed
  - id: interior-group-impl
    content: Восстановить InteriorGroup_c бинарные методы; исправить DereferenceAnims/ReferenceAnims по DWARF; комментарии в InteriorGroup_c.h
    status: completed
  - id: furniture-subgroup-impl
    content: Восстановить FurnitureSubGroup_c (AddFurniture/GetFurniture/GetRandomId/Exit); хуки; комментарии в .h
    status: completed
  - id: verify-build
    content: Сборка Debug Win32 и сценарии InteriorManager + задачи Interior
    status: pending
isProject: false
---

# План восстановления Interior_c / InteriorGroup_c / FurnitureSubGroup_c

## Принципы и источники (порядок приоритета)

1. **Корректность PC-билда**: сохранять размеры классов и порядок полей из текущих заголовков ([`Interior_c.h`](c:\Workspace\gta-sa-new\source\game_sa\Interior\Interior_c.h), [`InteriorGroup_c.h`](c:\Workspace\gta-sa-new\source\game_sa\Interior\InteriorGroup_c.h), [`FurnitureSubGroup_c.h`](c:\Workspace\gta-sa-new\source\game_sa\Interior\FurnitureSubGroup_c.h)); любые отличия имён/типов от Android документировать **только комментариями** рядом с полем/enum (как вы просили).
2. **Логика и имена локальных сущностей**: [`libGTASA/types_structs/*.md`](c:\Workspace\gta-sa-new\libGTASA\types_structs) и [`libGTASA/functions/*MethodName*.md`](c:\Workspace\gta-sa-new\libGTASA\functions) (DWARF, сигнатуры, `method.md`, `code.c`, callees).
3. **Построчный C для Windows**: [`reversed/gta_sa_exe/functions/FUN_*_0x<RVA>/code.c`](c:\Workspace\gta-sa-new\reversed\gta_sa_exe\functions) и `method.md` по **RVA из `plugin::CallMethod` / `InjectHooks`** в cpp.
4. **Сопоставление Win RVA ↔ Android libGTASA**: готовая таблица — [`reversed/registry/plugin_libgtasa_registry.md`](c:\Workspace\gta-sa-new\reversed\registry\plugin_libgtasa_registry.md) (колонки `win_rva` и путь к `Interior_*` в `reversed/libGTASA.so/functions/...`). Разделы в [`docs/recovery/windows_android_recovery_master_plan.md`](c:\Workspace\gta-sa-new\docs\recovery\windows_android_recovery_master_plan.md) про Interior иногда дают **неверные** Android-файлы (например для `Interior_c::Exit`); доверять registry + прямому поиску `Interior_c_*` в `libGTASA/functions`.

## Методика по этапам (общая)

**Этап A — Инвентаризация**: для каждого метода зафиксировать тройку `(имя, Windows RVA из cpp, libGTASA doc из registry или [`Interior_c.md` / `InteriorGroup_c.md` / `FurnitureSubGroup_c.md`](c:\Workspace\gta-sa-new\libGTASA\types_structs))`.

**Этап B — Сигнатуры**: сверить объявление в `.h` с DWARF в `libGTASA/functions/.../method.md` (аргументы, `this`, возврат). Учесть отличия: например Android `Init(Interior_c*, RwV3d*)` ↔ PC [`Interior_c::Init(const CVector&)`](c:\Workspace\gta-sa-new\source\game_sa\Interior\Interior_c.h) — семантически одна позиция, разные типы-обёртки.

**Этап C — Реализация**: переписать тело с `code.c` Windows и уточнить имена/ветвления по Android `code.c`; убрать `plugin::CallMethod` для этого метода; в `InjectHooks` поставить `.reversed = true` когда поведение совпадает.

**Этап D — Зависимости**: для каждого callee открыть соответствующий класс (пример цепочки из Android `Init`: `InteriorGroup_c::GetEntity`, `Interior_c::CalcMatrix`, `Interior_c::ResetTiles`, `FurnishShop` / `FurnishOffice` / … — см. [`Interior_c_Init_0x62ae30.md`](c:\Workspace\gta-sa-new\libGTASA\functions\Interior_c_Init_0x62ae30.md)).

**Этап E — Сборка**: Debug Win32 CMake (см. [`.cursor/rules/reverse.mdc`](c:\Workspace\gta-sa-new\.cursor\rules\reverse.mdc)); при включённых хуках прогнать сценарий входа в интерьер.

**Этап F — Комментарии маппинга**: в `.h` после полей, где имя в Android DWARF другое, добавить короткий комментарий `// Android DWARF: <имя>`.

---

## Маппинг полей (Android DWARF → текущий PC-код, только комментарии)

Ниже — семантика из [`Interior_c.md` поля](c:\Workspace\gta-sa-new\libGTASA\types_structs\Interior_c.md) к **текущим** именам в [`Interior_c.h`](c:\Workspace\gta-sa-new\source\game_sa\Interior\Interior_c.h) (смещения PC не переставлять):

- `m_id` → `m_interiorId`
- `m_pInteriorGroup` → `m_pGroup`
- `m_box` (`CInteriorAttr*`) → `m_box` (`tEffectInterior*`) — комментарий: указатель на данные эффекта/атрибута интерьера; тип в Android другой
- `m_mat` → `m_matrix`
- `m_distSq` → `field_58` (если по декомпилату совпадает по использованию — уточнить по `code.c`)
- `m_furnitureEntityList` → `m_list` / `TList_c<void>` — комментарий: список `FurnitureEntity_c` (тип в репо ещё уточняется через использование)
- `m_tiles` → `field_68[900]`
- `m_exitAddr` / `m_doorAddr` → часть `m_nodeAddress`, `field_3F4`–`field_426` и т.д. — выверить по Windows `Init`/`CalcExitPts` и добавить построчные комментарии к кускам, не меняя порядок
- `m_numGotoPts` → `field_40C`; `m_numInteriorInfos` → `m_interiorInfosCount`
- `m_gotoPts` / `m_exitPts` → участки в `gap436` / рядом с `m_interiorInfos` — только после сверки с `FUN_*` (не гадать смещения)
- `m_shopSubType` / `m_style` / `m_style2` → `m_furnitureGroupId`, `m_furnitureId`, `field_792`, `field_793`

[`InteriorGroup_c.md` поля](c:\Workspace\gta-sa-new\libGTASA\types_structs\InteriorGroup_c.md) ↔ [`InteriorGroup_c.h`](c:\Workspace\gta-sa-new\source\game_sa\Interior\InteriorGroup_c.h):

- `m_pInteriors` → `m_interiors`
- `m_pEntryExit` → `m_EnEx`
- `m_pathsSetup` → `m_pathSetupComplete`
- `m_pedsSetup` → `m_updatePeds`
- `m_animsReferenced` → `m_animBlockReferenced`

[`FurnitureSubGroup_c.md`](c:\Workspace\gta-sa-new\libGTASA\types_structs\FurnitureSubGroup_c.md) ↔ текущий заголовок:

- `m_id` → `m_SubGroupId`
- `m_furnitureList` → `m_Furnitures`
- `m_onWindowTile` → `m_bCanPlaceInFrontOfWindow`
- `m_isTall` → `m_bIsTall`
- `m_isStealable` → `m_bCanSteal`

Размеры структур в DWARF (Android) и `VALIDATE_SIZE` в PC **могут различаться** — не «подгонять» поля под Android; комментарий в плане рефакторинга: при полной смене целевого бинарника сверять заново.

---

## Вызывающие цепочки (для проверки после восстановления)

```mermaid
flowchart TD
  GameLoop[Game.cpp: g_interiorMan.Update]
  IntMgr[InteriorManager_c::Update]
  IGroup[InteriorGroup_c::Update / Setup / Exit]
  IInt[Interior_c: Furnish paths via Setup]
  FurnMgr[g_furnitureMan GetFurniture GetRandomId]
  FSub[FurnitureSubGroup_c GetFurniture GetRandomId]
  GameLoop --> IntMgr
  IntMgr --> IGroup
  IntMgr --> IInt
  IInt --> FurnMgr
  FurnMgr --> FSub
```

Задачи AI, использующие интерьеры (см. отчёт subagents): [`TaskInteriorBeInShop.cpp`](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\Interior\TaskInteriorBeInShop.cpp) (`FindClosestInteriorInfo`), [`TaskInteriorBeInHouse.cpp`](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\Interior\TaskInteriorBeInHouse.cpp) / [`TaskInteriorBeInOffice.cpp`](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\Interior\TaskInteriorBeInOffice.cpp) / [`TaskInteriorShopKeeper.cpp`](c:\Workspace\gta-sa-new\source\game_sa\Tasks\TaskTypes\Interior\TaskInteriorShopKeeper.cpp) (`FindInteriorInfo`).

---

## Файл 1: [`Interior_c.cpp` / `Interior_c.h`](c:\Workspace\gta-sa-new\source\game_sa\Interior\Interior_c.cpp)

**Состояние**: все методы с телом — бинарные вызовы; [`InjectHooks`](c:\Workspace\gta-sa-new\source\game_sa\Interior\Interior_c.cpp) перечисляет **полный** список RVA (конструктор/деструктор закомментированы).

**Восстановить по списку RVA (каждый: `reversed/gta_sa_exe/functions/FUN_*_<addr>` + `libGTASA/functions/Interior_c_*` из registry)**:

- Базовые: `Init` 0x593BF0, `Exit` 0x592230, `GetBoundingBox` 0x593DB0, `ResetTiles` 0x593910, `PlaceObject` 0x5934E0, `GetFurnitureEntity` 0x5913B0, `IsPtInside` 0x5913E0, `CalcMatrix` 0x5914D0, `Furnish` 0x591590, `Unfurnish` 0x5915D0, `CheckTilesEmpty` 0x591680, `SetTilesStatus` 0x591700, `SetCornerTiles` 0x5917C0, `GetTileStatus` 0x5918E0, `GetNumEmptyTiles` 0x591920, `GetRandomTile` 0x591B20, `FindEmptyTiles` 0x591C50, `GetTileCentre` 0x591BD0, `AddGotoPt` 0x591D20, `AddInteriorInfo` 0x591E40, `AddPickups` 0x591F90, `FindBoundingBox` 0x5922C0, `CalcExitPts` 0x5924A0, `IsVisible` 0x5929F0, `PlaceFurniture` 0x592AA0, `PlaceFurnitureOnWall` 0x593120, `PlaceFurnitureInCorner` 0x593340, `Bedroom_AddTableItem` 0x593F10, `FurnishBedroom` 0x593FC0, `Kitchen_FurnishEdges` 0x596930, `FurnishKitchen` 0x5970B0, `Lounge_*`, `Office_*`, `Shop_*`, `FurnishShop` 0x59A790.

**Особые точки**:

- Вызовы в **`g_furnitureMan`** / `FurnitureGroup_c` / `FurnitureSubGroup_c` внутри `PlaceFurniture*` и сценариев магазина — трассировать по callees в libGTASA и подтвердить в Windows `code.c`.
- Методы **`Shop_GetRandomUnitType`** и **`FindFirstEmptyTile`** есть в [`Interior_c.md`](c:\Workspace\gta-sa-new\libGTASA\types_structs\Interior_c.md) как Android-символы; в текущем PC-заголовке **нет**. Действие: по `reversed/gta_sa_exe` проверить, являются ли они отдельными RVA или встроены; если отдельные — добавить объявление в `.h` **только если** PC-бинарь экспортирует ту же логику по адресу (иначе оставить как локальный `static` внутри существующего метода без расширения публичного API).

**После реализации**: включить `.reversed = true` в `InjectHooks` по мере готовности; конструктор/деструктор — отдельный подпроект с `FUN_*` 0x591360 и Android [`Interior_c_Interior_c_0x62add4.md`](c:\Workspace\gta-sa-new\libGTASA\functions) / деструктор.

---

## Файл 2: [`InteriorGroup_c.cpp` / `InteriorGroup_c.h`](c:\Workspace\gta-sa-new\source\game_sa\Interior\InteriorGroup_c.cpp)

**Состояние**: `DereferenceAnims` / `ReferenceAnims` частично на C++; остальное — `plugin::CallMethod`.

**Исправление по Android** ([`InteriorGroup_c_DereferenceAnims_0x62f9d4.md`](c:\Workspace\gta-sa-new\libGTASA\functions\InteriorGroup_c_DereferenceAnims_0x62f9d4.md)): в `DereferenceAnims` должен вызываться **`CAnimManager::RemoveAnimBlockRef`**, не `AddAnimBlockRef`. Текущий [`InteriorGroup_c.cpp`](c:\Workspace\gta-sa-new\source\game_sa\Interior\InteriorGroup_c.cpp) строки 97–103 — привести к логике DWARF (и проверить `ReferenceAnims` против [`InteriorGroup_c_ReferenceAnims_0x6309ec.md`](c:\Workspace\gta-sa-new\libGTASA\functions\InteriorGroup_c_ReferenceAnims_0x6309ec.md): загрузка IFP, `AddAnimBlockRef`, флаг `m_animsReferenced`).

**Восстановить бинарные методы** (RVA из `InjectHooks`): `Init` 0x5947E0, `Update` 0x5968E0, `AddInterior` 0x594840, `SetupPeds` 0x596890, `UpdatePeds` 0x596830, `SetupHousePeds` 0x5965E0, `SetupPaths` 0x595590, `ArePathsLoaded` 0x595380, `Setup` 0x595320, `Exit` 0x595290, `ContainsInteriorType` 0x595250, `CalcIsVisible` 0x595200, `UpdateOfficePeds` 0x594E90, `RemovePed` 0x594E30, `SetupShopPeds` 0x594C10, `SetupOfficePeds` 0x594BF0, `GetEntity` 0x594BD0, `GetPed` 0x594B90, `FindClosestInteriorInfo` 0x594A50, `FindInteriorInfo` 0x594970, `GetNumInteriorInfos` 0x594920, `GetRandomInterior` 0x5948C0.

**Методы из libGTASA**, которых **нет** в PC `.h` (проверка необходимости): `MarkPedForRemoval`, `GetEntryExitPtr`, `RemoveInterior`, `UpdateHousePeds`, `UpdateShopPeds` — если в Windows `code.c` для `Update`/`SetupPeds` встречаются как внутренние вызовы с `this`, можно оформить как `private`/`static` в cpp без изменения размера класса; иначе оставить внутри объёмных методов.

**Доработка заголовка**: `m_groupType` — комментарий `// Android: int8 m_groupType` уже по смыслу совпадает с [`eInteriorGroupType`](c:\Workspace\gta-sa-new\source\game_sa\Interior\InteriorGroup_c.h); убрать дублирующий TODO при маппинге.

---

## Файл 3: [`FurnitureSubGroup_c.cpp` / `FurnitureSubGroup_c.h`](c:\Workspace\gta-sa-new\source\game_sa\Interior\FurnitureSubGroup_c.cpp)

**Состояние**: три метода + `Exit` без хука.

**Восстановить**: `AddFurniture` 0x5C00C0 (также [`FurnitureSubGroup_c_AddFurniture_0x6627e4.md`](c:\Workspace\gta-sa-new\libGTASA\functions\FurnitureSubGroup_c_AddFurniture_0x6627e4.md) — другой адрес, ориентир PC — **0x5C00C0** из hooks), `GetFurniture` 0x590EE0 ([`...0x62a7a8.md`](c:\Workspace\gta-sa-new\libGTASA\functions\FurnitureSubGroup_c_GetFurniture_0x62a7a8.md)), `GetRandomId` 0x590FD0 ([`...0x62a8dc.md`](c:\Workspace\gta-sa-new\libGTASA\functions\FurnitureSubGroup_c_GetRandomId_0x62a8dc.md)).

**Добавить в `InjectHooks`**: `Exit` (если в registry есть RVA для деструктора очистки списка — иначе оставить чисто C++ как сейчас и задокументировать отсутствие символа).

---

## Поручения для subagents (параллельно по файлам)

Запускать **три** explore/generalPurpose агента с одинаковым шаблоном:

1. **Subagent `Interior_c`**: выписать для каждого RVA полный список callees из `reversed/gta_sa_exe/.../code.c` и сверить с соответствующим `libGTASA/functions/Interior_c_*` из [`plugin_libgtasa_registry.json`](c:\Workspace\gta-sa-new\reversed\registry\plugin_libgtasa_registry.json); отметить расхождения имён глобалов.
2. **Subagent `InteriorGroup_c`**: то же для `InteriorGroup_c_*`; первый приоритет — блоки `Setup`/`Update`/`SetupPeds` (там связка с педами и анимациями).
3. **Subagent `FurnitureSubGroup_c`**: сопоставить три метода с [`FurnitureGroup_c.cpp`](c:\Workspace\gta-sa-new\source\game_sa\Interior\FurnitureGroup_c.cpp) и [`List_c`](c:\Workspace\gta-sa-new\source\game_sa\Interior) поведением `m_Furnitures`.

---

## Что не делать (явно)

- Не подменять логику «упрощёнными» ветками; не оставлять `TODO` в телах.
- Не менять имена существующих полей/публичного API только ради совпадения с Android; только комментарии маппинга.
- Не опираться на случайные строки из [`windows_android_recovery_master_plan.md`](c:\Workspace\gta-sa-new\docs\recovery\windows_android_recovery_master_plan.md) для Android-путей без перекрёстной проверки registry.
