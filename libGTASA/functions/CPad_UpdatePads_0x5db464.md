# Function: `UpdatePads`

> **Qualified Name:** `CPad::UpdatePads`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db464` |
| **Signature** | `void UpdatePads(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x5db464` .. `0x5db627` |

## Function Metadata

**Comment:**

Pad.cpp:913
DWARF DIE: a03219
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5db464
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void UpdatePads(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: OS_PointerLock @ 0x3282d0 | (global)
 * CALLEE: UpdateMouse @ 0x5dad60 | CPad
 * CALLEE: CapturePad @ 0x31cab0 | (global)
 * CALLEE: ClearSimButtonPressCheckers @ 0x32dbc0 | CControllerConfigManager
 * CALLEE: AffectPadFromKeyBoard @ 0x32efa0 | CControllerConfigManager
 * CALLEE: AffectPadFromMouse @ 0x31b800 | CControllerConfigManager
 * CALLEE: Update @ 0x5db63c | CPad
 * CALLEE: LIB_PointerGetCoordinates @ 0x326510 | (global)
 * TYPE: int | int
 * TYPE: HIDInputType | HIDInputType
 * TYPE: int[2] | int[2
 * TYPE: bool | bool
 */

/* Pad.cpp:913
   DWARF DIE: a03219
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPad::UpdatePads(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  HIDInputType HVar5;
  int local_28 [2];
  
                    /* Unresolved local var: bool bLastLock@[???]
                       Unresolved local var: bool OkToUpdatePad@[???]
                       Unresolved local var: bool bLoriderGame@[???]
                       Unresolved local var: bool bSteeringSelection@[???] */
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0x66] == (CWidget *)0x0) {
    bVar3 = false;
    if (CTouchInterface::m_pWidgets[0x40] == (CWidget *)0x0) goto LAB_005db4ac;
LAB_005db494:
    bVar4 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0x40]);
  }
  else {
    bVar3 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0x66]);
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0x40] != (CWidget *)0x0) goto LAB_005db494;
LAB_005db4ac:
    bVar4 = false;
  }
  HVar5 = CHID::GetInputType();
  if (HVar5 == HID_INPUT_TYPE_KEYBOARD) {
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
    if (((gMobileMenu.screenStack.numEntries == 0) &&
        (bVar3 == false && Pads[0].DisablePlayerControls == 0)) &&
       (bVar4 == false && gMobileMenu.pendingScreen == (MenuScreen *)0x0)) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int nTempY@[???]
                       Unresolved local var: int nTempX@[???] */
      OS_PointerLock(true);
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
      iVar1 = RsGlobal.screenWidth;
      if (RsGlobal.screenWidth < 0) {
        iVar1 = RsGlobal.screenWidth + 1;
      }
      iVar2 = RsGlobal.screenHeight;
      if (RsGlobal.screenHeight < 0) {
        iVar2 = RsGlobal.screenHeight + 1;
      }
      vecLastMouse.x = (float)(iVar1 >> 1);
      vecLastMouse.y = (float)(iVar2 >> 1);
      local_28[0] = 0;
      local_28[1] = 0;
      LIB_PointerGetCoordinates(0,local_28 + 1,local_28,(float *)0x0);
      vecMouseDelta.x = 0.0;
      vecMouseDelta.y = 0.0;
      if (UpdatePads()::bLastLock == '\x01') {
        vecMouseDelta.x = (float)local_28[1] - vecLastMouse.x;
        vecMouseDelta.y = (float)local_28[0] - vecLastMouse.y;
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
      }
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
      UpdatePads()::bLastLock = 1;
      goto LAB_005db518;
    }
  }
  OS_PointerLock(false);
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  UpdatePads()::bLastLock = 0;
  vecMouseDelta.x = 0.0;
  vecMouseDelta.y = 0.0;
LAB_005db518:
  UpdateMouse(Pads);
  CapturePad(0);
  CapturePad(1);
  CControllerConfigManager::ClearSimButtonPressCheckers(&ControlsManager);
  CControllerConfigManager::AffectPadFromKeyBoard(&ControlsManager);
  CControllerConfigManager::AffectPadFromMouse(&ControlsManager);
  Update(Pads,0);
  Update(Pads + 1,1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5db480` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2340, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x5db480` | **CBRANCH** | `` | `(ram, 0x5db4a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5db484` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2340, 8)` | Direct function call |
| 3 | `0x5db484` | **INDIRECT** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5db484` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5db484` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5db484` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5db484` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5db484` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5db484` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5db484` | **INDIRECT** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5db484` | **INDIRECT** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5db484` | **INDIRECT** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5db484` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5db484` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5db490` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2210, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x5db490` | **CBRANCH** | `` | `(ram, 0x5db4ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5db494` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2210, 8)` | Direct function call |
| 18 | `0x5db494` | **INDIRECT** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5db494` | **MULTIEQUAL** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (ram, 0xcc2cc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5db494` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5db494` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5db494` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5db494` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5db494` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5db494` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5db494` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5db494` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5db494` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5db494` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5db494` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5db494` | **MULTIEQUAL** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (ram, 0xcc2994, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5db494` | **INDIRECT** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5db494` | **MULTIEQUAL** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (ram, 0xcc299c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5db494` | **INDIRECT** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5db494` | **MULTIEQUAL** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (ram, 0xcc29a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5db494` | **INDIRECT** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5db494` | **MULTIEQUAL** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (ram, 0xcc2af0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5db494` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5db494` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5db494` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5db494` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5db494` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4000, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5db49c` | **BRANCH** | `` | `(ram, 0x5db4b0, 1)` | Unconditional jump to target address |
| 44 | `0x5db4a0` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x5db4a8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9d2210, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x5db4a8` | **CBRANCH** | `` | `(ram, 0x5db494, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5db4ac` | **MULTIEQUAL** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (ram, 0xcc2cc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5db4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5db4ac` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5db4ac` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5db4ac` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5db4ac` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5db4ac` | **MULTIEQUAL** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (ram, 0xcc2994, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5db4ac` | **MULTIEQUAL** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (ram, 0xcc299c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5db4ac` | **MULTIEQUAL** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (ram, 0xcc29a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5db4ac` | **MULTIEQUAL** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (ram, 0xcc2af0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5db4ac` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5db4ac` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5db4ac` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4000, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5db4ac` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x5db4b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 62 | `0x5db4b0` | **INDIRECT** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5db4b0` | **MULTIEQUAL** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (ram, 0xcc2cc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5db4b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5db4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5db4b0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5db4b0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5db4b0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5db4b0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5db4b0` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5db4b0` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5db4b0` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5db4b0` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5db4b0` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5db4b0` | **MULTIEQUAL** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (ram, 0xcc2994, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5db4b0` | **INDIRECT** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5db4b0` | **MULTIEQUAL** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (ram, 0xcc299c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5db4b0` | **INDIRECT** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5db4b0` | **MULTIEQUAL** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (ram, 0xcc29a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5db4b0` | **INDIRECT** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5db4b0` | **MULTIEQUAL** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (ram, 0xcc2af0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5db4b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5db4b0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5db4b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5db4b0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5db4b0` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5db4b0` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x4000, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5db4b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 89 | `0x5db4b8` | **CBRANCH** | `` | `(ram, 0x5db4fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5db4d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2af0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 91 | `0x5db4dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x5db4dc` | **CBRANCH** | `` | `(ram, 0x5db4fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5db4e4` | **CBRANCH** | `` | `(ram, 0x5db4fc, 1), (unique, 0x100000aa, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5db4e4` | **INT_EQUAL** | `(unique, 0x100000a2, 1)` | `(register, 0x4098, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x5db4e4` | **BOOL_AND** | `(unique, 0x100000aa, 1)` | `(unique, 0x100000a2, 1), (register, 0x108, 1)` | Boolean AND |
| 96 | `0x5db4ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 97 | `0x5db4f8` | **BOOL_AND** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a4, 1), (register, 0x108, 1)` | Boolean AND |
| 98 | `0x5db4f8` | **CBRANCH** | `` | `(ram, 0x5db580, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x5db4f8` | **INT_EQUAL** | `(unique, 0x100000a4, 1)` | `(register, 0x40a0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 100 | `0x5db500` | **CALL** | `` | `(ram, 0x3282d0, 8), (const, 0x0, 1)` | Direct function call |
| 101 | `0x5db500` | **INDIRECT** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5db500` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5db500` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5db500` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5db500` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5db500` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5db500` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5db500` | **INDIRECT** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5db500` | **INDIRECT** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5db500` | **INDIRECT** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5db500` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5db500` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5db510` | **COPY** | `(ram, 0xcc2cc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x5db514` | **PIECE** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2998, 4), (ram, 0xcc2994, 4)` | Concatenate two values into a larger one |
| 115 | `0x5db514` | **COPY** | `(ram, 0xcc2994, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x5db514` | **COPY** | `(ram, 0xcc2998, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 117 | `0x5db518` | **MULTIEQUAL** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (ram, 0xcc2cc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5db518` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5db518` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5db518` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5db518` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5db518` | **MULTIEQUAL** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (ram, 0x9d2340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5db518` | **MULTIEQUAL** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (ram, 0xcc2994, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5db518` | **MULTIEQUAL** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (ram, 0xcc299c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5db518` | **MULTIEQUAL** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (ram, 0xcc29a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5db518` | **MULTIEQUAL** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (ram, 0xcc2af0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5db518` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5db518` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5db524` | **CALL** | `` | `(ram, 0x5dad60, 8), (unique, 0x100000c8, 8)` | Direct function call |
| 130 | `0x5db524` | **INDIRECT** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5db524` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5db524` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5db524` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5db524` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5db524` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5db524` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5db524` | **INDIRECT** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5db524` | **INDIRECT** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5db524` | **INDIRECT** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5db524` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5db524` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5db524` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5db52c` | **CALL** | `` | `(ram, 0x31cab0, 8), (const, 0x0, 4)` | Direct function call |
| 144 | `0x5db52c` | **INDIRECT** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5db52c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5db52c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5db52c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5db52c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5db52c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5db52c` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5db52c` | **INDIRECT** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5db52c` | **INDIRECT** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5db52c` | **INDIRECT** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5db52c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5db52c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5db534` | **CALL** | `` | `(ram, 0x31cab0, 8), (const, 0x1, 4)` | Direct function call |
| 157 | `0x5db534` | **INDIRECT** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5db534` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5db534` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5db534` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5db534` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5db534` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5db534` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5db534` | **INDIRECT** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5db534` | **INDIRECT** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5db534` | **INDIRECT** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5db534` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5db534` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5db544` | **CALL** | `` | `(ram, 0x32dbc0, 8), (unique, 0x100000b0, 8)` | Direct function call |
| 170 | `0x5db544` | **INDIRECT** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5db544` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5db544` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5db544` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5db544` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5db544` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5db544` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5db544` | **INDIRECT** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5db544` | **INDIRECT** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5db544` | **INDIRECT** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5db544` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5db544` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5db544` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5db54c` | **CALL** | `` | `(ram, 0x32efa0, 8), (unique, 0x100000b8, 8)` | Direct function call |
| 184 | `0x5db54c` | **INDIRECT** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5db54c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5db54c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5db54c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5db54c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5db54c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5db54c` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5db54c` | **INDIRECT** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5db54c` | **INDIRECT** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5db54c` | **INDIRECT** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5db54c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5db54c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5db54c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5db554` | **CALL** | `` | `(ram, 0x31b800, 8), (unique, 0x100000c0, 8)` | Direct function call |
| 198 | `0x5db554` | **INDIRECT** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5db554` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5db554` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5db554` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5db554` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5db554` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5db554` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5db554` | **INDIRECT** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5db554` | **INDIRECT** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5db554` | **INDIRECT** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5db554` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5db554` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5db554` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5db560` | **CALL** | `` | `(ram, 0x5db63c, 8), (unique, 0x100000d0, 8), (const, 0x0, 2)` | Direct function call |
| 212 | `0x5db560` | **INDIRECT** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5db560` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5db560` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5db560` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5db560` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5db560` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5db560` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5db560` | **INDIRECT** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5db560` | **INDIRECT** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5db560` | **INDIRECT** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5db560` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5db560` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5db560` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5db56c` | **CALL** | `` | `(ram, 0x5db63c, 8), (unique, 0x100000e0, 8), (const, 0x1, 2)` | Direct function call |
| 226 | `0x5db56c` | **INDIRECT** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5db56c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5db56c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5db56c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5db56c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5db56c` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5db56c` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5db56c` | **INDIRECT** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5db56c` | **INDIRECT** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5db56c` | **INDIRECT** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5db56c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5db56c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5db56c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5db56c` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x1, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x5db57c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 241 | `0x5db57c` | **COPY** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1)` | Direct copy/assignment of a value |
| 242 | `0x5db57c` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 243 | `0x5db57c` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 244 | `0x5db57c` | **COPY** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8)` | Direct copy/assignment of a value |
| 245 | `0x5db57c` | **COPY** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8)` | Direct copy/assignment of a value |
| 246 | `0x5db57c` | **COPY** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8)` | Direct copy/assignment of a value |
| 247 | `0x5db57c` | **COPY** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4)` | Direct copy/assignment of a value |
| 248 | `0x5db57c` | **COPY** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4)` | Direct copy/assignment of a value |
| 249 | `0x5db57c` | **COPY** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2)` | Direct copy/assignment of a value |
| 250 | `0x5db57c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 251 | `0x5db57c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 252 | `0x5db588` | **CALL** | `` | `(ram, 0x3282d0, 8), (const, 0x1, 1)` | Direct function call |
| 253 | `0x5db588` | **INDIRECT** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5db588` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5db588` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5db588` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5db588` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5db588` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5db588` | **INDIRECT** | `(ram, 0xcc299c, 4)` | `(ram, 0xcc299c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5db588` | **INDIRECT** | `(ram, 0xcc29a0, 4)` | `(ram, 0xcc29a0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5db588` | **INDIRECT** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5db588` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5db588` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5db598` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5db598` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x5db59c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5db5b0` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b328, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 268 | `0x5db5b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 269 | `0x5db5b4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b328, 4), (const, 0x1, 4)` | Integer addition |
| 270 | `0x5db5b4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000114, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5db5b4` | **COPY** | `(unique, 0x10000114, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 272 | `0x5db5b8` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b32c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 273 | `0x5db5bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 274 | `0x5db5bc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1, 4)` | Integer addition |
| 275 | `0x5db5bc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000110, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5db5bc` | **COPY** | `(unique, 0x10000110, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 277 | `0x5db5c0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 278 | `0x5db5c4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 279 | `0x5db5c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 280 | `0x5db5cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 281 | `0x5db5d0` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 282 | `0x5db5d0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 283 | `0x5db5d0` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 284 | `0x5db5d8` | **CALL** | `` | `(ram, 0x326510, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 285 | `0x5db5d8` | **INDIRECT** | `(ram, 0xcc2cc0, 1)` | `(ram, 0xcc2cc0, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5db5d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5db5d8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5db5d8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5db5d8` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5db5d8` | **INDIRECT** | `(ram, 0x9d2340, 8)` | `(ram, 0x9d2340, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5db5d8` | **INDIRECT** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2994, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5db5d8` | **INDIRECT** | `(ram, 0xcc299c, 4)` | `(register, 0x5000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5db5d8` | **INDIRECT** | `(ram, 0xcc29a0, 4)` | `(register, 0x5020, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5db5d8` | **INDIRECT** | `(ram, 0xcc2af0, 2)` | `(ram, 0xcc2af0, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5db5d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5db5d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5db5e4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 298 | `0x5db5e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2cc0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 299 | `0x5db5ec` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 300 | `0x5db5f0` | **CBRANCH** | `` | `(ram, 0x5db614, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 301 | `0x5db5f4` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 302 | `0x5db5f4` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x5db5fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffdc, 4)` | P-code operation |
| 304 | `0x5db600` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffd8, 4)` | P-code operation |
| 305 | `0x5db604` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcc299c, 4)` | Floating-point subtraction |
| 306 | `0x5db608` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xcc29a0, 4)` | Floating-point subtraction |
| 307 | `0x5db614` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5db614` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5db61c` | **COPY** | `(ram, 0xcc2cc0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 310 | `0x5db620` | **PIECE** | `(ram, 0xcc2994, 8)` | `(ram, 0xcc2998, 4), (ram, 0xcc2994, 4)` | Concatenate two values into a larger one |
| 311 | `0x5db620` | **COPY** | `(ram, 0xcc2998, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 312 | `0x5db620` | **COPY** | `(ram, 0xcc2994, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 313 | `0x5db624` | **BRANCH** | `` | `(ram, 0x5db518, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| BOOL_AND | Boolean AND |
| PIECE | Concatenate two values into a larger one |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x34700, 4) | ? | — | 251 | 437 | 186 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 247 | 437 | 190 |
| iVar2 | (unique, 0x10000110, 4) | ? | — | 437 | 1650 | 1213 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 249 | 439 | 190 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 231 | 439 | 208 |
| iVar1 | (unique, 0x10000114, 4) | ? | — | 439 | 1651 | 1212 |
| HVar5 | (register, 0x4000, 4) | ? | — | 39 | 45 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1328 | 1345 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1328 | 1345 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1329 | 1343 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1329 | 1345 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1343 | 1344 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1330 | 1333 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1330 | 1343 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1333 | 1342 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1334 | 1342 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1334 | 1335 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1335 | 1336 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1336 | 1337 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1337 | 1338 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1338 | 1339 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1339 | 1340 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1340 | 1341 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1341 | 1341 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1332 | 1645 | 313 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1326 | 1342 | 16 |
| bVar4 | (register, 0x4000, 1) | ? | — | 35 | 1628 | 1593 |
| bVar4 | (register, 0x40a0, 1) | ? | — | 1298 | 1628 | 330 |
| bVar4 | (register, 0x40a0, 1) | ? | — | 1628 | 1629 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 28 | 1624 | 1596 |
| bVar3 | (register, 0x4098, 1) | ? | — | 1296 | 1625 | 329 |
| bVar3 | (register, 0x4098, 1) | ? | — | 1624 | 1625 | 1 |
| bVar3 | (register, 0x4098, 1) | ? | — | 1623 | 1625 | 2 |
| bVar3 | (register, 0x4098, 1) | ? | — | 1623 | 1626 | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x34700, 4) | 0x5db5bc | INT_SRIGHT@0x5db5c4 |
| iVar1 | (unique, 0x34700, 4) | 0x5db5b4 | INT_SRIGHT@0x5db5c0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x5db494 | INDIRECT@0x5db494 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x5db4ac | MULTIEQUAL@0x5db4b0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x5db4b0 | INDIRECT@0x5db4b0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x5db518 | INDIRECT@0x5db524 |
| bVar4 | (register, 0x40a0, 1) | 0x5db4b0 | INT_EQUAL@0x5db4f8 |
| bVar3 | (register, 0x4098, 1) | 0x5db4b0 | INT_EQUAL@0x5db4e4 |
| bVar3 | (register, 0x4098, 1) | 0x5db4ac | MULTIEQUAL@0x5db4b0 |
| bVar3 | (register, 0x4098, 1) | 0x5db494 | MULTIEQUAL@0x5db4b0 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 73

## Decompiler AST

Nodes: 647 | Edges: 646

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5db464 | — |
| block_1 | BlockNode | B1 | 0x5db4a0 | — |
| block_2 | BlockNode | B2 | 0x5db484 | — |
| block_3 | BlockNode | B3 | 0x5db4ac | — |
| block_4 | BlockNode | B4 | 0x5db494 | — |
| block_5 | BlockNode | B5 | 0x5db4b0 | — |
| block_6 | BlockNode | B6 | 0x5db4bc | — |
| block_7 | BlockNode | B7 | 0x5db4e0 | — |
| block_8 | BlockNode | B8 | 0x5db4e8 | — |
| block_9 | BlockNode | B9 | 0x5db580 | — |
| block_10 | BlockNode | B10 | 0x5db5b4 | — |
| block_11 | BlockNode | B11 | 0x5db5b4 | — |
| block_12 | BlockNode | B12 | 0x5db5bc | — |
| block_13 | BlockNode | B13 | 0x5db5bc | — |
| block_14 | BlockNode | B14 | 0x5db5f4 | — |
| block_15 | BlockNode | B15 | 0x5db614 | — |
| block_16 | BlockNode | B16 | 0x5db4fc | — |
| block_17 | BlockNode | B17 | 0x5db518 | — |
| stmt_0 | StmtNode | assignment | 0x5db480 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2340, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5db480 | 1 |
| expr_3 | ExprNode | None (ram, 0x5db4a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x5db484 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2340, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5db484 | 3 |
| expr_7 | ExprNode | (ram, 0xcc2cc0, 1) (ram, 0xcc2cc0, 1), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5db484 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5db484 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5db484 | 6 |
| expr_13 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5db484 | 7 |
| expr_15 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5db484 | 8 |
| expr_17 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (const, 0x1c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5db484 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (const, 0x1c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5db484 | 10 |
| expr_21 | ExprNode | (ram, 0xcc299c, 4) (ram, 0xcc299c, 4), (const, 0x1c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5db484 | 11 |
| expr_23 | ExprNode | (ram, 0xcc29a0, 4) (ram, 0xcc29a0, 4), (const, 0x1c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5db484 | 12 |
| expr_25 | ExprNode | (ram, 0xcc2af0, 2) (ram, 0xcc2af0, 2), (const, 0x1c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5db484 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5db484 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5db490 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2210, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5db490 | 16 |
| expr_33 | ExprNode | None (ram, 0x5db4ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x5db494 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2210, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5db494 | 18 |
| expr_37 | ExprNode | (ram, 0xcc2cc0, 1) (ram, 0xcc2cc0, 1), (const, 0x23, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5db494 | 19 |
| expr_39 | ExprNode | (ram, 0xcc2cc0, 1) (ram, 0xcc2cc0, 1), (ram, 0xcc2cc0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5db494 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x23, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5db494 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x5db494 | 22 |
| expr_45 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x23, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5db494 | 23 |
| expr_47 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5db494 | 24 |
| expr_49 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x23, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5db494 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5db494 | 26 |
| expr_53 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x23, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5db494 | 27 |
| expr_55 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5db494 | 28 |
| expr_57 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (const, 0x23, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5db494 | 29 |
| expr_59 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (ram, 0x9d2340, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5db494 | 30 |
| expr_61 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (const, 0x23, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5db494 | 31 |
| expr_63 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (ram, 0xcc2994, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5db494 | 32 |
| expr_65 | ExprNode | (ram, 0xcc299c, 4) (ram, 0xcc299c, 4), (const, 0x23, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5db494 | 33 |
| expr_67 | ExprNode | (ram, 0xcc299c, 4) (ram, 0xcc299c, 4), (ram, 0xcc299c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5db494 | 34 |
| expr_69 | ExprNode | (ram, 0xcc29a0, 4) (ram, 0xcc29a0, 4), (const, 0x23, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5db494 | 35 |
| expr_71 | ExprNode | (ram, 0xcc29a0, 4) (ram, 0xcc29a0, 4), (ram, 0xcc29a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5db494 | 36 |
| expr_73 | ExprNode | (ram, 0xcc2af0, 2) (ram, 0xcc2af0, 2), (const, 0x23, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5db494 | 37 |
| expr_75 | ExprNode | (ram, 0xcc2af0, 2) (ram, 0xcc2af0, 2), (ram, 0xcc2af0, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x5db494 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x23, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5db494 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5db494 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x23, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5db494 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5db494 | 42 |
| expr_85 | ExprNode | (register, 0x4098, 1) (register, 0x4000, 1), (register, 0x4098, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x5db49c | 43 |
| expr_87 | ExprNode | None (ram, 0x5db4b0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5db4a0 | 44 |
| expr_89 | ExprNode | (register, 0x4098, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5db4a8 | 45 |
| expr_91 | ExprNode | (unique, 0x31400, 1) (ram, 0x9d2210, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5db4a8 | 46 |
| expr_93 | ExprNode | None (ram, 0x5db494, 1), (unique, 0x31400, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5db4ac | 47 |
| expr_95 | ExprNode | (ram, 0xcc2cc0, 1) (ram, 0xcc2cc0, 1), (ram, 0xcc2cc0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5db4ac | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x5db4ac | 49 |
| expr_99 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5db4ac | 50 |
| expr_101 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5db4ac | 51 |
| expr_103 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5db4ac | 52 |
| expr_105 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (ram, 0x9d2340, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5db4ac | 53 |
| expr_107 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (ram, 0xcc2994, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5db4ac | 54 |
| expr_109 | ExprNode | (ram, 0xcc299c, 4) (ram, 0xcc299c, 4), (ram, 0xcc299c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5db4ac | 55 |
| expr_111 | ExprNode | (ram, 0xcc29a0, 4) (ram, 0xcc29a0, 4), (ram, 0xcc29a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5db4ac | 56 |
| expr_113 | ExprNode | (ram, 0xcc2af0, 2) (ram, 0xcc2af0, 2), (ram, 0xcc2af0, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x5db4ac | 57 |
| expr_115 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5db4ac | 58 |
| expr_117 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5db4ac | 59 |
| expr_119 | ExprNode | (register, 0x4098, 1) (register, 0x4000, 1), (register, 0x4098, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5db4ac | 60 |
| expr_121 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | call | 0x5db4b0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5db4b0 | 62 |
| expr_125 | ExprNode | (ram, 0xcc2cc0, 1) (ram, 0xcc2cc0, 1), (const, 0x27, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5db4b0 | 63 |
| expr_127 | ExprNode | (ram, 0xcc2cc0, 1) (ram, 0xcc2cc0, 1), (ram, 0xcc2cc0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5db4b0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x27, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5db4b0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x5db4b0 | 66 |
| expr_133 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x27, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5db4b0 | 67 |
| expr_135 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5db4b0 | 68 |
| expr_137 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x27, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5db4b0 | 69 |
| expr_139 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5db4b0 | 70 |
| expr_141 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x27, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5db4b0 | 71 |
| expr_143 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5db4b0 | 72 |
| expr_145 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (const, 0x27, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5db4b0 | 73 |
| expr_147 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (ram, 0x9d2340, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5db4b0 | 74 |
| expr_149 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (const, 0x27, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5db4b0 | 75 |
| expr_151 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (ram, 0xcc2994, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5db4b0 | 76 |
| expr_153 | ExprNode | (ram, 0xcc299c, 4) (ram, 0xcc299c, 4), (const, 0x27, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5db4b0 | 77 |
| expr_155 | ExprNode | (ram, 0xcc299c, 4) (ram, 0xcc299c, 4), (ram, 0xcc299c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5db4b0 | 78 |
| expr_157 | ExprNode | (ram, 0xcc29a0, 4) (ram, 0xcc29a0, 4), (const, 0x27, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5db4b0 | 79 |
| expr_159 | ExprNode | (ram, 0xcc29a0, 4) (ram, 0xcc29a0, 4), (ram, 0xcc29a0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5db4b0 | 80 |
| expr_161 | ExprNode | (ram, 0xcc2af0, 2) (ram, 0xcc2af0, 2), (const, 0x27, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5db4b0 | 81 |
| expr_163 | ExprNode | (ram, 0xcc2af0, 2) (ram, 0xcc2af0, 2), (ram, 0xcc2af0, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x5db4b0 | 82 |
| expr_165 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x27, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5db4b0 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5db4b0 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x27, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5db4b0 | 85 |
| expr_171 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5db4b0 | 86 |
| expr_173 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x4098, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5db4b0 | 87 |
| expr_175 | ExprNode | (register, 0x40a0, 1) (register, 0x4000, 1), (register, 0x40a0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5db4b4 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x5db4b8 | 89 |
| expr_179 | ExprNode | None (ram, 0x5db4fc, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5db4d0 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (ram, 0xcc2af0, 2), (const, 0x0, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x5db4dc | 91 |
| expr_183 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x5db4dc | 92 |
| expr_185 | ExprNode | None (ram, 0x5db4fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x5db4e4 | 93 |
| expr_187 | ExprNode | None (ram, 0x5db4fc, 1), (unique, 0x100000aa, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5db4e4 | 94 |
| expr_189 | ExprNode | (unique, 0x100000a2, 1) (register, 0x4098, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5db4e4 | 95 |
| expr_191 | ExprNode | (unique, 0x100000aa, 1) (unique, 0x100000a2, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5db4ec | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5db4f8 | 97 |
| expr_195 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a4, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x5db4f8 | 98 |
| expr_197 | ExprNode | None (ram, 0x5db580, 1), (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5db4f8 | 99 |
| expr_199 | ExprNode | (unique, 0x100000a4, 1) (register, 0x40a0, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | call | 0x5db500 | 100 |
| expr_201 | ExprNode | None (ram, 0x3282d0, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5db500 | 101 |
| expr_203 | ExprNode | (ram, 0xcc2cc0, 1) (ram, 0xcc2cc0, 1), (const, 0x6d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5db500 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x6d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5db500 | 103 |
| expr_207 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x6d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5db500 | 104 |
| expr_209 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x6d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5db500 | 105 |
| expr_211 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x6d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5db500 | 106 |
| expr_213 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (const, 0x6d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5db500 | 107 |
| expr_215 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (const, 0x6d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5db500 | 108 |
| expr_217 | ExprNode | (ram, 0xcc299c, 4) (ram, 0xcc299c, 4), (const, 0x6d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5db500 | 109 |
| expr_219 | ExprNode | (ram, 0xcc29a0, 4) (ram, 0xcc29a0, 4), (const, 0x6d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5db500 | 110 |
| expr_221 | ExprNode | (ram, 0xcc2af0, 2) (ram, 0xcc2af0, 2), (const, 0x6d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5db500 | 111 |
| expr_223 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5db500 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5db510 | 113 |
| expr_227 | ExprNode | (ram, 0xcc2cc0, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5db514 | 114 |
| expr_229 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2998, 4), (ram, 0xcc2994, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5db514 | 115 |
| expr_231 | ExprNode | (ram, 0xcc2994, 4) (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5db514 | 116 |
| expr_233 | ExprNode | (ram, 0xcc2998, 4) (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5db518 | 117 |
| expr_235 | ExprNode | (ram, 0xcc2cc0, 1) (ram, 0xcc2cc0, 1), (ram, 0xcc2cc0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5db518 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x5db518 | 119 |
| expr_239 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5db518 | 120 |
| expr_241 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5db518 | 121 |
| expr_243 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5db518 | 122 |
| expr_245 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (ram, 0x9d2340, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5db518 | 123 |
| expr_247 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (ram, 0xcc2994, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5db518 | 124 |
| expr_249 | ExprNode | (ram, 0xcc299c, 4) (ram, 0xcc299c, 4), (ram, 0xcc299c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5db518 | 125 |
| expr_251 | ExprNode | (ram, 0xcc29a0, 4) (ram, 0xcc29a0, 4), (ram, 0xcc29a0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5db518 | 126 |
| expr_253 | ExprNode | (ram, 0xcc2af0, 2) (ram, 0xcc2af0, 2), (ram, 0xcc2af0, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x5db518 | 127 |
| expr_255 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5db518 | 128 |
| expr_257 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_258 | StmtNode | call | 0x5db524 | 129 |
| expr_259 | ExprNode | None (ram, 0x5dad60, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5db524 | 130 |
| expr_261 | ExprNode | (ram, 0xcc2cc0, 1) (ram, 0xcc2cc0, 1), (const, 0x7e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5db524 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x7e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5db524 | 132 |
| expr_265 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x7e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5db524 | 133 |
| expr_267 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x7e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5db524 | 134 |
| expr_269 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x7e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5db524 | 135 |
| expr_271 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (const, 0x7e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5db524 | 136 |
| expr_273 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (const, 0x7e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5db524 | 137 |
| expr_275 | ExprNode | (ram, 0xcc299c, 4) (ram, 0xcc299c, 4), (const, 0x7e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5db524 | 138 |
| expr_277 | ExprNode | (ram, 0xcc29a0, 4) (ram, 0xcc29a0, 4), (const, 0x7e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5db524 | 139 |
| expr_279 | ExprNode | (ram, 0xcc2af0, 2) (ram, 0xcc2af0, 2), (const, 0x7e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5db524 | 140 |
| expr_281 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5db524 | 141 |
| expr_283 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5db524 | 142 |
| expr_285 | ExprNode | (unique, 0x100000c8, 8) (const, 0x0, 8), (const, 0xcc29e0, 8) | — | — |
| stmt_286 | StmtNode | call | 0x5db52c | 143 |
| expr_287 | ExprNode | None (ram, 0x31cab0, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5db52c | 144 |
| expr_289 | ExprNode | (ram, 0xcc2cc0, 1) (ram, 0xcc2cc0, 1), (const, 0x82, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5db52c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x82, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5db52c | 146 |
| expr_293 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x82, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5db52c | 147 |
| expr_295 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x82, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5db52c | 148 |
| expr_297 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x82, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5db52c | 149 |
| expr_299 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (const, 0x82, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5db52c | 150 |
| expr_301 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (const, 0x82, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5db52c | 151 |
| expr_303 | ExprNode | (ram, 0xcc299c, 4) (ram, 0xcc299c, 4), (const, 0x82, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5db52c | 152 |
| expr_305 | ExprNode | (ram, 0xcc29a0, 4) (ram, 0xcc29a0, 4), (const, 0x82, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5db52c | 153 |
| expr_307 | ExprNode | (ram, 0xcc2af0, 2) (ram, 0xcc2af0, 2), (const, 0x82, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5db52c | 154 |
| expr_309 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x82, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5db52c | 155 |
| expr_311 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x82, 4) | — | — |
| stmt_312 | StmtNode | call | 0x5db534 | 156 |
| expr_313 | ExprNode | None (ram, 0x31cab0, 8), (const, 0x1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5db534 | 157 |
| expr_315 | ExprNode | (ram, 0xcc2cc0, 1) (ram, 0xcc2cc0, 1), (const, 0x85, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5db534 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x85, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5db534 | 159 |
| expr_319 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x85, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5db534 | 160 |
| expr_321 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x85, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5db534 | 161 |
| expr_323 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x85, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5db534 | 162 |
| expr_325 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (const, 0x85, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5db534 | 163 |
| expr_327 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (const, 0x85, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5db534 | 164 |
| expr_329 | ExprNode | (ram, 0xcc299c, 4) (ram, 0xcc299c, 4), (const, 0x85, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5db534 | 165 |
| expr_331 | ExprNode | (ram, 0xcc29a0, 4) (ram, 0xcc29a0, 4), (const, 0x85, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5db534 | 166 |
| expr_333 | ExprNode | (ram, 0xcc2af0, 2) (ram, 0xcc2af0, 2), (const, 0x85, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5db534 | 167 |
| expr_335 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x85, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5db534 | 168 |
| expr_337 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x85, 4) | — | — |
| stmt_338 | StmtNode | call | 0x5db544 | 169 |
| expr_339 | ExprNode | None (ram, 0x32dbc0, 8), (unique, 0x100000b0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5db544 | 170 |
| expr_341 | ExprNode | (ram, 0xcc2cc0, 1) (ram, 0xcc2cc0, 1), (const, 0x8b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5db544 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x8b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5db544 | 172 |
| expr_345 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x8b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5db544 | 173 |
| expr_347 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x8b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5db544 | 174 |
| expr_349 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x8b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5db544 | 175 |
| expr_351 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (const, 0x8b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5db544 | 176 |
| expr_353 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (const, 0x8b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5db544 | 177 |
| expr_355 | ExprNode | (ram, 0xcc299c, 4) (ram, 0xcc299c, 4), (const, 0x8b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5db544 | 178 |
| expr_357 | ExprNode | (ram, 0xcc29a0, 4) (ram, 0xcc29a0, 4), (const, 0x8b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5db544 | 179 |
| expr_359 | ExprNode | (ram, 0xcc2af0, 2) (ram, 0xcc2af0, 2), (const, 0x8b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5db544 | 180 |
| expr_361 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5db544 | 181 |
| expr_363 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5db544 | 182 |
| expr_365 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_366 | StmtNode | call | 0x5db54c | 183 |
| expr_367 | ExprNode | None (ram, 0x32efa0, 8), (unique, 0x100000b8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5db54c | 184 |
| expr_369 | ExprNode | (ram, 0xcc2cc0, 1) (ram, 0xcc2cc0, 1), (const, 0x8e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5db54c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x8e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5db54c | 186 |
| expr_373 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x8e, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5db54c | 187 |
| expr_375 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x8e, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5db54c | 188 |
| expr_377 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x8e, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5db54c | 189 |
| expr_379 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (const, 0x8e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5db54c | 190 |
| expr_381 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (const, 0x8e, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5db54c | 191 |
| expr_383 | ExprNode | (ram, 0xcc299c, 4) (ram, 0xcc299c, 4), (const, 0x8e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5db54c | 192 |
| expr_385 | ExprNode | (ram, 0xcc29a0, 4) (ram, 0xcc29a0, 4), (const, 0x8e, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5db54c | 193 |
| expr_387 | ExprNode | (ram, 0xcc2af0, 2) (ram, 0xcc2af0, 2), (const, 0x8e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5db54c | 194 |
| expr_389 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5db54c | 195 |
| expr_391 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8e, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5db54c | 196 |
| expr_393 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_394 | StmtNode | call | 0x5db554 | 197 |
| expr_395 | ExprNode | None (ram, 0x31b800, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5db554 | 198 |
| expr_397 | ExprNode | (ram, 0xcc2cc0, 1) (ram, 0xcc2cc0, 1), (const, 0x91, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5db554 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x91, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5db554 | 200 |
| expr_401 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x91, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5db554 | 201 |
| expr_403 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x91, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5db554 | 202 |
| expr_405 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x91, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5db554 | 203 |
| expr_407 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (const, 0x91, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5db554 | 204 |
| expr_409 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (const, 0x91, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5db554 | 205 |
| expr_411 | ExprNode | (ram, 0xcc299c, 4) (ram, 0xcc299c, 4), (const, 0x91, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5db554 | 206 |
| expr_413 | ExprNode | (ram, 0xcc29a0, 4) (ram, 0xcc29a0, 4), (const, 0x91, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5db554 | 207 |
| expr_415 | ExprNode | (ram, 0xcc2af0, 2) (ram, 0xcc2af0, 2), (const, 0x91, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5db554 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x91, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5db554 | 209 |
| expr_419 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x91, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5db554 | 210 |
| expr_421 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_422 | StmtNode | call | 0x5db560 | 211 |
| expr_423 | ExprNode | None (ram, 0x5db63c, 8), (unique, 0x100000d0, 8), (const, 0x0, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x5db560 | 212 |
| expr_425 | ExprNode | (ram, 0xcc2cc0, 1) (ram, 0xcc2cc0, 1), (const, 0x96, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5db560 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x96, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5db560 | 214 |
| expr_429 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x96, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5db560 | 215 |
| expr_431 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x96, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5db560 | 216 |
| expr_433 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x96, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5db560 | 217 |
| expr_435 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (const, 0x96, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5db560 | 218 |
| expr_437 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (const, 0x96, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5db560 | 219 |
| expr_439 | ExprNode | (ram, 0xcc299c, 4) (ram, 0xcc299c, 4), (const, 0x96, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5db560 | 220 |
| expr_441 | ExprNode | (ram, 0xcc29a0, 4) (ram, 0xcc29a0, 4), (const, 0x96, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5db560 | 221 |
| expr_443 | ExprNode | (ram, 0xcc2af0, 2) (ram, 0xcc2af0, 2), (const, 0x96, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5db560 | 222 |
| expr_445 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x96, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5db560 | 223 |
| expr_447 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x96, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5db560 | 224 |
| expr_449 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xcc29e0, 8) | — | — |
| stmt_450 | StmtNode | call | 0x5db56c | 225 |
| expr_451 | ExprNode | None (ram, 0x5db63c, 8), (unique, 0x100000e0, 8), (const, 0x1, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x5db56c | 226 |
| expr_453 | ExprNode | (ram, 0xcc2cc0, 1) (ram, 0xcc2cc0, 1), (const, 0xa0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5db56c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xa0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5db56c | 228 |
| expr_457 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xa0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5db56c | 229 |
| expr_459 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5db56c | 230 |
| expr_461 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0xa0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5db56c | 231 |
| expr_463 | ExprNode | (ram, 0x9d2340, 8) (ram, 0x9d2340, 8), (const, 0xa0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5db56c | 232 |
| expr_465 | ExprNode | (ram, 0xcc2994, 8) (ram, 0xcc2994, 8), (const, 0xa0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5db56c | 233 |
| expr_467 | ExprNode | (ram, 0xcc299c, 4) (ram, 0xcc299c, 4), (const, 0xa0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5db56c | 234 |
| expr_469 | ExprNode | (ram, 0xcc29a0, 4) (ram, 0xcc29a0, 4), (const, 0xa0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5db56c | 235 |
| expr_471 | ExprNode | (ram, 0xcc2af0, 2) (ram, 0xcc2af0, 2), (const, 0xa0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5db56c | 236 |
| expr_473 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5db56c | 237 |
| expr_475 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5db56c | 238 |
| expr_477 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0xcc29e0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x5db56c | 239 |
| expr_479 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_480 | StmtNode | return | 0x5db57c | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5db480 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2340, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2340, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5db480 | if ((unique, 0x31600, 1)) goto (ram, 0x5db4a0, 1) |  | (ram, 0x5db4a0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5db484 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2340, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2340, 8) | inferred |
| 3 | 0x5db484 | (ram, 0xcc2cc0, 1) = indirect((ram, 0xcc2cc0, 1), (const, 0x1c, 4)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (const, 0x1c, 4) | inferred |
| 4 | 0x5db484 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x1c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x1c, 4) | inferred |
| 5 | 0x5db484 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1c, 4) | inferred |
| 6 | 0x5db484 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1c, 4) | inferred |
| 7 | 0x5db484 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x1c, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x1c, 4) | inferred |
| 8 | 0x5db484 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x1c, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x1c, 4) | inferred |
| 9 | 0x5db484 | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0x1c, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0x1c, 4) | inferred |
| 10 | 0x5db484 | (ram, 0xcc299c, 4) = indirect((ram, 0xcc299c, 4), (const, 0x1c, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (const, 0x1c, 4) | inferred |
| 11 | 0x5db484 | (ram, 0xcc29a0, 4) = indirect((ram, 0xcc29a0, 4), (const, 0x1c, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (const, 0x1c, 4) | inferred |
| 12 | 0x5db484 | (ram, 0xcc2af0, 2) = indirect((ram, 0xcc2af0, 2), (const, 0x1c, 4)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (const, 0x1c, 4) | inferred |
| 13 | 0x5db484 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c, 4) | inferred |
| 14 | 0x5db484 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c, 4) | inferred |
| 15 | 0x5db490 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2210, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2210, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5db490 | if ((unique, 0x31600, 1)) goto (ram, 0x5db4ac, 1) |  | (ram, 0x5db4ac, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x5db494 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2210, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2210, 8) | inferred |
| 18 | 0x5db494 | (ram, 0xcc2cc0, 1) = indirect((ram, 0xcc2cc0, 1), (const, 0x23, 4)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (const, 0x23, 4) | inferred |
| 19 | 0x5db494 | (ram, 0xcc2cc0, 1) = phi((ram, 0xcc2cc0, 1), (ram, 0xcc2cc0, 1)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (ram, 0xcc2cc0, 1) | inferred |
| 20 | 0x5db494 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x23, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x23, 4) | inferred |
| 21 | 0x5db494 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 22 | 0x5db494 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x23, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x23, 4) | inferred |
| 23 | 0x5db494 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 24 | 0x5db494 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x23, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x23, 4) | inferred |
| 25 | 0x5db494 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 26 | 0x5db494 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x23, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x23, 4) | inferred |
| 27 | 0x5db494 | (ram, 0x9d2210, 8) = phi((ram, 0x9d2210, 8), (ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | inferred |
| 28 | 0x5db494 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x23, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x23, 4) | inferred |
| 29 | 0x5db494 | (ram, 0x9d2340, 8) = phi((ram, 0x9d2340, 8), (ram, 0x9d2340, 8)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (ram, 0x9d2340, 8) | inferred |
| 30 | 0x5db494 | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0x23, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0x23, 4) | inferred |
| 31 | 0x5db494 | (ram, 0xcc2994, 8) = phi((ram, 0xcc2994, 8), (ram, 0xcc2994, 8)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (ram, 0xcc2994, 8) | inferred |
| 32 | 0x5db494 | (ram, 0xcc299c, 4) = indirect((ram, 0xcc299c, 4), (const, 0x23, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (const, 0x23, 4) | inferred |
| 33 | 0x5db494 | (ram, 0xcc299c, 4) = phi((ram, 0xcc299c, 4), (ram, 0xcc299c, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (ram, 0xcc299c, 4) | inferred |
| 34 | 0x5db494 | (ram, 0xcc29a0, 4) = indirect((ram, 0xcc29a0, 4), (const, 0x23, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (const, 0x23, 4) | inferred |
| 35 | 0x5db494 | (ram, 0xcc29a0, 4) = phi((ram, 0xcc29a0, 4), (ram, 0xcc29a0, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (ram, 0xcc29a0, 4) | inferred |
| 36 | 0x5db494 | (ram, 0xcc2af0, 2) = indirect((ram, 0xcc2af0, 2), (const, 0x23, 4)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (const, 0x23, 4) | inferred |
| 37 | 0x5db494 | (ram, 0xcc2af0, 2) = phi((ram, 0xcc2af0, 2), (ram, 0xcc2af0, 2)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (ram, 0xcc2af0, 2) | inferred |
| 38 | 0x5db494 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x23, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x23, 4) | inferred |
| 39 | 0x5db494 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 40 | 0x5db494 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x23, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x23, 4) | inferred |
| 41 | 0x5db494 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 42 | 0x5db494 | (register, 0x4098, 1) = phi((register, 0x4000, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4000, 1), (register, 0x4098, 1) | inferred |
| 43 | 0x5db49c | branch((ram, 0x5db4b0, 1)) |  | (ram, 0x5db4b0, 1) | inferred |
| 44 | 0x5db4a0 | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x5db4a8 | (unique, 0x31400, 1) = int_equal((ram, 0x9d2210, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9d2210, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5db4a8 | if ((unique, 0x31400, 1)) goto (ram, 0x5db494, 1) |  | (ram, 0x5db494, 1), (unique, 0x31400, 1) | inferred |
| 47 | 0x5db4ac | (ram, 0xcc2cc0, 1) = phi((ram, 0xcc2cc0, 1), (ram, 0xcc2cc0, 1)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (ram, 0xcc2cc0, 1) | inferred |
| 48 | 0x5db4ac | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 49 | 0x5db4ac | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 50 | 0x5db4ac | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 51 | 0x5db4ac | (ram, 0x9d2210, 8) = phi((ram, 0x9d2210, 8), (ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | inferred |
| 52 | 0x5db4ac | (ram, 0x9d2340, 8) = phi((ram, 0x9d2340, 8), (ram, 0x9d2340, 8)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (ram, 0x9d2340, 8) | inferred |
| 53 | 0x5db4ac | (ram, 0xcc2994, 8) = phi((ram, 0xcc2994, 8), (ram, 0xcc2994, 8)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (ram, 0xcc2994, 8) | inferred |
| 54 | 0x5db4ac | (ram, 0xcc299c, 4) = phi((ram, 0xcc299c, 4), (ram, 0xcc299c, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (ram, 0xcc299c, 4) | inferred |
| 55 | 0x5db4ac | (ram, 0xcc29a0, 4) = phi((ram, 0xcc29a0, 4), (ram, 0xcc29a0, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (ram, 0xcc29a0, 4) | inferred |
| 56 | 0x5db4ac | (ram, 0xcc2af0, 2) = phi((ram, 0xcc2af0, 2), (ram, 0xcc2af0, 2)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (ram, 0xcc2af0, 2) | inferred |
| 57 | 0x5db4ac | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 58 | 0x5db4ac | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 59 | 0x5db4ac | (register, 0x4098, 1) = phi((register, 0x4000, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4000, 1), (register, 0x4098, 1) | inferred |
| 60 | 0x5db4ac | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x5db4b0 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 62 | 0x5db4b0 | (ram, 0xcc2cc0, 1) = indirect((ram, 0xcc2cc0, 1), (const, 0x27, 4)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (const, 0x27, 4) | inferred |
| 63 | 0x5db4b0 | (ram, 0xcc2cc0, 1) = phi((ram, 0xcc2cc0, 1), (ram, 0xcc2cc0, 1)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (ram, 0xcc2cc0, 1) | inferred |
| 64 | 0x5db4b0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x27, 4) | inferred |
| 65 | 0x5db4b0 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 66 | 0x5db4b0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x27, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x27, 4) | inferred |
| 67 | 0x5db4b0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 68 | 0x5db4b0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x27, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x27, 4) | inferred |
| 69 | 0x5db4b0 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 70 | 0x5db4b0 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x27, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x27, 4) | inferred |
| 71 | 0x5db4b0 | (ram, 0x9d2210, 8) = phi((ram, 0x9d2210, 8), (ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | inferred |
| 72 | 0x5db4b0 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x27, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x27, 4) | inferred |
| 73 | 0x5db4b0 | (ram, 0x9d2340, 8) = phi((ram, 0x9d2340, 8), (ram, 0x9d2340, 8)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (ram, 0x9d2340, 8) | inferred |
| 74 | 0x5db4b0 | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0x27, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0x27, 4) | inferred |
| 75 | 0x5db4b0 | (ram, 0xcc2994, 8) = phi((ram, 0xcc2994, 8), (ram, 0xcc2994, 8)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (ram, 0xcc2994, 8) | inferred |
| 76 | 0x5db4b0 | (ram, 0xcc299c, 4) = indirect((ram, 0xcc299c, 4), (const, 0x27, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (const, 0x27, 4) | inferred |
| 77 | 0x5db4b0 | (ram, 0xcc299c, 4) = phi((ram, 0xcc299c, 4), (ram, 0xcc299c, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (ram, 0xcc299c, 4) | inferred |
| 78 | 0x5db4b0 | (ram, 0xcc29a0, 4) = indirect((ram, 0xcc29a0, 4), (const, 0x27, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (const, 0x27, 4) | inferred |
| 79 | 0x5db4b0 | (ram, 0xcc29a0, 4) = phi((ram, 0xcc29a0, 4), (ram, 0xcc29a0, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (ram, 0xcc29a0, 4) | inferred |
| 80 | 0x5db4b0 | (ram, 0xcc2af0, 2) = indirect((ram, 0xcc2af0, 2), (const, 0x27, 4)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (const, 0x27, 4) | inferred |
| 81 | 0x5db4b0 | (ram, 0xcc2af0, 2) = phi((ram, 0xcc2af0, 2), (ram, 0xcc2af0, 2)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (ram, 0xcc2af0, 2) | inferred |
| 82 | 0x5db4b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27, 4) | inferred |
| 83 | 0x5db4b0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 84 | 0x5db4b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27, 4) | inferred |
| 85 | 0x5db4b0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 86 | 0x5db4b0 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1) | inferred |
| 87 | 0x5db4b0 | (register, 0x40a0, 1) = phi((register, 0x4000, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x4000, 1), (register, 0x40a0, 1) | inferred |
| 88 | 0x5db4b4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 89 | 0x5db4b8 | if ((register, 0x108, 1)) goto (ram, 0x5db4fc, 1) |  | (ram, 0x5db4fc, 1), (register, 0x108, 1) | inferred |
| 90 | 0x5db4d0 | (register, 0x108, 1) = int_equal((ram, 0xcc2af0, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (ram, 0xcc2af0, 2), (const, 0x0, 2) | inferred |
| 91 | 0x5db4dc | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 92 | 0x5db4dc | if ((unique, 0x31300, 1)) goto (ram, 0x5db4fc, 1) |  | (ram, 0x5db4fc, 1), (unique, 0x31300, 1) | inferred |
| 93 | 0x5db4e4 | if ((unique, 0x100000aa, 1)) goto (ram, 0x5db4fc, 1) |  | (ram, 0x5db4fc, 1), (unique, 0x100000aa, 1) | inferred |
| 94 | 0x5db4e4 | (unique, 0x100000a2, 1) = int_equal((register, 0x4098, 1), (const, 0x0, 1)) | (unique, 0x100000a2, 1) | (register, 0x4098, 1), (const, 0x0, 1) | inferred |
| 95 | 0x5db4e4 | (unique, 0x100000aa, 1) = bool_and((unique, 0x100000a2, 1), (register, 0x108, 1)) | (unique, 0x100000aa, 1) | (unique, 0x100000a2, 1), (register, 0x108, 1) | inferred |
| 96 | 0x5db4ec | (register, 0x108, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5db4f8 | (unique, 0x30c00, 1) = bool_and((unique, 0x100000a4, 1), (register, 0x108, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a4, 1), (register, 0x108, 1) | inferred |
| 98 | 0x5db4f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5db580, 1) |  | (ram, 0x5db580, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x5db4f8 | (unique, 0x100000a4, 1) = int_equal((register, 0x40a0, 1), (const, 0x0, 1)) | (unique, 0x100000a4, 1) | (register, 0x40a0, 1), (const, 0x0, 1) | inferred |
| 100 | 0x5db500 | (ram, 0x3282d0, 8)((const, 0x0, 1)) |  | (ram, 0x3282d0, 8), (const, 0x0, 1) | inferred |
| 101 | 0x5db500 | (ram, 0xcc2cc0, 1) = indirect((ram, 0xcc2cc0, 1), (const, 0x6d, 4)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (const, 0x6d, 4) | inferred |
| 102 | 0x5db500 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x6d, 4) | inferred |
| 103 | 0x5db500 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x6d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x6d, 4) | inferred |
| 104 | 0x5db500 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x6d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x6d, 4) | inferred |
| 105 | 0x5db500 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x6d, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x6d, 4) | inferred |
| 106 | 0x5db500 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x6d, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x6d, 4) | inferred |
| 107 | 0x5db500 | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0x6d, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0x6d, 4) | inferred |
| 108 | 0x5db500 | (ram, 0xcc299c, 4) = indirect((ram, 0xcc299c, 4), (const, 0x6d, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (const, 0x6d, 4) | inferred |
| 109 | 0x5db500 | (ram, 0xcc29a0, 4) = indirect((ram, 0xcc29a0, 4), (const, 0x6d, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (const, 0x6d, 4) | inferred |
| 110 | 0x5db500 | (ram, 0xcc2af0, 2) = indirect((ram, 0xcc2af0, 2), (const, 0x6d, 4)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (const, 0x6d, 4) | inferred |
| 111 | 0x5db500 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6d, 4) | inferred |
| 112 | 0x5db500 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6d, 4) | inferred |
| 113 | 0x5db510 | (ram, 0xcc2cc0, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2cc0, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x5db514 | (ram, 0xcc2994, 8) = piece((ram, 0xcc2998, 4), (ram, 0xcc2994, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2998, 4), (ram, 0xcc2994, 4) | inferred |
| 115 | 0x5db514 | (ram, 0xcc2994, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2994, 4) | (const, 0x0, 4) | inferred |
| 116 | 0x5db514 | (ram, 0xcc2998, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2998, 4) | (const, 0x0, 4) | inferred |
| 117 | 0x5db518 | (ram, 0xcc2cc0, 1) = phi((ram, 0xcc2cc0, 1), (ram, 0xcc2cc0, 1)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (ram, 0xcc2cc0, 1) | inferred |
| 118 | 0x5db518 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 119 | 0x5db518 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 120 | 0x5db518 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 121 | 0x5db518 | (ram, 0x9d2210, 8) = phi((ram, 0x9d2210, 8), (ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | inferred |
| 122 | 0x5db518 | (ram, 0x9d2340, 8) = phi((ram, 0x9d2340, 8), (ram, 0x9d2340, 8)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (ram, 0x9d2340, 8) | inferred |
| 123 | 0x5db518 | (ram, 0xcc2994, 8) = phi((ram, 0xcc2994, 8), (ram, 0xcc2994, 8)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (ram, 0xcc2994, 8) | inferred |
| 124 | 0x5db518 | (ram, 0xcc299c, 4) = phi((ram, 0xcc299c, 4), (ram, 0xcc299c, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (ram, 0xcc299c, 4) | inferred |
| 125 | 0x5db518 | (ram, 0xcc29a0, 4) = phi((ram, 0xcc29a0, 4), (ram, 0xcc29a0, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (ram, 0xcc29a0, 4) | inferred |
| 126 | 0x5db518 | (ram, 0xcc2af0, 2) = phi((ram, 0xcc2af0, 2), (ram, 0xcc2af0, 2)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (ram, 0xcc2af0, 2) | inferred |
| 127 | 0x5db518 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 128 | 0x5db518 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 129 | 0x5db524 | (ram, 0x5dad60, 8)((unique, 0x100000c8, 8)) |  | (ram, 0x5dad60, 8), (unique, 0x100000c8, 8) | inferred |
| 130 | 0x5db524 | (ram, 0xcc2cc0, 1) = indirect((ram, 0xcc2cc0, 1), (const, 0x7e, 4)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (const, 0x7e, 4) | inferred |
| 131 | 0x5db524 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x7e, 4) | inferred |
| 132 | 0x5db524 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x7e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x7e, 4) | inferred |
| 133 | 0x5db524 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x7e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x7e, 4) | inferred |
| 134 | 0x5db524 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x7e, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x7e, 4) | inferred |
| 135 | 0x5db524 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x7e, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x7e, 4) | inferred |
| 136 | 0x5db524 | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0x7e, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0x7e, 4) | inferred |
| 137 | 0x5db524 | (ram, 0xcc299c, 4) = indirect((ram, 0xcc299c, 4), (const, 0x7e, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (const, 0x7e, 4) | inferred |
| 138 | 0x5db524 | (ram, 0xcc29a0, 4) = indirect((ram, 0xcc29a0, 4), (const, 0x7e, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (const, 0x7e, 4) | inferred |
| 139 | 0x5db524 | (ram, 0xcc2af0, 2) = indirect((ram, 0xcc2af0, 2), (const, 0x7e, 4)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (const, 0x7e, 4) | inferred |
| 140 | 0x5db524 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7e, 4) | inferred |
| 141 | 0x5db524 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7e, 4) | inferred |
| 142 | 0x5db524 | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0xcc29e0, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0xcc29e0, 8) | inferred |
| 143 | 0x5db52c | (ram, 0x31cab0, 8)((const, 0x0, 4)) |  | (ram, 0x31cab0, 8), (const, 0x0, 4) | inferred |
| 144 | 0x5db52c | (ram, 0xcc2cc0, 1) = indirect((ram, 0xcc2cc0, 1), (const, 0x82, 4)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (const, 0x82, 4) | inferred |
| 145 | 0x5db52c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x82, 4) | inferred |
| 146 | 0x5db52c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x82, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x82, 4) | inferred |
| 147 | 0x5db52c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x82, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x82, 4) | inferred |
| 148 | 0x5db52c | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x82, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x82, 4) | inferred |
| 149 | 0x5db52c | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x82, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x82, 4) | inferred |
| 150 | 0x5db52c | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0x82, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0x82, 4) | inferred |
| 151 | 0x5db52c | (ram, 0xcc299c, 4) = indirect((ram, 0xcc299c, 4), (const, 0x82, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (const, 0x82, 4) | inferred |
| 152 | 0x5db52c | (ram, 0xcc29a0, 4) = indirect((ram, 0xcc29a0, 4), (const, 0x82, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (const, 0x82, 4) | inferred |
| 153 | 0x5db52c | (ram, 0xcc2af0, 2) = indirect((ram, 0xcc2af0, 2), (const, 0x82, 4)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (const, 0x82, 4) | inferred |
| 154 | 0x5db52c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x82, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x82, 4) | inferred |
| 155 | 0x5db52c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x82, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x82, 4) | inferred |
| 156 | 0x5db534 | (ram, 0x31cab0, 8)((const, 0x1, 4)) |  | (ram, 0x31cab0, 8), (const, 0x1, 4) | inferred |
| 157 | 0x5db534 | (ram, 0xcc2cc0, 1) = indirect((ram, 0xcc2cc0, 1), (const, 0x85, 4)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (const, 0x85, 4) | inferred |
| 158 | 0x5db534 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x85, 4) | inferred |
| 159 | 0x5db534 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x85, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x85, 4) | inferred |
| 160 | 0x5db534 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x85, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x85, 4) | inferred |
| 161 | 0x5db534 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x85, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x85, 4) | inferred |
| 162 | 0x5db534 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x85, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x85, 4) | inferred |
| 163 | 0x5db534 | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0x85, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0x85, 4) | inferred |
| 164 | 0x5db534 | (ram, 0xcc299c, 4) = indirect((ram, 0xcc299c, 4), (const, 0x85, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (const, 0x85, 4) | inferred |
| 165 | 0x5db534 | (ram, 0xcc29a0, 4) = indirect((ram, 0xcc29a0, 4), (const, 0x85, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (const, 0x85, 4) | inferred |
| 166 | 0x5db534 | (ram, 0xcc2af0, 2) = indirect((ram, 0xcc2af0, 2), (const, 0x85, 4)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (const, 0x85, 4) | inferred |
| 167 | 0x5db534 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x85, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x85, 4) | inferred |
| 168 | 0x5db534 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x85, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x85, 4) | inferred |
| 169 | 0x5db544 | (ram, 0x32dbc0, 8)((unique, 0x100000b0, 8)) |  | (ram, 0x32dbc0, 8), (unique, 0x100000b0, 8) | inferred |
| 170 | 0x5db544 | (ram, 0xcc2cc0, 1) = indirect((ram, 0xcc2cc0, 1), (const, 0x8b, 4)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (const, 0x8b, 4) | inferred |
| 171 | 0x5db544 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x8b, 4) | inferred |
| 172 | 0x5db544 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8b, 4) | inferred |
| 173 | 0x5db544 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8b, 4) | inferred |
| 174 | 0x5db544 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x8b, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x8b, 4) | inferred |
| 175 | 0x5db544 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x8b, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x8b, 4) | inferred |
| 176 | 0x5db544 | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0x8b, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0x8b, 4) | inferred |
| 177 | 0x5db544 | (ram, 0xcc299c, 4) = indirect((ram, 0xcc299c, 4), (const, 0x8b, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (const, 0x8b, 4) | inferred |
| 178 | 0x5db544 | (ram, 0xcc29a0, 4) = indirect((ram, 0xcc29a0, 4), (const, 0x8b, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (const, 0x8b, 4) | inferred |
| 179 | 0x5db544 | (ram, 0xcc2af0, 2) = indirect((ram, 0xcc2af0, 2), (const, 0x8b, 4)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (const, 0x8b, 4) | inferred |
| 180 | 0x5db544 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8b, 4) | inferred |
| 181 | 0x5db544 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8b, 4) | inferred |
| 182 | 0x5db544 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 183 | 0x5db54c | (ram, 0x32efa0, 8)((unique, 0x100000b8, 8)) |  | (ram, 0x32efa0, 8), (unique, 0x100000b8, 8) | inferred |
| 184 | 0x5db54c | (ram, 0xcc2cc0, 1) = indirect((ram, 0xcc2cc0, 1), (const, 0x8e, 4)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (const, 0x8e, 4) | inferred |
| 185 | 0x5db54c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x8e, 4) | inferred |
| 186 | 0x5db54c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8e, 4) | inferred |
| 187 | 0x5db54c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8e, 4) | inferred |
| 188 | 0x5db54c | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x8e, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x8e, 4) | inferred |
| 189 | 0x5db54c | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x8e, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x8e, 4) | inferred |
| 190 | 0x5db54c | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0x8e, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0x8e, 4) | inferred |
| 191 | 0x5db54c | (ram, 0xcc299c, 4) = indirect((ram, 0xcc299c, 4), (const, 0x8e, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (const, 0x8e, 4) | inferred |
| 192 | 0x5db54c | (ram, 0xcc29a0, 4) = indirect((ram, 0xcc29a0, 4), (const, 0x8e, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (const, 0x8e, 4) | inferred |
| 193 | 0x5db54c | (ram, 0xcc2af0, 2) = indirect((ram, 0xcc2af0, 2), (const, 0x8e, 4)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (const, 0x8e, 4) | inferred |
| 194 | 0x5db54c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8e, 4) | inferred |
| 195 | 0x5db54c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8e, 4) | inferred |
| 196 | 0x5db54c | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 197 | 0x5db554 | (ram, 0x31b800, 8)((unique, 0x100000c0, 8)) |  | (ram, 0x31b800, 8), (unique, 0x100000c0, 8) | inferred |
| 198 | 0x5db554 | (ram, 0xcc2cc0, 1) = indirect((ram, 0xcc2cc0, 1), (const, 0x91, 4)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (const, 0x91, 4) | inferred |
| 199 | 0x5db554 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x91, 4) | inferred |
| 200 | 0x5db554 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x91, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x91, 4) | inferred |
| 201 | 0x5db554 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x91, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x91, 4) | inferred |
| 202 | 0x5db554 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x91, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x91, 4) | inferred |
| 203 | 0x5db554 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x91, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x91, 4) | inferred |
| 204 | 0x5db554 | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0x91, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0x91, 4) | inferred |
| 205 | 0x5db554 | (ram, 0xcc299c, 4) = indirect((ram, 0xcc299c, 4), (const, 0x91, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (const, 0x91, 4) | inferred |
| 206 | 0x5db554 | (ram, 0xcc29a0, 4) = indirect((ram, 0xcc29a0, 4), (const, 0x91, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (const, 0x91, 4) | inferred |
| 207 | 0x5db554 | (ram, 0xcc2af0, 2) = indirect((ram, 0xcc2af0, 2), (const, 0x91, 4)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (const, 0x91, 4) | inferred |
| 208 | 0x5db554 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x91, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x91, 4) | inferred |
| 209 | 0x5db554 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x91, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x91, 4) | inferred |
| 210 | 0x5db554 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 211 | 0x5db560 | (ram, 0x5db63c, 8)((unique, 0x100000d0, 8), (const, 0x0, 2)) |  | (ram, 0x5db63c, 8), (unique, 0x100000d0, 8), (const, 0x0, 2) | inferred |
| 212 | 0x5db560 | (ram, 0xcc2cc0, 1) = indirect((ram, 0xcc2cc0, 1), (const, 0x96, 4)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (const, 0x96, 4) | inferred |
| 213 | 0x5db560 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x96, 4) | inferred |
| 214 | 0x5db560 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x96, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x96, 4) | inferred |
| 215 | 0x5db560 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x96, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x96, 4) | inferred |
| 216 | 0x5db560 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x96, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x96, 4) | inferred |
| 217 | 0x5db560 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x96, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x96, 4) | inferred |
| 218 | 0x5db560 | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0x96, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0x96, 4) | inferred |
| 219 | 0x5db560 | (ram, 0xcc299c, 4) = indirect((ram, 0xcc299c, 4), (const, 0x96, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (const, 0x96, 4) | inferred |
| 220 | 0x5db560 | (ram, 0xcc29a0, 4) = indirect((ram, 0xcc29a0, 4), (const, 0x96, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (const, 0x96, 4) | inferred |
| 221 | 0x5db560 | (ram, 0xcc2af0, 2) = indirect((ram, 0xcc2af0, 2), (const, 0x96, 4)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (const, 0x96, 4) | inferred |
| 222 | 0x5db560 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x96, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x96, 4) | inferred |
| 223 | 0x5db560 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x96, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x96, 4) | inferred |
| 224 | 0x5db560 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xcc29e0, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xcc29e0, 8) | inferred |
| 225 | 0x5db56c | (ram, 0x5db63c, 8)((unique, 0x100000e0, 8), (const, 0x1, 2)) |  | (ram, 0x5db63c, 8), (unique, 0x100000e0, 8), (const, 0x1, 2) | inferred |
| 226 | 0x5db56c | (ram, 0xcc2cc0, 1) = indirect((ram, 0xcc2cc0, 1), (const, 0xa0, 4)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (const, 0xa0, 4) | inferred |
| 227 | 0x5db56c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xa0, 4) | inferred |
| 228 | 0x5db56c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa0, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa0, 4) | inferred |
| 229 | 0x5db56c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa0, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa0, 4) | inferred |
| 230 | 0x5db56c | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0xa0, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0xa0, 4) | inferred |
| 231 | 0x5db56c | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0xa0, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0xa0, 4) | inferred |
| 232 | 0x5db56c | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0xa0, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0xa0, 4) | inferred |
| 233 | 0x5db56c | (ram, 0xcc299c, 4) = indirect((ram, 0xcc299c, 4), (const, 0xa0, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (const, 0xa0, 4) | inferred |
| 234 | 0x5db56c | (ram, 0xcc29a0, 4) = indirect((ram, 0xcc29a0, 4), (const, 0xa0, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (const, 0xa0, 4) | inferred |
| 235 | 0x5db56c | (ram, 0xcc2af0, 2) = indirect((ram, 0xcc2af0, 2), (const, 0xa0, 4)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (const, 0xa0, 4) | inferred |
| 236 | 0x5db56c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa0, 4) | inferred |
| 237 | 0x5db56c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa0, 4) | inferred |
| 238 | 0x5db56c | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xcc29e0, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xcc29e0, 8) | inferred |
| 239 | 0x5db56c | (unique, 0x100000e0, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x1, 8), (const, 0x158, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x1, 8), (const, 0x158, 8) | inferred |
| 240 | 0x5db57c | return  |  | (const, 0x0, 8) | inferred |
| 241 | 0x5db57c | (ram, 0xcc2cc0, 1) = copy((ram, 0xcc2cc0, 1)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1) | inferred |
| 242 | 0x5db57c | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 243 | 0x5db57c | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 244 | 0x5db57c | (ram, 0x9d2210, 8) = copy((ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8) | inferred |
| 245 | 0x5db57c | (ram, 0x9d2340, 8) = copy((ram, 0x9d2340, 8)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8) | inferred |
| 246 | 0x5db57c | (ram, 0xcc2994, 8) = copy((ram, 0xcc2994, 8)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8) | inferred |
| 247 | 0x5db57c | (ram, 0xcc299c, 4) = copy((ram, 0xcc299c, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4) | inferred |
| 248 | 0x5db57c | (ram, 0xcc29a0, 4) = copy((ram, 0xcc29a0, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4) | inferred |
| 249 | 0x5db57c | (ram, 0xcc2af0, 2) = copy((ram, 0xcc2af0, 2)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2) | inferred |
| 250 | 0x5db57c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 251 | 0x5db57c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 252 | 0x5db588 | (ram, 0x3282d0, 8)((const, 0x1, 1)) |  | (ram, 0x3282d0, 8), (const, 0x1, 1) | inferred |
| 253 | 0x5db588 | (ram, 0xcc2cc0, 1) = indirect((ram, 0xcc2cc0, 1), (const, 0xb9, 4)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (const, 0xb9, 4) | inferred |
| 254 | 0x5db588 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb9, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb9, 4) | inferred |
| 255 | 0x5db588 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb9, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb9, 4) | inferred |
| 256 | 0x5db588 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0xb9, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0xb9, 4) | inferred |
| 257 | 0x5db588 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0xb9, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0xb9, 4) | inferred |
| 258 | 0x5db588 | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0xb9, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0xb9, 4) | inferred |
| 259 | 0x5db588 | (ram, 0xcc299c, 4) = indirect((ram, 0xcc299c, 4), (const, 0xb9, 4)) | (ram, 0xcc299c, 4) | (ram, 0xcc299c, 4), (const, 0xb9, 4) | inferred |
| 260 | 0x5db588 | (ram, 0xcc29a0, 4) = indirect((ram, 0xcc29a0, 4), (const, 0xb9, 4)) | (ram, 0xcc29a0, 4) | (ram, 0xcc29a0, 4), (const, 0xb9, 4) | inferred |
| 261 | 0x5db588 | (ram, 0xcc2af0, 2) = indirect((ram, 0xcc2af0, 2), (const, 0xb9, 4)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (const, 0xb9, 4) | inferred |
| 262 | 0x5db588 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb9, 4) | inferred |
| 263 | 0x5db588 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb9, 4) | inferred |
| 264 | 0x5db598 | (unique, 0x100000f0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x100000f0, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 265 | 0x5db598 | (unique, 0x23700, 8) = ptradd((unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 266 | 0x5db59c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 267 | 0x5db5b0 | (register, 0x107, 1) = int_sless((ram, 0xd9b328, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b328, 4), (const, 0x0, 4) | inferred |
| 268 | 0x5db5b4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 269 | 0x5db5b4 | (unique, 0x34700, 4) = (ram, 0xd9b328, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b328, 4), (const, 0x1, 4) | exact |
| 270 | 0x5db5b4 | (unique, 0x34700, 4) = phi((unique, 0x10000114, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000114, 4), (unique, 0x34700, 4) | inferred |
| 271 | 0x5db5b4 | (unique, 0x10000114, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x10000114, 4) | (ram, 0xd9b328, 4) | inferred |
| 272 | 0x5db5b8 | (register, 0x107, 1) = int_sless((ram, 0xd9b32c, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b32c, 4), (const, 0x0, 4) | inferred |
| 273 | 0x5db5bc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 274 | 0x5db5bc | (unique, 0x34700, 4) = (ram, 0xd9b32c, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b32c, 4), (const, 0x1, 4) | exact |
| 275 | 0x5db5bc | (unique, 0x34700, 4) = phi((unique, 0x10000110, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000110, 4), (unique, 0x34700, 4) | inferred |
| 276 | 0x5db5bc | (unique, 0x10000110, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x10000110, 4) | (ram, 0xd9b32c, 4) | inferred |
| 277 | 0x5db5c0 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 278 | 0x5db5c4 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 279 | 0x5db5c8 | (register, 0x5000, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5000, 4) | (unique, 0x26500, 4) | inferred |
| 280 | 0x5db5cc | (register, 0x5020, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5020, 4) | (unique, 0x26500, 4) | inferred |
| 281 | 0x5db5d0 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 282 | 0x5db5d0 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 283 | 0x5db5d0 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 284 | 0x5db5d8 | (ram, 0x326510, 8)((const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x326510, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 285 | 0x5db5d8 | (ram, 0xcc2cc0, 1) = indirect((ram, 0xcc2cc0, 1), (const, 0x10f, 4)) | (ram, 0xcc2cc0, 1) | (ram, 0xcc2cc0, 1), (const, 0x10f, 4) | inferred |
| 286 | 0x5db5d8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x10f, 4) | inferred |
| 287 | 0x5db5d8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x10f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x10f, 4) | inferred |
| 288 | 0x5db5d8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x10f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x10f, 4) | inferred |
| 289 | 0x5db5d8 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x10f, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x10f, 4) | inferred |
| 290 | 0x5db5d8 | (ram, 0x9d2340, 8) = indirect((ram, 0x9d2340, 8), (const, 0x10f, 4)) | (ram, 0x9d2340, 8) | (ram, 0x9d2340, 8), (const, 0x10f, 4) | inferred |
| 291 | 0x5db5d8 | (ram, 0xcc2994, 8) = indirect((ram, 0xcc2994, 8), (const, 0x10f, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2994, 8), (const, 0x10f, 4) | inferred |
| 292 | 0x5db5d8 | (ram, 0xcc299c, 4) = indirect((register, 0x5000, 4), (const, 0x10f, 4)) | (ram, 0xcc299c, 4) | (register, 0x5000, 4), (const, 0x10f, 4) | inferred |
| 293 | 0x5db5d8 | (ram, 0xcc29a0, 4) = indirect((register, 0x5020, 4), (const, 0x10f, 4)) | (ram, 0xcc29a0, 4) | (register, 0x5020, 4), (const, 0x10f, 4) | inferred |
| 294 | 0x5db5d8 | (ram, 0xcc2af0, 2) = indirect((ram, 0xcc2af0, 2), (const, 0x10f, 4)) | (ram, 0xcc2af0, 2) | (ram, 0xcc2af0, 2), (const, 0x10f, 4) | inferred |
| 295 | 0x5db5d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10f, 4) | inferred |
| 296 | 0x5db5d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10f, 4) | inferred |
| 297 | 0x5db5e4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 298 | 0x5db5e8 | (register, 0x108, 1) = int_equal((ram, 0xcc2cc0, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xcc2cc0, 1), (const, 0x1, 1) | inferred |
| 299 | 0x5db5ec | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 300 | 0x5db5f0 | if ((register, 0x108, 1)) goto (ram, 0x5db614, 1) |  | (ram, 0x5db614, 1), (register, 0x108, 1) | inferred |
| 301 | 0x5db5f4 | (stack, 0xffffffffffffffd8, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 302 | 0x5db5f4 | (stack, 0xffffffffffffffdc, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | inferred |
| 303 | 0x5db5fc | (register, 0x5000, 4) = int2float((stack, 0xffffffffffffffdc, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 304 | 0x5db600 | (register, 0x5020, 4) = int2float((stack, 0xffffffffffffffd8, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 305 | 0x5db604 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xcc299c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcc299c, 4) | inferred |
| 306 | 0x5db608 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (ram, 0xcc29a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xcc29a0, 4) | inferred |
| 307 | 0x5db614 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x5000, 4) | inferred |
| 308 | 0x5db614 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x5020, 4) | inferred |
| 309 | 0x5db61c | (ram, 0xcc2cc0, 1) = copy((const, 0x1, 1)) | (ram, 0xcc2cc0, 1) | (const, 0x1, 1) | inferred |
| 310 | 0x5db620 | (ram, 0xcc2994, 8) = piece((ram, 0xcc2998, 4), (ram, 0xcc2994, 4)) | (ram, 0xcc2994, 8) | (ram, 0xcc2998, 4), (ram, 0xcc2994, 4) | inferred |
| 311 | 0x5db620 | (ram, 0xcc2998, 4) = copy((register, 0x4050, 4)) | (ram, 0xcc2998, 4) | (register, 0x4050, 4) | inferred |
| 312 | 0x5db620 | (ram, 0xcc2994, 4) = copy((register, 0x4048, 4)) | (ram, 0xcc2994, 4) | (register, 0x4048, 4) | inferred |
| 313 | 0x5db624 | branch((ram, 0x5db518, 1)) |  | (ram, 0x5db518, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5db464\n0x5db480"]
    BB1["Block 1\n0x5db4a0\n0x5db4a8"]
    BB2["Block 2\n0x5db484\n0x5db490"]
    BB3["Block 3\n0x5db4ac\n0x5db4ac"]
    BB4["Block 4\n0x5db494\n0x5db49c"]
    BB5["Block 5\n0x5db4b0\n0x5db4b8"]
    BB6["Block 6\n0x5db4bc\n0x5db4dc"]
    BB7["Block 7\n0x5db4e0\n0x5db4e4"]
    BB8["Block 8\n0x5db4e8\n0x5db4f8"]
    BB9["Block 9\n0x5db580\n0x5db5b4"]
    BB10["Block 10\n0x5db5b4\n0x5db5b4"]
    BB11["Block 11\n0x5db5b4\n0x5db5bc"]
    BB12["Block 12\n0x5db5bc\n0x5db5bc"]
    BB13["Block 13\n0x5db5bc\n0x5db5f0"]
    BB14["Block 14\n0x5db5f4\n0x5db610"]
    BB15["Block 15\n0x5db614\n0x5db624"]
    BB16["Block 16\n0x5db4fc\n0x5db514"]
    BB17["Block 17\n0x5db518\n0x5db57c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db464 | 0x5db480 | 0 | 2 |
| 1 | 0x5db4a0 | 0x5db4a8 | 1 | 2 |
| 2 | 0x5db484 | 0x5db490 | 1 | 2 |
| 3 | 0x5db4ac | 0x5db4ac | 2 | 1 |
| 4 | 0x5db494 | 0x5db49c | 2 | 1 |
| 5 | 0x5db4b0 | 0x5db4b8 | 2 | 2 |
| 6 | 0x5db4bc | 0x5db4dc | 1 | 2 |
| 7 | 0x5db4e0 | 0x5db4e4 | 1 | 2 |
| 8 | 0x5db4e8 | 0x5db4f8 | 1 | 2 |
| 9 | 0x5db580 | 0x5db5b4 | 1 | 2 |
| 10 | 0x5db5b4 | 0x5db5b4 | 1 | 1 |
| 11 | 0x5db5b4 | 0x5db5bc | 2 | 2 |
| 12 | 0x5db5bc | 0x5db5bc | 1 | 1 |
| 13 | 0x5db5bc | 0x5db5f0 | 2 | 2 |
| 14 | 0x5db5f4 | 0x5db610 | 1 | 1 |
| 15 | 0x5db614 | 0x5db624 | 2 | 1 |
| 16 | 0x5db4fc | 0x5db514 | 4 | 1 |
| 17 | 0x5db518 | 0x5db57c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5db464\n0x5db483"]
    BB1["Block 1\n0x5db484\n0x5db493"]
    BB2["Block 2\n0x5db494\n0x5db49f"]
    BB3["Block 3\n0x5db4a0\n0x5db4ab"]
    BB4["Block 4\n0x5db4ac\n0x5db4af"]
    BB5["Block 5\n0x5db4b0\n0x5db4bb"]
    BB6["Block 6\n0x5db4bc\n0x5db4df"]
    BB7["Block 7\n0x5db4e0\n0x5db4e7"]
    BB8["Block 8\n0x5db4e8\n0x5db4fb"]
    BB9["Block 9\n0x5db4fc\n0x5db517"]
    BB10["Block 10\n0x5db518\n0x5db57f"]
    BB11["Block 11\n0x5db580\n0x5db5f3"]
    BB12["Block 12\n0x5db5f4\n0x5db613"]
    BB13["Block 13\n0x5db614\n0x5db627"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5db464 | 0x5db483 | 8 |
| 1 | 0x5db484 | 0x5db493 | 4 |
| 2 | 0x5db494 | 0x5db49f | 3 |
| 3 | 0x5db4a0 | 0x5db4ab | 3 |
| 4 | 0x5db4ac | 0x5db4af | 1 |
| 5 | 0x5db4b0 | 0x5db4bb | 3 |
| 6 | 0x5db4bc | 0x5db4df | 9 |
| 7 | 0x5db4e0 | 0x5db4e7 | 2 |
| 8 | 0x5db4e8 | 0x5db4fb | 5 |
| 9 | 0x5db4fc | 0x5db517 | 7 |
| 10 | 0x5db518 | 0x5db57f | 26 |
| 11 | 0x5db580 | 0x5db5f3 | 29 |
| 12 | 0x5db5f4 | 0x5db613 | 8 |
| 13 | 0x5db614 | 0x5db627 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 13 | 14 |
| 13 | 15 |
| 5 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x3282d0, 8) |
| call_arg | callee: (ram, 0x5dad60, 8) |
| call_arg | callee: (ram, 0x31cab0, 8) |
| call_arg | callee: (ram, 0x31cab0, 8) |
| call_arg | callee: (ram, 0x32dbc0, 8) |
| call_arg | callee: (ram, 0x32efa0, 8) |
| call_arg | callee: (ram, 0x31b800, 8) |
| call_arg | callee: (ram, 0x5db63c, 8) |
| call_arg | callee: (ram, 0x5db63c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3282d0, 8) |
| call_arg | callee: (ram, 0x326510, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdatePads["UpdatePads"]
    UpdatePads_caller["UpdatePads"]
    UpdatePads_caller --> UpdatePads
    GetEnabled_callee["GetEnabled"]
    UpdatePads -->|"call"| GetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    UpdatePads -->|"call"| GetEnabled_callee
    GetInputType_callee["GetInputType"]
    UpdatePads -->|"call"| GetInputType_callee
    OS_PointerLock_callee["OS_PointerLock"]
    UpdatePads -->|"call"| OS_PointerLock_callee
    UpdateMouse_callee["UpdateMouse"]
    UpdatePads -->|"call"| UpdateMouse_callee
    CapturePad_callee["CapturePad"]
    UpdatePads -->|"call"| CapturePad_callee
    CapturePad_callee["CapturePad"]
    UpdatePads -->|"call"| CapturePad_callee
    ClearSimButtonPressCheckers_callee["ClearSimButtonPressCheckers"]
    UpdatePads -->|"call"| ClearSimButtonPressCheckers_callee
    AffectPadFromKeyBoard_callee["AffectPadFromKeyBoard"]
    UpdatePads -->|"call"| AffectPadFromKeyBoard_callee
    AffectPadFromMouse_callee["AffectPadFromMouse"]
    UpdatePads -->|"call"| AffectPadFromMouse_callee
    Update_callee["Update"]
    UpdatePads -->|"call"| Update_callee
    Update_callee["Update"]
    UpdatePads -->|"call"| Update_callee
    OS_PointerLock_callee["OS_PointerLock"]
    UpdatePads -->|"call"| OS_PointerLock_callee
    LIB_PointerGetCoordinates_callee["LIB_PointerGetCoordinates"]
    UpdatePads -->|"call"| LIB_PointerGetCoordinates_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePads` | `CPad` | `0x3207a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x5db484` | No | Yes | GetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x5db494` | No | Yes | GetEnabled |
| `GetInputType` | `CHID` | `0x319b50` | `0x5db4b0` | No | Yes | GetInputType |
| `OS_PointerLock` | `—` | `0x3282d0` | `0x5db500` | No | Yes | OS_PointerLock |
| `UpdateMouse` | `CPad` | `0x5dad60` | `0x5db524` | No | No |  |
| `CapturePad` | `—` | `0x31cab0` | `0x5db52c` | No | Yes | CapturePad |
| `CapturePad` | `—` | `0x31cab0` | `0x5db534` | No | Yes | CapturePad |
| `ClearSimButtonPressCheckers` | `CControllerConfigManager` | `0x32dbc0` | `0x5db544` | No | Yes | ClearSimButtonPressCheckers |
| `AffectPadFromKeyBoard` | `CControllerConfigManager` | `0x32efa0` | `0x5db54c` | No | Yes | AffectPadFromKeyBoard |
| `AffectPadFromMouse` | `CControllerConfigManager` | `0x31b800` | `0x5db554` | No | Yes | AffectPadFromMouse |
| `Update` | `CPad` | `0x5db63c` | `0x5db560` | No | No |  |
| `Update` | `CPad` | `0x5db63c` | `0x5db56c` | No | No |  |
| `OS_PointerLock` | `—` | `0x3282d0` | `0x5db588` | No | Yes | OS_PointerLock |
| `LIB_PointerGetCoordinates` | `—` | `0x326510` | `0x5db5d8` | No | Yes | LIB_PointerGetCoordinates |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941480` | — | — | DATA | No | Yes |
| `0x3207ac` | CPad::UpdatePads | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878a30` | — | — | INDIRECTION | No | Yes |
| `0x8d0978` | — | — | DATA | No | Yes |
| `0x5dc3b8` | CPad::FixPadsAfterSave | CPad | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

