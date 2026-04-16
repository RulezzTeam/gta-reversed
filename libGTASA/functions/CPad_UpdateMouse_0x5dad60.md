# Function: `UpdateMouse`

> **Qualified Name:** `CPad::UpdateMouse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dad60` |
| **Signature** | `void UpdateMouse(CPad * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x5dad60` .. `0x5daeaf` |

## Function Metadata

**Comment:**

Pad.cpp:470
DWARF DIE: a0b5a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateMouse(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dad60
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void UpdateMouse(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_PointerGetButton @ 0x323e50 | (global)
 * TYPE: CPad * | CPad
 * TYPE: undefined8 | undefined8
 * TYPE: OSPointerState | OSPointerState
 */

/* Pad.cpp:470
   DWARF DIE: a0b5a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateMouse(CPad * this) */

void __thiscall CPad::UpdateMouse(CPad *this)

{
  undefined8 uVar1;
  OSPointerState OVar2;
  
                    /* Unresolved local var: int VerticalSign@[???]
                       Unresolved local var: int HorizontalSign@[???]
                       Unresolved local var: bool ClearMouseWheelDown@[???]
                       Unresolved local var: bool ClearMouseWheelUp@[???] */
                    /* Begin: inline void Clear(CMouseControllerState * this) */
                    /* Begin: inline bool IsPointerDown(uint32 deviceIdx, uint32 buttonIdx)
                       Unresolved local var: OSPointerState state@[???] */
  PCTempMouseControllerState.m_bMsSecondXButton = '\0';
  PCTempMouseControllerState.m_bWheelMovedDown = '\0';
  PCTempMouseControllerState.m_bMsFirstXButton = '\0';
  PCTempMouseControllerState.m_bLeftButton = '\0';
  PCTempMouseControllerState.m_bRightButton = '\0';
  PCTempMouseControllerState.m_bMiddleButton = '\0';
  PCTempMouseControllerState.m_bWheelMovedUp = '\0';
  PCTempMouseControllerState.m_AmountMoved.x = vecMouseDelta.x;
  PCTempMouseControllerState.m_AmountMoved.y = vecMouseDelta.y;
  OVar2 = LIB_PointerGetButton(0,0);
  if ((OVar2 | OSPS_ButtonUp) == OSPS_ButtonDown) {
    PCTempMouseControllerState.m_bLeftButton = true;
  }
  else {
                    /* Begin: inline bool IsPointerDown(uint32 deviceIdx, uint32 buttonIdx)
                       Unresolved local var: OSPointerState state@[???] */
    OVar2 = LIB_PointerGetButton(1,0);
    PCTempMouseControllerState.m_bLeftButton = (OVar2 | OSPS_ButtonUp) == OSPS_ButtonDown;
  }
                    /* Begin: inline bool IsPointerDown(uint32 deviceIdx, uint32 buttonIdx)
                       Unresolved local var: OSPointerState state@[???] */
  OVar2 = LIB_PointerGetButton(0,1);
  PCTempMouseControllerState.m_bRightButton = (OVar2 | OSPS_ButtonUp) == OSPS_ButtonDown;
                    /* Begin: inline bool IsPointerDown(uint32 deviceIdx, uint32 buttonIdx)
                       Unresolved local var: OSPointerState state@[???] */
  OVar2 = LIB_PointerGetButton(0,2);
  PCTempMouseControllerState.m_bMiddleButton = (OVar2 | OSPS_ButtonUp) == OSPS_ButtonDown;
  PCTempMouseControllerState.m_bMsFirstXButton = '\0';
  PCTempMouseControllerState.m_bMsSecondXButton = '\0';
  PCTempMouseControllerState.m_fWheelMoved = 0.0;
  uVar1._1_1_ = PCTempMouseControllerState.m_bRightButton;
  uVar1._0_1_ = PCTempMouseControllerState.m_bLeftButton;
  uVar1._2_1_ = PCTempMouseControllerState.m_bMiddleButton;
  uVar1._3_1_ = PCTempMouseControllerState.m_bWheelMovedUp;
  uVar1._4_1_ = PCTempMouseControllerState.m_bWheelMovedDown;
  uVar1._5_2_ = 0;
  uVar1._7_1_ = PCTempMouseControllerState._7_1_;
                    /* Begin: inline bool CheckForInput(CMouseControllerState * this) */
  OldMouseControllerState.m_AmountMoved.y = NewMouseControllerState.m_AmountMoved.y;
  OldMouseControllerState.m_fWheelMoved = NewMouseControllerState.m_fWheelMoved;
  OldMouseControllerState.m_AmountMoved.x = NewMouseControllerState.m_AmountMoved.x;
  OldMouseControllerState.m_bLeftButton = NewMouseControllerState.m_bLeftButton;
  OldMouseControllerState.m_bRightButton = NewMouseControllerState.m_bRightButton;
  OldMouseControllerState.m_bMiddleButton = NewMouseControllerState.m_bMiddleButton;
  OldMouseControllerState.m_bWheelMovedUp = NewMouseControllerState.m_bWheelMovedUp;
  OldMouseControllerState.m_bWheelMovedDown = NewMouseControllerState.m_bWheelMovedDown;
  OldMouseControllerState.m_bMsFirstXButton = NewMouseControllerState.m_bMsFirstXButton;
  OldMouseControllerState.m_bMsSecondXButton = NewMouseControllerState.m_bMsSecondXButton;
  OldMouseControllerState._7_1_ = NewMouseControllerState._7_1_;
  NewMouseControllerState.m_AmountMoved.y = PCTempMouseControllerState.m_AmountMoved.y;
  NewMouseControllerState._0_8_ = uVar1;
  NewMouseControllerState._8_8_ = (ulong)(uint)PCTempMouseControllerState.m_AmountMoved.x << 0x20;
  if ((((((PCTempMouseControllerState.m_bRightButton != '\0' ||
          PCTempMouseControllerState.m_bLeftButton != '\0') ||
         (bool)PCTempMouseControllerState.m_bMiddleButton) ||
        PCTempMouseControllerState.m_bWheelMovedUp != '\0') ||
        PCTempMouseControllerState.m_bWheelMovedDown != '\0') ||
      (PCTempMouseControllerState.m_AmountMoved.x != 0.0)) ||
     (PCTempMouseControllerState.m_AmountMoved.y != 0.0)) {
                    /* Begin: inline void SetInputOccured(CPad * this)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->LastTimeTouched = CTimer::m_snTimeInMilliseconds;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dad8c` | **COPY** | `(ram, 0xcc29aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x5dad90` | **COPY** | `(ram, 0xcc29a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x5dad90` | **COPY** | `(ram, 0xcc29a9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x5dad94` | **COPY** | `(ram, 0xcc29a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x5dad94` | **COPY** | `(ram, 0xcc29a5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x5dad94` | **COPY** | `(ram, 0xcc29a6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x5dad94` | **COPY** | `(ram, 0xcc29a7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x5dad98` | **COPY** | `(ram, 0xcc29b0, 4)` | `(ram, 0xcc2994, 4)` | Direct copy/assignment of a value |
| 8 | `0x5dad98` | **COPY** | `(ram, 0xcc29b4, 4)` | `(ram, 0xcc2998, 4)` | Direct copy/assignment of a value |
| 9 | `0x5dad9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 10 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc2994, 4)` | `(ram, 0xcc2994, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc2998, 4)` | `(ram, 0xcc2998, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29a4, 1)` | `(ram, 0xcc29a4, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29a5, 1)` | `(ram, 0xcc29a5, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29a6, 1)` | `(ram, 0xcc29a6, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29a7, 1)` | `(ram, 0xcc29a7, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29a8, 1)` | `(ram, 0xcc29a8, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29a9, 1)` | `(ram, 0xcc29a9, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29ab, 1)` | `(ram, 0xcc29ab, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29ac, 4)` | `(ram, 0xcc29ac, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29b0, 4)` | `(ram, 0xcc29b0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29b4, 4)` | `(ram, 0xcc29b4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29b8, 8)` | `(ram, 0xcc29b8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29c0, 8)` | `(ram, 0xcc29c0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29cc, 8)` | `(ram, 0xcc29cc, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29d4, 8)` | `(ram, 0xcc29d4, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcc29dc, 4)` | `(ram, 0xcc29dc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5dad9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5dada0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 31 | `0x5dada4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 32 | `0x5dada8` | **CBRANCH** | `` | `(ram, 0x5dadb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5dadac` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x5dadb0` | **BRANCH** | `` | `(ram, 0x5dadcc, 1)` | Unconditional jump to target address |
| 35 | `0x5dadbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 36 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc2994, 4)` | `(ram, 0xcc2994, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc2998, 4)` | `(ram, 0xcc2998, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29a4, 1)` | `(ram, 0xcc29a4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29a5, 1)` | `(ram, 0xcc29a5, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29a6, 1)` | `(ram, 0xcc29a6, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29a7, 1)` | `(ram, 0xcc29a7, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29a8, 1)` | `(ram, 0xcc29a8, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29a9, 1)` | `(ram, 0xcc29a9, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29ab, 1)` | `(ram, 0xcc29ab, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29ac, 4)` | `(ram, 0xcc29ac, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29b0, 4)` | `(ram, 0xcc29b0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29b4, 4)` | `(ram, 0xcc29b4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29b8, 8)` | `(ram, 0xcc29b8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29c0, 8)` | `(ram, 0xcc29c0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29cc, 8)` | `(ram, 0xcc29cc, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29d4, 8)` | `(ram, 0xcc29d4, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcc29dc, 4)` | `(ram, 0xcc29dc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5dadbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5dadc0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 57 | `0x5dadc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 58 | `0x5dadcc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc2994, 4)` | `(ram, 0xcc2994, 4), (ram, 0xcc2994, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc2998, 4)` | `(ram, 0xcc2998, 4), (ram, 0xcc2998, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc29a5, 1)` | `(ram, 0xcc29a5, 1), (ram, 0xcc29a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc29a6, 1)` | `(ram, 0xcc29a6, 1), (ram, 0xcc29a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc29a7, 1)` | `(ram, 0xcc29a7, 1), (ram, 0xcc29a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc29a8, 1)` | `(ram, 0xcc29a8, 1), (ram, 0xcc29a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc29a9, 1)` | `(ram, 0xcc29a9, 1), (ram, 0xcc29a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc29ab, 1)` | `(ram, 0xcc29ab, 1), (ram, 0xcc29ab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc29ac, 4)` | `(ram, 0xcc29ac, 4), (ram, 0xcc29ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc29b0, 4)` | `(ram, 0xcc29b0, 4), (ram, 0xcc29b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc29b4, 4)` | `(ram, 0xcc29b4, 4), (ram, 0xcc29b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc29b8, 8)` | `(ram, 0xcc29b8, 8), (ram, 0xcc29b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc29c0, 8)` | `(ram, 0xcc29c0, 8), (ram, 0xcc29c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc29cc, 8)` | `(ram, 0xcc29cc, 8), (ram, 0xcc29cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc29d4, 8)` | `(ram, 0xcc29d4, 8), (ram, 0xcc29d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcc29dc, 4)` | `(ram, 0xcc29dc, 4), (ram, 0xcc29dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5dadcc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5dadd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 79 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc2994, 4)` | `(ram, 0xcc2994, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc2998, 4)` | `(ram, 0xcc2998, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29a4, 1)` | `(register, 0x4040, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29a5, 1)` | `(ram, 0xcc29a5, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29a6, 1)` | `(ram, 0xcc29a6, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29a7, 1)` | `(ram, 0xcc29a7, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29a8, 1)` | `(ram, 0xcc29a8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29a9, 1)` | `(ram, 0xcc29a9, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29ab, 1)` | `(ram, 0xcc29ab, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29ac, 4)` | `(ram, 0xcc29ac, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29b0, 4)` | `(ram, 0xcc29b0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29b4, 4)` | `(ram, 0xcc29b4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29b8, 8)` | `(ram, 0xcc29b8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29c0, 8)` | `(ram, 0xcc29c0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29cc, 8)` | `(ram, 0xcc29cc, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29d4, 8)` | `(ram, 0xcc29d4, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcc29dc, 4)` | `(ram, 0xcc29dc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5dadd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5daddc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 100 | `0x5dade0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 101 | `0x5dadf4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 102 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc2994, 4)` | `(ram, 0xcc2994, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc2998, 4)` | `(ram, 0xcc2998, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29a4, 1)` | `(ram, 0xcc29a4, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29a5, 1)` | `(register, 0x108, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29a6, 1)` | `(ram, 0xcc29a6, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29a7, 1)` | `(ram, 0xcc29a7, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29a8, 1)` | `(ram, 0xcc29a8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29a9, 1)` | `(ram, 0xcc29a9, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29ab, 1)` | `(ram, 0xcc29ab, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29ac, 4)` | `(ram, 0xcc29ac, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29b0, 4)` | `(ram, 0xcc29b0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29b4, 4)` | `(ram, 0xcc29b4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29b8, 8)` | `(ram, 0xcc29b8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29c0, 8)` | `(ram, 0xcc29c0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29cc, 8)` | `(ram, 0xcc29cc, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29d4, 8)` | `(ram, 0xcc29d4, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcc29dc, 4)` | `(ram, 0xcc29dc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5dadf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5dadf8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 123 | `0x5dadfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 124 | `0x5dae04` | **COPY** | `(ram, 0xcc29a9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 125 | `0x5dae04` | **COPY** | `(ram, 0xcc29aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 126 | `0x5dae08` | **COPY** | `(ram, 0xcc29ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x5dae14` | **PIECE** | `(unique, 0x10000080, 2)` | `(unique, 0x10000081, 1), (unique, 0x10000080, 1)` | Concatenate two values into a larger one |
| 128 | `0x5dae14` | **PIECE** | `(unique, 0x10000080, 3)` | `(unique, 0x10000082, 1), (unique, 0x10000080, 2)` | Concatenate two values into a larger one |
| 129 | `0x5dae14` | **PIECE** | `(unique, 0x10000080, 4)` | `(unique, 0x10000083, 1), (unique, 0x10000080, 3)` | Concatenate two values into a larger one |
| 130 | `0x5dae14` | **PIECE** | `(unique, 0x10000080, 5)` | `(unique, 0x10000084, 1), (unique, 0x10000080, 4)` | Concatenate two values into a larger one |
| 131 | `0x5dae14` | **PIECE** | `(unique, 0x10000080, 7)` | `(unique, 0x10000085, 2), (unique, 0x10000080, 5)` | Concatenate two values into a larger one |
| 132 | `0x5dae14` | **PIECE** | `(unique, 0x10000080, 8)` | `(unique, 0x10000087, 1), (unique, 0x10000080, 7)` | Concatenate two values into a larger one |
| 133 | `0x5dae14` | **INT_LEFT** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000b3, 8), (const, 0x20, 4)` | Left bit shift |
| 134 | `0x5dae14` | **INT_ZEXT** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000fe, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x5dae14` | **COPY** | `(unique, 0x10000087, 1)` | `(ram, 0xcc29ab, 1)` | Direct copy/assignment of a value |
| 136 | `0x5dae14` | **COPY** | `(unique, 0x10000085, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 137 | `0x5dae14` | **COPY** | `(unique, 0x10000084, 1)` | `(ram, 0xcc29a8, 1)` | Direct copy/assignment of a value |
| 138 | `0x5dae14` | **COPY** | `(unique, 0x10000083, 1)` | `(ram, 0xcc29a7, 1)` | Direct copy/assignment of a value |
| 139 | `0x5dae14` | **COPY** | `(unique, 0x10000082, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 140 | `0x5dae14` | **COPY** | `(unique, 0x10000081, 1)` | `(ram, 0xcc29a5, 1)` | Direct copy/assignment of a value |
| 141 | `0x5dae14` | **COPY** | `(unique, 0x10000080, 1)` | `(ram, 0xcc29a4, 1)` | Direct copy/assignment of a value |
| 142 | `0x5dae14` | **CAST** | `(unique, 0x100000fe, 4)` | `(ram, 0xcc29b0, 4)` | Type cast without changing bit representation |
| 143 | `0x5dae38` | **COPY** | `(ram, 0xcc29dc, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 144 | `0x5dae40` | **SUBPIECE** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x5dae40` | **SUBPIECE** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x5dae40` | **PIECE** | `(ram, 0xcc29d4, 8)` | `(ram, 0xcc29d8, 4), (ram, 0xcc29d4, 4)` | Concatenate two values into a larger one |
| 147 | `0x5dae40` | **COPY** | `(ram, 0xcc29d4, 4)` | `(ram, 0xcc29c0, 4)` | Direct copy/assignment of a value |
| 148 | `0x5dae40` | **COPY** | `(ram, 0xcc29d8, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 149 | `0x5dae40` | **SUBPIECE** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x5dae40` | **SUBPIECE** | `(ram, 0xcc29b9, 1)` | `(ram, 0xcc29b8, 8), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x5dae40` | **SUBPIECE** | `(ram, 0xcc29ba, 1)` | `(ram, 0xcc29b8, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x5dae40` | **SUBPIECE** | `(ram, 0xcc29bb, 1)` | `(ram, 0xcc29b8, 8), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x5dae40` | **SUBPIECE** | `(ram, 0xcc29bc, 1)` | `(ram, 0xcc29b8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x5dae40` | **SUBPIECE** | `(ram, 0xcc29bd, 1)` | `(ram, 0xcc29b8, 8), (const, 0x5, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x5dae40` | **SUBPIECE** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29b8, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x5dae40` | **SUBPIECE** | `(ram, 0xcc29bf, 1)` | `(ram, 0xcc29b8, 8), (const, 0x7, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x5dae40` | **PIECE** | `(ram, 0xcc29d2, 2)` | `(ram, 0xcc29d3, 1), (ram, 0xcc29d2, 1)` | Concatenate two values into a larger one |
| 158 | `0x5dae40` | **PIECE** | `(ram, 0xcc29d1, 3)` | `(ram, 0xcc29d2, 2), (ram, 0xcc29d1, 1)` | Concatenate two values into a larger one |
| 159 | `0x5dae40` | **PIECE** | `(ram, 0xcc29d0, 4)` | `(ram, 0xcc29d1, 3), (ram, 0xcc29d0, 1)` | Concatenate two values into a larger one |
| 160 | `0x5dae40` | **PIECE** | `(ram, 0xcc29cf, 5)` | `(ram, 0xcc29d0, 4), (ram, 0xcc29cf, 1)` | Concatenate two values into a larger one |
| 161 | `0x5dae40` | **PIECE** | `(ram, 0xcc29ce, 6)` | `(ram, 0xcc29cf, 5), (ram, 0xcc29ce, 1)` | Concatenate two values into a larger one |
| 162 | `0x5dae40` | **PIECE** | `(ram, 0xcc29cd, 7)` | `(ram, 0xcc29ce, 6), (ram, 0xcc29cd, 1)` | Concatenate two values into a larger one |
| 163 | `0x5dae40` | **PIECE** | `(ram, 0xcc29cc, 8)` | `(ram, 0xcc29cd, 7), (ram, 0xcc29cc, 1)` | Concatenate two values into a larger one |
| 164 | `0x5dae40` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 165 | `0x5dae40` | **COPY** | `(ram, 0xcc29cd, 1)` | `(ram, 0xcc29b9, 1)` | Direct copy/assignment of a value |
| 166 | `0x5dae40` | **COPY** | `(ram, 0xcc29ce, 1)` | `(ram, 0xcc29ba, 1)` | Direct copy/assignment of a value |
| 167 | `0x5dae40` | **COPY** | `(ram, 0xcc29cf, 1)` | `(ram, 0xcc29bb, 1)` | Direct copy/assignment of a value |
| 168 | `0x5dae40` | **COPY** | `(ram, 0xcc29d0, 1)` | `(ram, 0xcc29bc, 1)` | Direct copy/assignment of a value |
| 169 | `0x5dae40` | **COPY** | `(ram, 0xcc29d1, 1)` | `(ram, 0xcc29bd, 1)` | Direct copy/assignment of a value |
| 170 | `0x5dae40` | **COPY** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 171 | `0x5dae40` | **COPY** | `(ram, 0xcc29d3, 1)` | `(ram, 0xcc29bf, 1)` | Direct copy/assignment of a value |
| 172 | `0x5dae74` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29b4, 4)` | Direct copy/assignment of a value |
| 173 | `0x5dae78` | **CBRANCH** | `` | `(ram, 0x5dae94, 1), (unique, 0x100000c3, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5dae78` | **INT_NOTEQUAL** | `(unique, 0x10000069, 1)` | `(ram, 0xcc29a8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 175 | `0x5dae78` | **INT_NOTEQUAL** | `(unique, 0x1000006b, 1)` | `(ram, 0xcc29a7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 176 | `0x5dae78` | **INT_NOTEQUAL** | `(unique, 0x1000006e, 1)` | `(ram, 0xcc29a5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 177 | `0x5dae78` | **INT_NOTEQUAL** | `(unique, 0x1000006f, 1)` | `(ram, 0xcc29a4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 178 | `0x5dae78` | **BOOL_OR** | `(unique, 0x100000c3, 1)` | `(unique, 0x100000c4, 1), (unique, 0x10000069, 1)` | Boolean OR |
| 179 | `0x5dae78` | **BOOL_OR** | `(unique, 0x100000c4, 1)` | `(unique, 0x100000c6, 1), (unique, 0x1000006b, 1)` | Boolean OR |
| 180 | `0x5dae78` | **BOOL_OR** | `(unique, 0x100000c6, 1)` | `(unique, 0x100000c8, 1), (unique, 0x10000102, 1)` | Boolean OR |
| 181 | `0x5dae78` | **BOOL_OR** | `(unique, 0x100000c8, 1)` | `(unique, 0x1000006e, 1), (unique, 0x1000006f, 1)` | Boolean OR |
| 182 | `0x5dae78` | **COPY** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000080, 8)` | Direct copy/assignment of a value |
| 183 | `0x5dae78` | **COPY** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ab, 8)` | Direct copy/assignment of a value |
| 184 | `0x5dae78` | **CAST** | `(unique, 0x10000102, 1)` | `(register, 0x108, 1)` | Type cast without changing bit representation |
| 185 | `0x5dae80` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0xcc29b0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 186 | `0x5dae84` | **CBRANCH** | `` | `(ram, 0x5dae94, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 187 | `0x5dae8c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0xcc29b4, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 188 | `0x5dae90` | **CBRANCH** | `` | `(ram, 0x5daea4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 189 | `0x5daea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 190 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc2994, 4)` | `(ram, 0xcc2994, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc2998, 4)` | `(ram, 0xcc2998, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29a4, 1)` | `(ram, 0xcc29a4, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29a5, 1)` | `(ram, 0xcc29a5, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29a6, 1)` | `(register, 0x108, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29a7, 1)` | `(ram, 0xcc29a7, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29a8, 1)` | `(ram, 0xcc29a8, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29a9, 1)` | `(ram, 0xcc29a9, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29ab, 1)` | `(ram, 0xcc29ab, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29ac, 4)` | `(ram, 0xcc29ac, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29b0, 4)` | `(ram, 0xcc29b0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29b4, 4)` | `(ram, 0xcc29b4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29b8, 8)` | `(unique, 0x100000ee, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29c0, 8)` | `(unique, 0x100000f6, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29cc, 8)` | `(ram, 0xcc29cc, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29d4, 8)` | `(ram, 0xcc29d4, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5daea0` | **INDIRECT** | `(ram, 0xcc29dc, 4)` | `(ram, 0xcc29dc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5daea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5daea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc2994, 4)` | `(ram, 0xcc2994, 4), (ram, 0xcc2994, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc2998, 4)` | `(ram, 0xcc2998, 4), (ram, 0xcc2998, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29a4, 1)` | `(ram, 0xcc29a4, 1), (ram, 0xcc29a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29a5, 1)` | `(ram, 0xcc29a5, 1), (ram, 0xcc29a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29a6, 1)` | `(register, 0x108, 1), (ram, 0xcc29a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29a7, 1)` | `(ram, 0xcc29a7, 1), (ram, 0xcc29a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29a8, 1)` | `(ram, 0xcc29a8, 1), (ram, 0xcc29a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29a9, 1)` | `(ram, 0xcc29a9, 1), (ram, 0xcc29a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29ab, 1)` | `(ram, 0xcc29ab, 1), (ram, 0xcc29ab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29ac, 4)` | `(ram, 0xcc29ac, 4), (ram, 0xcc29ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29b0, 4)` | `(ram, 0xcc29b0, 4), (ram, 0xcc29b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29b4, 4)` | `(ram, 0xcc29b4, 4), (ram, 0xcc29b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29b8, 8)` | `(unique, 0x100000ee, 8), (ram, 0xcc29b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29c0, 8)` | `(unique, 0x100000f6, 8), (ram, 0xcc29c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29cc, 8)` | `(ram, 0xcc29cc, 8), (ram, 0xcc29cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29d4, 8)` | `(ram, 0xcc29d4, 8), (ram, 0xcc29d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcc29dc, 4)` | `(ram, 0xcc29dc, 4), (ram, 0xcc29dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5daea4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5daeac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 232 | `0x5daeac` | **COPY** | `(ram, 0xcc2994, 4)` | `(ram, 0xcc2994, 4)` | Direct copy/assignment of a value |
| 233 | `0x5daeac` | **COPY** | `(ram, 0xcc2998, 4)` | `(ram, 0xcc2998, 4)` | Direct copy/assignment of a value |
| 234 | `0x5daeac` | **COPY** | `(ram, 0xcc29a4, 1)` | `(ram, 0xcc29a4, 1)` | Direct copy/assignment of a value |
| 235 | `0x5daeac` | **COPY** | `(ram, 0xcc29a5, 1)` | `(ram, 0xcc29a5, 1)` | Direct copy/assignment of a value |
| 236 | `0x5daeac` | **COPY** | `(ram, 0xcc29a6, 1)` | `(ram, 0xcc29a6, 1)` | Direct copy/assignment of a value |
| 237 | `0x5daeac` | **COPY** | `(ram, 0xcc29a7, 1)` | `(ram, 0xcc29a7, 1)` | Direct copy/assignment of a value |
| 238 | `0x5daeac` | **COPY** | `(ram, 0xcc29a8, 1)` | `(ram, 0xcc29a8, 1)` | Direct copy/assignment of a value |
| 239 | `0x5daeac` | **COPY** | `(ram, 0xcc29a9, 1)` | `(ram, 0xcc29a9, 1)` | Direct copy/assignment of a value |
| 240 | `0x5daeac` | **COPY** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1)` | Direct copy/assignment of a value |
| 241 | `0x5daeac` | **COPY** | `(ram, 0xcc29ab, 1)` | `(ram, 0xcc29ab, 1)` | Direct copy/assignment of a value |
| 242 | `0x5daeac` | **COPY** | `(ram, 0xcc29ac, 4)` | `(ram, 0xcc29ac, 4)` | Direct copy/assignment of a value |
| 243 | `0x5daeac` | **COPY** | `(ram, 0xcc29b0, 4)` | `(ram, 0xcc29b0, 4)` | Direct copy/assignment of a value |
| 244 | `0x5daeac` | **COPY** | `(ram, 0xcc29b4, 4)` | `(ram, 0xcc29b4, 4)` | Direct copy/assignment of a value |
| 245 | `0x5daeac` | **COPY** | `(ram, 0xcc29b8, 8)` | `(ram, 0xcc29b8, 8)` | Direct copy/assignment of a value |
| 246 | `0x5daeac` | **COPY** | `(ram, 0xcc29c0, 8)` | `(ram, 0xcc29c0, 8)` | Direct copy/assignment of a value |
| 247 | `0x5daeac` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 248 | `0x5daeac` | **COPY** | `(ram, 0xcc29cc, 8)` | `(ram, 0xcc29cc, 8)` | Direct copy/assignment of a value |
| 249 | `0x5daeac` | **COPY** | `(ram, 0xcc29d4, 8)` | `(ram, 0xcc29d4, 8)` | Direct copy/assignment of a value |
| 250 | `0x5daeac` | **COPY** | `(ram, 0xcc29dc, 4)` | `(ram, 0xcc29dc, 4)` | Direct copy/assignment of a value |
| 251 | `0x5daeac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 841 | 841 | 0 |
| uVar1 | (unique, 0x10000080, 8) | ? | — | 678 | 892 | 214 |
| OVar2 | (register, 0x4000, 4) | ? | — | 56 | 57 | 1 |
| OVar2 | (register, 0x4000, 4) | ? | — | 258 | 259 | 1 |
| OVar2 | (register, 0x4000, 4) | ? | — | 80 | 81 | 1 |
| OVar2 | (register, 0x4000, 4) | ? | — | 101 | 102 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 513 | Edges: 512

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dad60 | — |
| block_1 | BlockNode | B1 | 0x5dadb4 | — |
| block_2 | BlockNode | B2 | 0x5dadac | — |
| block_3 | BlockNode | B3 | 0x5dadcc | — |
| block_4 | BlockNode | B4 | 0x5dae7c | — |
| block_5 | BlockNode | B5 | 0x5dae88 | — |
| block_6 | BlockNode | B6 | 0x5dae94 | — |
| block_7 | BlockNode | B7 | 0x5daea4 | — |
| stmt_0 | StmtNode | assignment | 0x5dad8c | 0 |
| expr_1 | ExprNode | (ram, 0xcc29aa, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dad90 | 1 |
| expr_3 | ExprNode | (ram, 0xcc29a8, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dad90 | 2 |
| expr_5 | ExprNode | (ram, 0xcc29a9, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5dad94 | 3 |
| expr_7 | ExprNode | (ram, 0xcc29a4, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5dad94 | 4 |
| expr_9 | ExprNode | (ram, 0xcc29a5, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dad94 | 5 |
| expr_11 | ExprNode | (ram, 0xcc29a6, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dad94 | 6 |
| expr_13 | ExprNode | (ram, 0xcc29a7, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dad98 | 7 |
| expr_15 | ExprNode | (ram, 0xcc29b0, 4) (ram, 0xcc2994, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dad98 | 8 |
| expr_17 | ExprNode | (ram, 0xcc29b4, 4) (ram, 0xcc2998, 4) | — | — |
| stmt_18 | StmtNode | call | 0x5dad9c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dad9c | 10 |
| expr_21 | ExprNode | (ram, 0xcc2994, 4) (ram, 0xcc2994, 4), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dad9c | 11 |
| expr_23 | ExprNode | (ram, 0xcc2998, 4) (ram, 0xcc2998, 4), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dad9c | 12 |
| expr_25 | ExprNode | (ram, 0xcc29a4, 1) (ram, 0xcc29a4, 1), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dad9c | 13 |
| expr_27 | ExprNode | (ram, 0xcc29a5, 1) (ram, 0xcc29a5, 1), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dad9c | 14 |
| expr_29 | ExprNode | (ram, 0xcc29a6, 1) (ram, 0xcc29a6, 1), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5dad9c | 15 |
| expr_31 | ExprNode | (ram, 0xcc29a7, 1) (ram, 0xcc29a7, 1), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dad9c | 16 |
| expr_33 | ExprNode | (ram, 0xcc29a8, 1) (ram, 0xcc29a8, 1), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dad9c | 17 |
| expr_35 | ExprNode | (ram, 0xcc29a9, 1) (ram, 0xcc29a9, 1), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dad9c | 18 |
| expr_37 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dad9c | 19 |
| expr_39 | ExprNode | (ram, 0xcc29ab, 1) (ram, 0xcc29ab, 1), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dad9c | 20 |
| expr_41 | ExprNode | (ram, 0xcc29ac, 4) (ram, 0xcc29ac, 4), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dad9c | 21 |
| expr_43 | ExprNode | (ram, 0xcc29b0, 4) (ram, 0xcc29b0, 4), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dad9c | 22 |
| expr_45 | ExprNode | (ram, 0xcc29b4, 4) (ram, 0xcc29b4, 4), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5dad9c | 23 |
| expr_47 | ExprNode | (ram, 0xcc29b8, 8) (ram, 0xcc29b8, 8), (const, 0x38, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dad9c | 24 |
| expr_49 | ExprNode | (ram, 0xcc29c0, 8) (ram, 0xcc29c0, 8), (const, 0x38, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dad9c | 25 |
| expr_51 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x38, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5dad9c | 26 |
| expr_53 | ExprNode | (ram, 0xcc29cc, 8) (ram, 0xcc29cc, 8), (const, 0x38, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dad9c | 27 |
| expr_55 | ExprNode | (ram, 0xcc29d4, 8) (ram, 0xcc29d4, 8), (const, 0x38, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dad9c | 28 |
| expr_57 | ExprNode | (ram, 0xcc29dc, 4) (ram, 0xcc29dc, 4), (const, 0x38, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dad9c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dada0 | 30 |
| expr_61 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dada4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5dada8 | 32 |
| expr_65 | ExprNode | None (ram, 0x5dadb4, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dadac | 33 |
| expr_67 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x5dadb0 | 34 |
| expr_69 | ExprNode | None (ram, 0x5dadcc, 1) | — | — |
| stmt_70 | StmtNode | call | 0x5dadbc | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (const, 0x1, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5dadbc | 36 |
| expr_73 | ExprNode | (ram, 0xcc2994, 4) (ram, 0xcc2994, 4), (const, 0x102, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5dadbc | 37 |
| expr_75 | ExprNode | (ram, 0xcc2998, 4) (ram, 0xcc2998, 4), (const, 0x102, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dadbc | 38 |
| expr_77 | ExprNode | (ram, 0xcc29a4, 1) (ram, 0xcc29a4, 1), (const, 0x102, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5dadbc | 39 |
| expr_79 | ExprNode | (ram, 0xcc29a5, 1) (ram, 0xcc29a5, 1), (const, 0x102, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5dadbc | 40 |
| expr_81 | ExprNode | (ram, 0xcc29a6, 1) (ram, 0xcc29a6, 1), (const, 0x102, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dadbc | 41 |
| expr_83 | ExprNode | (ram, 0xcc29a7, 1) (ram, 0xcc29a7, 1), (const, 0x102, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5dadbc | 42 |
| expr_85 | ExprNode | (ram, 0xcc29a8, 1) (ram, 0xcc29a8, 1), (const, 0x102, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dadbc | 43 |
| expr_87 | ExprNode | (ram, 0xcc29a9, 1) (ram, 0xcc29a9, 1), (const, 0x102, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dadbc | 44 |
| expr_89 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x102, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5dadbc | 45 |
| expr_91 | ExprNode | (ram, 0xcc29ab, 1) (ram, 0xcc29ab, 1), (const, 0x102, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dadbc | 46 |
| expr_93 | ExprNode | (ram, 0xcc29ac, 4) (ram, 0xcc29ac, 4), (const, 0x102, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5dadbc | 47 |
| expr_95 | ExprNode | (ram, 0xcc29b0, 4) (ram, 0xcc29b0, 4), (const, 0x102, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5dadbc | 48 |
| expr_97 | ExprNode | (ram, 0xcc29b4, 4) (ram, 0xcc29b4, 4), (const, 0x102, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5dadbc | 49 |
| expr_99 | ExprNode | (ram, 0xcc29b8, 8) (ram, 0xcc29b8, 8), (const, 0x102, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dadbc | 50 |
| expr_101 | ExprNode | (ram, 0xcc29c0, 8) (ram, 0xcc29c0, 8), (const, 0x102, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5dadbc | 51 |
| expr_103 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x102, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5dadbc | 52 |
| expr_105 | ExprNode | (ram, 0xcc29cc, 8) (ram, 0xcc29cc, 8), (const, 0x102, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5dadbc | 53 |
| expr_107 | ExprNode | (ram, 0xcc29d4, 8) (ram, 0xcc29d4, 8), (const, 0x102, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5dadbc | 54 |
| expr_109 | ExprNode | (ram, 0xcc29dc, 4) (ram, 0xcc29dc, 4), (const, 0x102, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5dadbc | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x102, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5dadc0 | 56 |
| expr_113 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5dadc4 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5dadcc | 58 |
| expr_117 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5dadcc | 59 |
| expr_119 | ExprNode | (ram, 0xcc2994, 4) (ram, 0xcc2994, 4), (ram, 0xcc2994, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5dadcc | 60 |
| expr_121 | ExprNode | (ram, 0xcc2998, 4) (ram, 0xcc2998, 4), (ram, 0xcc2998, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5dadcc | 61 |
| expr_123 | ExprNode | (ram, 0xcc29a5, 1) (ram, 0xcc29a5, 1), (ram, 0xcc29a5, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5dadcc | 62 |
| expr_125 | ExprNode | (ram, 0xcc29a6, 1) (ram, 0xcc29a6, 1), (ram, 0xcc29a6, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5dadcc | 63 |
| expr_127 | ExprNode | (ram, 0xcc29a7, 1) (ram, 0xcc29a7, 1), (ram, 0xcc29a7, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5dadcc | 64 |
| expr_129 | ExprNode | (ram, 0xcc29a8, 1) (ram, 0xcc29a8, 1), (ram, 0xcc29a8, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5dadcc | 65 |
| expr_131 | ExprNode | (ram, 0xcc29a9, 1) (ram, 0xcc29a9, 1), (ram, 0xcc29a9, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5dadcc | 66 |
| expr_133 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5dadcc | 67 |
| expr_135 | ExprNode | (ram, 0xcc29ab, 1) (ram, 0xcc29ab, 1), (ram, 0xcc29ab, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5dadcc | 68 |
| expr_137 | ExprNode | (ram, 0xcc29ac, 4) (ram, 0xcc29ac, 4), (ram, 0xcc29ac, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5dadcc | 69 |
| expr_139 | ExprNode | (ram, 0xcc29b0, 4) (ram, 0xcc29b0, 4), (ram, 0xcc29b0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5dadcc | 70 |
| expr_141 | ExprNode | (ram, 0xcc29b4, 4) (ram, 0xcc29b4, 4), (ram, 0xcc29b4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5dadcc | 71 |
| expr_143 | ExprNode | (ram, 0xcc29b8, 8) (ram, 0xcc29b8, 8), (ram, 0xcc29b8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5dadcc | 72 |
| expr_145 | ExprNode | (ram, 0xcc29c0, 8) (ram, 0xcc29c0, 8), (ram, 0xcc29c0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5dadcc | 73 |
| expr_147 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5dadcc | 74 |
| expr_149 | ExprNode | (ram, 0xcc29cc, 8) (ram, 0xcc29cc, 8), (ram, 0xcc29cc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5dadcc | 75 |
| expr_151 | ExprNode | (ram, 0xcc29d4, 8) (ram, 0xcc29d4, 8), (ram, 0xcc29d4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5dadcc | 76 |
| expr_153 | ExprNode | (ram, 0xcc29dc, 4) (ram, 0xcc29dc, 4), (ram, 0xcc29dc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5dadcc | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_156 | StmtNode | call | 0x5dadd8 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5dadd8 | 79 |
| expr_159 | ExprNode | (ram, 0xcc2994, 4) (ram, 0xcc2994, 4), (const, 0x50, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5dadd8 | 80 |
| expr_161 | ExprNode | (ram, 0xcc2998, 4) (ram, 0xcc2998, 4), (const, 0x50, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5dadd8 | 81 |
| expr_163 | ExprNode | (ram, 0xcc29a4, 1) (register, 0x4040, 1), (const, 0x50, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5dadd8 | 82 |
| expr_165 | ExprNode | (ram, 0xcc29a5, 1) (ram, 0xcc29a5, 1), (const, 0x50, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5dadd8 | 83 |
| expr_167 | ExprNode | (ram, 0xcc29a6, 1) (ram, 0xcc29a6, 1), (const, 0x50, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5dadd8 | 84 |
| expr_169 | ExprNode | (ram, 0xcc29a7, 1) (ram, 0xcc29a7, 1), (const, 0x50, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5dadd8 | 85 |
| expr_171 | ExprNode | (ram, 0xcc29a8, 1) (ram, 0xcc29a8, 1), (const, 0x50, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5dadd8 | 86 |
| expr_173 | ExprNode | (ram, 0xcc29a9, 1) (ram, 0xcc29a9, 1), (const, 0x50, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5dadd8 | 87 |
| expr_175 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x50, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5dadd8 | 88 |
| expr_177 | ExprNode | (ram, 0xcc29ab, 1) (ram, 0xcc29ab, 1), (const, 0x50, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5dadd8 | 89 |
| expr_179 | ExprNode | (ram, 0xcc29ac, 4) (ram, 0xcc29ac, 4), (const, 0x50, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5dadd8 | 90 |
| expr_181 | ExprNode | (ram, 0xcc29b0, 4) (ram, 0xcc29b0, 4), (const, 0x50, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5dadd8 | 91 |
| expr_183 | ExprNode | (ram, 0xcc29b4, 4) (ram, 0xcc29b4, 4), (const, 0x50, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5dadd8 | 92 |
| expr_185 | ExprNode | (ram, 0xcc29b8, 8) (ram, 0xcc29b8, 8), (const, 0x50, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5dadd8 | 93 |
| expr_187 | ExprNode | (ram, 0xcc29c0, 8) (ram, 0xcc29c0, 8), (const, 0x50, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5dadd8 | 94 |
| expr_189 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x50, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5dadd8 | 95 |
| expr_191 | ExprNode | (ram, 0xcc29cc, 8) (ram, 0xcc29cc, 8), (const, 0x50, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5dadd8 | 96 |
| expr_193 | ExprNode | (ram, 0xcc29d4, 8) (ram, 0xcc29d4, 8), (const, 0x50, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5dadd8 | 97 |
| expr_195 | ExprNode | (ram, 0xcc29dc, 4) (ram, 0xcc29dc, 4), (const, 0x50, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5dadd8 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5daddc | 99 |
| expr_199 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5dade0 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_202 | StmtNode | call | 0x5dadf4 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5dadf4 | 102 |
| expr_205 | ExprNode | (ram, 0xcc2994, 4) (ram, 0xcc2994, 4), (const, 0x65, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5dadf4 | 103 |
| expr_207 | ExprNode | (ram, 0xcc2998, 4) (ram, 0xcc2998, 4), (const, 0x65, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5dadf4 | 104 |
| expr_209 | ExprNode | (ram, 0xcc29a4, 1) (ram, 0xcc29a4, 1), (const, 0x65, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5dadf4 | 105 |
| expr_211 | ExprNode | (ram, 0xcc29a5, 1) (register, 0x108, 1), (const, 0x65, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5dadf4 | 106 |
| expr_213 | ExprNode | (ram, 0xcc29a6, 1) (ram, 0xcc29a6, 1), (const, 0x65, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5dadf4 | 107 |
| expr_215 | ExprNode | (ram, 0xcc29a7, 1) (ram, 0xcc29a7, 1), (const, 0x65, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5dadf4 | 108 |
| expr_217 | ExprNode | (ram, 0xcc29a8, 1) (ram, 0xcc29a8, 1), (const, 0x65, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5dadf4 | 109 |
| expr_219 | ExprNode | (ram, 0xcc29a9, 1) (ram, 0xcc29a9, 1), (const, 0x65, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5dadf4 | 110 |
| expr_221 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0x65, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5dadf4 | 111 |
| expr_223 | ExprNode | (ram, 0xcc29ab, 1) (ram, 0xcc29ab, 1), (const, 0x65, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5dadf4 | 112 |
| expr_225 | ExprNode | (ram, 0xcc29ac, 4) (ram, 0xcc29ac, 4), (const, 0x65, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5dadf4 | 113 |
| expr_227 | ExprNode | (ram, 0xcc29b0, 4) (ram, 0xcc29b0, 4), (const, 0x65, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5dadf4 | 114 |
| expr_229 | ExprNode | (ram, 0xcc29b4, 4) (ram, 0xcc29b4, 4), (const, 0x65, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5dadf4 | 115 |
| expr_231 | ExprNode | (ram, 0xcc29b8, 8) (ram, 0xcc29b8, 8), (const, 0x65, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5dadf4 | 116 |
| expr_233 | ExprNode | (ram, 0xcc29c0, 8) (ram, 0xcc29c0, 8), (const, 0x65, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5dadf4 | 117 |
| expr_235 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x65, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5dadf4 | 118 |
| expr_237 | ExprNode | (ram, 0xcc29cc, 8) (ram, 0xcc29cc, 8), (const, 0x65, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5dadf4 | 119 |
| expr_239 | ExprNode | (ram, 0xcc29d4, 8) (ram, 0xcc29d4, 8), (const, 0x65, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5dadf4 | 120 |
| expr_241 | ExprNode | (ram, 0xcc29dc, 4) (ram, 0xcc29dc, 4), (const, 0x65, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5dadf4 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5dadf8 | 122 |
| expr_245 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5dadfc | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5dae04 | 124 |
| expr_249 | ExprNode | (ram, 0xcc29a9, 1) (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5dae04 | 125 |
| expr_251 | ExprNode | (ram, 0xcc29aa, 1) (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5dae08 | 126 |
| expr_253 | ExprNode | (ram, 0xcc29ac, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5dae14 | 127 |
| expr_255 | ExprNode | (unique, 0x10000080, 2) (unique, 0x10000081, 1), (unique, 0x10000080, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5dae14 | 128 |
| expr_257 | ExprNode | (unique, 0x10000080, 3) (unique, 0x10000082, 1), (unique, 0x10000080, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x5dae14 | 129 |
| expr_259 | ExprNode | (unique, 0x10000080, 4) (unique, 0x10000083, 1), (unique, 0x10000080, 3) | — | — |
| stmt_260 | StmtNode | assignment | 0x5dae14 | 130 |
| expr_261 | ExprNode | (unique, 0x10000080, 5) (unique, 0x10000084, 1), (unique, 0x10000080, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5dae14 | 131 |
| expr_263 | ExprNode | (unique, 0x10000080, 7) (unique, 0x10000085, 2), (unique, 0x10000080, 5) | — | — |
| stmt_264 | StmtNode | assignment | 0x5dae14 | 132 |
| expr_265 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000087, 1), (unique, 0x10000080, 7) | — | — |
| stmt_266 | StmtNode | assignment | 0x5dae14 | 133 |
| expr_267 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000b3, 8), (const, 0x20, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5dae14 | 134 |
| expr_269 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000fe, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5dae14 | 135 |
| expr_271 | ExprNode | (unique, 0x10000087, 1) (ram, 0xcc29ab, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5dae14 | 136 |
| expr_273 | ExprNode | (unique, 0x10000085, 2) (const, 0x0, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x5dae14 | 137 |
| expr_275 | ExprNode | (unique, 0x10000084, 1) (ram, 0xcc29a8, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5dae14 | 138 |
| expr_277 | ExprNode | (unique, 0x10000083, 1) (ram, 0xcc29a7, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5dae14 | 139 |
| expr_279 | ExprNode | (unique, 0x10000082, 1) (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5dae14 | 140 |
| expr_281 | ExprNode | (unique, 0x10000081, 1) (ram, 0xcc29a5, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5dae14 | 141 |
| expr_283 | ExprNode | (unique, 0x10000080, 1) (ram, 0xcc29a4, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5dae14 | 142 |
| expr_285 | ExprNode | (unique, 0x100000fe, 4) (ram, 0xcc29b0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5dae38 | 143 |
| expr_287 | ExprNode | (ram, 0xcc29dc, 4) (ram, 0xcc29c8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5dae40 | 144 |
| expr_289 | ExprNode | (ram, 0xcc29c0, 4) (ram, 0xcc29c0, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5dae40 | 145 |
| expr_291 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c0, 8), (const, 0x4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5dae40 | 146 |
| expr_293 | ExprNode | (ram, 0xcc29d4, 8) (ram, 0xcc29d8, 4), (ram, 0xcc29d4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5dae40 | 147 |
| expr_295 | ExprNode | (ram, 0xcc29d4, 4) (ram, 0xcc29c0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5dae40 | 148 |
| expr_297 | ExprNode | (ram, 0xcc29d8, 4) (ram, 0xcc29c4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5dae40 | 149 |
| expr_299 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5dae40 | 150 |
| expr_301 | ExprNode | (ram, 0xcc29b9, 1) (ram, 0xcc29b8, 8), (const, 0x1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5dae40 | 151 |
| expr_303 | ExprNode | (ram, 0xcc29ba, 1) (ram, 0xcc29b8, 8), (const, 0x2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5dae40 | 152 |
| expr_305 | ExprNode | (ram, 0xcc29bb, 1) (ram, 0xcc29b8, 8), (const, 0x3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5dae40 | 153 |
| expr_307 | ExprNode | (ram, 0xcc29bc, 1) (ram, 0xcc29b8, 8), (const, 0x4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5dae40 | 154 |
| expr_309 | ExprNode | (ram, 0xcc29bd, 1) (ram, 0xcc29b8, 8), (const, 0x5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5dae40 | 155 |
| expr_311 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29b8, 8), (const, 0x6, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5dae40 | 156 |
| expr_313 | ExprNode | (ram, 0xcc29bf, 1) (ram, 0xcc29b8, 8), (const, 0x7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5dae40 | 157 |
| expr_315 | ExprNode | (ram, 0xcc29d2, 2) (ram, 0xcc29d3, 1), (ram, 0xcc29d2, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x5dae40 | 158 |
| expr_317 | ExprNode | (ram, 0xcc29d1, 3) (ram, 0xcc29d2, 2), (ram, 0xcc29d1, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5dae40 | 159 |
| expr_319 | ExprNode | (ram, 0xcc29d0, 4) (ram, 0xcc29d1, 3), (ram, 0xcc29d0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x5dae40 | 160 |
| expr_321 | ExprNode | (ram, 0xcc29cf, 5) (ram, 0xcc29d0, 4), (ram, 0xcc29cf, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x5dae40 | 161 |
| expr_323 | ExprNode | (ram, 0xcc29ce, 6) (ram, 0xcc29cf, 5), (ram, 0xcc29ce, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x5dae40 | 162 |
| expr_325 | ExprNode | (ram, 0xcc29cd, 7) (ram, 0xcc29ce, 6), (ram, 0xcc29cd, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x5dae40 | 163 |
| expr_327 | ExprNode | (ram, 0xcc29cc, 8) (ram, 0xcc29cd, 7), (ram, 0xcc29cc, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5dae40 | 164 |
| expr_329 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5dae40 | 165 |
| expr_331 | ExprNode | (ram, 0xcc29cd, 1) (ram, 0xcc29b9, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5dae40 | 166 |
| expr_333 | ExprNode | (ram, 0xcc29ce, 1) (ram, 0xcc29ba, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5dae40 | 167 |
| expr_335 | ExprNode | (ram, 0xcc29cf, 1) (ram, 0xcc29bb, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x5dae40 | 168 |
| expr_337 | ExprNode | (ram, 0xcc29d0, 1) (ram, 0xcc29bc, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5dae40 | 169 |
| expr_339 | ExprNode | (ram, 0xcc29d1, 1) (ram, 0xcc29bd, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5dae40 | 170 |
| expr_341 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29be, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5dae40 | 171 |
| expr_343 | ExprNode | (ram, 0xcc29d3, 1) (ram, 0xcc29bf, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5dae74 | 172 |
| expr_345 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29b4, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x5dae78 | 173 |
| expr_347 | ExprNode | None (ram, 0x5dae94, 1), (unique, 0x100000c3, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5dae78 | 174 |
| expr_349 | ExprNode | (unique, 0x10000069, 1) (ram, 0xcc29a8, 1), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x5dae78 | 175 |
| expr_351 | ExprNode | (unique, 0x1000006b, 1) (ram, 0xcc29a7, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5dae78 | 176 |
| expr_353 | ExprNode | (unique, 0x1000006e, 1) (ram, 0xcc29a5, 1), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5dae78 | 177 |
| expr_355 | ExprNode | (unique, 0x1000006f, 1) (ram, 0xcc29a4, 1), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5dae78 | 178 |
| expr_357 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x100000c4, 1), (unique, 0x10000069, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5dae78 | 179 |
| expr_359 | ExprNode | (unique, 0x100000c4, 1) (unique, 0x100000c6, 1), (unique, 0x1000006b, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5dae78 | 180 |
| expr_361 | ExprNode | (unique, 0x100000c6, 1) (unique, 0x100000c8, 1), (unique, 0x10000102, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5dae78 | 181 |
| expr_363 | ExprNode | (unique, 0x100000c8, 1) (unique, 0x1000006e, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5dae78 | 182 |
| expr_365 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x10000080, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5dae78 | 183 |
| expr_367 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5dae78 | 184 |
| expr_369 | ExprNode | (unique, 0x10000102, 1) (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5dae80 | 185 |
| expr_371 | ExprNode | (register, 0x101, 1) (ram, 0xcc29b0, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x5dae84 | 186 |
| expr_373 | ExprNode | None (ram, 0x5dae94, 1), (register, 0x101, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5dae8c | 187 |
| expr_375 | ExprNode | (register, 0x101, 1) (ram, 0xcc29b4, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x5dae90 | 188 |
| expr_377 | ExprNode | None (ram, 0x5daea4, 1), (register, 0x101, 1) | — | — |
| stmt_378 | StmtNode | store | 0x5daea0 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5daea0 | 190 |
| expr_381 | ExprNode | (ram, 0xcc2994, 4) (ram, 0xcc2994, 4), (const, 0xee, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5daea0 | 191 |
| expr_383 | ExprNode | (ram, 0xcc2998, 4) (ram, 0xcc2998, 4), (const, 0xee, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5daea0 | 192 |
| expr_385 | ExprNode | (ram, 0xcc29a4, 1) (ram, 0xcc29a4, 1), (const, 0xee, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5daea0 | 193 |
| expr_387 | ExprNode | (ram, 0xcc29a5, 1) (ram, 0xcc29a5, 1), (const, 0xee, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5daea0 | 194 |
| expr_389 | ExprNode | (ram, 0xcc29a6, 1) (register, 0x108, 1), (const, 0xee, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5daea0 | 195 |
| expr_391 | ExprNode | (ram, 0xcc29a7, 1) (ram, 0xcc29a7, 1), (const, 0xee, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5daea0 | 196 |
| expr_393 | ExprNode | (ram, 0xcc29a8, 1) (ram, 0xcc29a8, 1), (const, 0xee, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5daea0 | 197 |
| expr_395 | ExprNode | (ram, 0xcc29a9, 1) (ram, 0xcc29a9, 1), (const, 0xee, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5daea0 | 198 |
| expr_397 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (const, 0xee, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5daea0 | 199 |
| expr_399 | ExprNode | (ram, 0xcc29ab, 1) (ram, 0xcc29ab, 1), (const, 0xee, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5daea0 | 200 |
| expr_401 | ExprNode | (ram, 0xcc29ac, 4) (ram, 0xcc29ac, 4), (const, 0xee, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5daea0 | 201 |
| expr_403 | ExprNode | (ram, 0xcc29b0, 4) (ram, 0xcc29b0, 4), (const, 0xee, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5daea0 | 202 |
| expr_405 | ExprNode | (ram, 0xcc29b4, 4) (ram, 0xcc29b4, 4), (const, 0xee, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5daea0 | 203 |
| expr_407 | ExprNode | (ram, 0xcc29b8, 8) (unique, 0x100000ee, 8), (const, 0xee, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5daea0 | 204 |
| expr_409 | ExprNode | (ram, 0xcc29c0, 8) (unique, 0x100000f6, 8), (const, 0xee, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5daea0 | 205 |
| expr_411 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0xee, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5daea0 | 206 |
| expr_413 | ExprNode | (ram, 0xcc29cc, 8) (ram, 0xcc29cc, 8), (const, 0xee, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5daea0 | 207 |
| expr_415 | ExprNode | (ram, 0xcc29d4, 8) (ram, 0xcc29d4, 8), (const, 0xee, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5daea0 | 208 |
| expr_417 | ExprNode | (ram, 0xcc29dc, 4) (ram, 0xcc29dc, 4), (const, 0xee, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5daea0 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xee, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5daea0 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5daea4 | 211 |
| expr_423 | ExprNode | (ram, 0xcc2994, 4) (ram, 0xcc2994, 4), (ram, 0xcc2994, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5daea4 | 212 |
| expr_425 | ExprNode | (ram, 0xcc2998, 4) (ram, 0xcc2998, 4), (ram, 0xcc2998, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5daea4 | 213 |
| expr_427 | ExprNode | (ram, 0xcc29a4, 1) (ram, 0xcc29a4, 1), (ram, 0xcc29a4, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x5daea4 | 214 |
| expr_429 | ExprNode | (ram, 0xcc29a5, 1) (ram, 0xcc29a5, 1), (ram, 0xcc29a5, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5daea4 | 215 |
| expr_431 | ExprNode | (ram, 0xcc29a6, 1) (register, 0x108, 1), (ram, 0xcc29a6, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x5daea4 | 216 |
| expr_433 | ExprNode | (ram, 0xcc29a7, 1) (ram, 0xcc29a7, 1), (ram, 0xcc29a7, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5daea4 | 217 |
| expr_435 | ExprNode | (ram, 0xcc29a8, 1) (ram, 0xcc29a8, 1), (ram, 0xcc29a8, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x5daea4 | 218 |
| expr_437 | ExprNode | (ram, 0xcc29a9, 1) (ram, 0xcc29a9, 1), (ram, 0xcc29a9, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x5daea4 | 219 |
| expr_439 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x5daea4 | 220 |
| expr_441 | ExprNode | (ram, 0xcc29ab, 1) (ram, 0xcc29ab, 1), (ram, 0xcc29ab, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x5daea4 | 221 |
| expr_443 | ExprNode | (ram, 0xcc29ac, 4) (ram, 0xcc29ac, 4), (ram, 0xcc29ac, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5daea4 | 222 |
| expr_445 | ExprNode | (ram, 0xcc29b0, 4) (ram, 0xcc29b0, 4), (ram, 0xcc29b0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5daea4 | 223 |
| expr_447 | ExprNode | (ram, 0xcc29b4, 4) (ram, 0xcc29b4, 4), (ram, 0xcc29b4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5daea4 | 224 |
| expr_449 | ExprNode | (ram, 0xcc29b8, 8) (unique, 0x100000ee, 8), (ram, 0xcc29b8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5daea4 | 225 |
| expr_451 | ExprNode | (ram, 0xcc29c0, 8) (unique, 0x100000f6, 8), (ram, 0xcc29c0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5daea4 | 226 |
| expr_453 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5daea4 | 227 |
| expr_455 | ExprNode | (ram, 0xcc29cc, 8) (ram, 0xcc29cc, 8), (ram, 0xcc29cc, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5daea4 | 228 |
| expr_457 | ExprNode | (ram, 0xcc29d4, 8) (ram, 0xcc29d4, 8), (ram, 0xcc29d4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5daea4 | 229 |
| expr_459 | ExprNode | (ram, 0xcc29dc, 4) (ram, 0xcc29dc, 4), (ram, 0xcc29dc, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5daea4 | 230 |
| expr_461 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_462 | StmtNode | return | 0x5daeac | 231 |
| expr_463 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5daeac | 232 |
| expr_465 | ExprNode | (ram, 0xcc2994, 4) (ram, 0xcc2994, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5daeac | 233 |
| expr_467 | ExprNode | (ram, 0xcc2998, 4) (ram, 0xcc2998, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5daeac | 234 |
| expr_469 | ExprNode | (ram, 0xcc29a4, 1) (ram, 0xcc29a4, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x5daeac | 235 |
| expr_471 | ExprNode | (ram, 0xcc29a5, 1) (ram, 0xcc29a5, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x5daeac | 236 |
| expr_473 | ExprNode | (ram, 0xcc29a6, 1) (ram, 0xcc29a6, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x5daeac | 237 |
| expr_475 | ExprNode | (ram, 0xcc29a7, 1) (ram, 0xcc29a7, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x5daeac | 238 |
| expr_477 | ExprNode | (ram, 0xcc29a8, 1) (ram, 0xcc29a8, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x5daeac | 239 |
| expr_479 | ExprNode | (ram, 0xcc29a9, 1) (ram, 0xcc29a9, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x5daeac | 240 |
| expr_481 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1) | — | — |
| stmt_482 | StmtNode | assignment | 0x5daeac | 241 |
| expr_483 | ExprNode | (ram, 0xcc29ab, 1) (ram, 0xcc29ab, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x5daeac | 242 |
| expr_485 | ExprNode | (ram, 0xcc29ac, 4) (ram, 0xcc29ac, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x5daeac | 243 |
| expr_487 | ExprNode | (ram, 0xcc29b0, 4) (ram, 0xcc29b0, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x5daeac | 244 |
| expr_489 | ExprNode | (ram, 0xcc29b4, 4) (ram, 0xcc29b4, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x5daeac | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dad8c | (ram, 0xcc29aa, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29aa, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x5dad90 | (ram, 0xcc29a8, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a8, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x5dad90 | (ram, 0xcc29a9, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a9, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x5dad94 | (ram, 0xcc29a4, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a4, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x5dad94 | (ram, 0xcc29a5, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a5, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x5dad94 | (ram, 0xcc29a6, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a6, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x5dad94 | (ram, 0xcc29a7, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a7, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x5dad98 | (ram, 0xcc29b0, 4) = copy((ram, 0xcc2994, 4)) | (ram, 0xcc29b0, 4) | (ram, 0xcc2994, 4) | inferred |
| 8 | 0x5dad98 | (ram, 0xcc29b4, 4) = copy((ram, 0xcc2998, 4)) | (ram, 0xcc29b4, 4) | (ram, 0xcc2998, 4) | inferred |
| 9 | 0x5dad9c | (register, 0x4000, 4) = (ram, 0x323e50, 8)((const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x0, 4) | inferred |
| 10 | 0x5dad9c | (ram, 0xcc2994, 4) = indirect((ram, 0xcc2994, 4), (const, 0x38, 4)) | (ram, 0xcc2994, 4) | (ram, 0xcc2994, 4), (const, 0x38, 4) | inferred |
| 11 | 0x5dad9c | (ram, 0xcc2998, 4) = indirect((ram, 0xcc2998, 4), (const, 0x38, 4)) | (ram, 0xcc2998, 4) | (ram, 0xcc2998, 4), (const, 0x38, 4) | inferred |
| 12 | 0x5dad9c | (ram, 0xcc29a4, 1) = indirect((ram, 0xcc29a4, 1), (const, 0x38, 4)) | (ram, 0xcc29a4, 1) | (ram, 0xcc29a4, 1), (const, 0x38, 4) | inferred |
| 13 | 0x5dad9c | (ram, 0xcc29a5, 1) = indirect((ram, 0xcc29a5, 1), (const, 0x38, 4)) | (ram, 0xcc29a5, 1) | (ram, 0xcc29a5, 1), (const, 0x38, 4) | inferred |
| 14 | 0x5dad9c | (ram, 0xcc29a6, 1) = indirect((ram, 0xcc29a6, 1), (const, 0x38, 4)) | (ram, 0xcc29a6, 1) | (ram, 0xcc29a6, 1), (const, 0x38, 4) | inferred |
| 15 | 0x5dad9c | (ram, 0xcc29a7, 1) = indirect((ram, 0xcc29a7, 1), (const, 0x38, 4)) | (ram, 0xcc29a7, 1) | (ram, 0xcc29a7, 1), (const, 0x38, 4) | inferred |
| 16 | 0x5dad9c | (ram, 0xcc29a8, 1) = indirect((ram, 0xcc29a8, 1), (const, 0x38, 4)) | (ram, 0xcc29a8, 1) | (ram, 0xcc29a8, 1), (const, 0x38, 4) | inferred |
| 17 | 0x5dad9c | (ram, 0xcc29a9, 1) = indirect((ram, 0xcc29a9, 1), (const, 0x38, 4)) | (ram, 0xcc29a9, 1) | (ram, 0xcc29a9, 1), (const, 0x38, 4) | inferred |
| 18 | 0x5dad9c | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x38, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x38, 4) | inferred |
| 19 | 0x5dad9c | (ram, 0xcc29ab, 1) = indirect((ram, 0xcc29ab, 1), (const, 0x38, 4)) | (ram, 0xcc29ab, 1) | (ram, 0xcc29ab, 1), (const, 0x38, 4) | inferred |
| 20 | 0x5dad9c | (ram, 0xcc29ac, 4) = indirect((ram, 0xcc29ac, 4), (const, 0x38, 4)) | (ram, 0xcc29ac, 4) | (ram, 0xcc29ac, 4), (const, 0x38, 4) | inferred |
| 21 | 0x5dad9c | (ram, 0xcc29b0, 4) = indirect((ram, 0xcc29b0, 4), (const, 0x38, 4)) | (ram, 0xcc29b0, 4) | (ram, 0xcc29b0, 4), (const, 0x38, 4) | inferred |
| 22 | 0x5dad9c | (ram, 0xcc29b4, 4) = indirect((ram, 0xcc29b4, 4), (const, 0x38, 4)) | (ram, 0xcc29b4, 4) | (ram, 0xcc29b4, 4), (const, 0x38, 4) | inferred |
| 23 | 0x5dad9c | (ram, 0xcc29b8, 8) = indirect((ram, 0xcc29b8, 8), (const, 0x38, 4)) | (ram, 0xcc29b8, 8) | (ram, 0xcc29b8, 8), (const, 0x38, 4) | inferred |
| 24 | 0x5dad9c | (ram, 0xcc29c0, 8) = indirect((ram, 0xcc29c0, 8), (const, 0x38, 4)) | (ram, 0xcc29c0, 8) | (ram, 0xcc29c0, 8), (const, 0x38, 4) | inferred |
| 25 | 0x5dad9c | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x38, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x38, 4) | inferred |
| 26 | 0x5dad9c | (ram, 0xcc29cc, 8) = indirect((ram, 0xcc29cc, 8), (const, 0x38, 4)) | (ram, 0xcc29cc, 8) | (ram, 0xcc29cc, 8), (const, 0x38, 4) | inferred |
| 27 | 0x5dad9c | (ram, 0xcc29d4, 8) = indirect((ram, 0xcc29d4, 8), (const, 0x38, 4)) | (ram, 0xcc29d4, 8) | (ram, 0xcc29d4, 8), (const, 0x38, 4) | inferred |
| 28 | 0x5dad9c | (ram, 0xcc29dc, 4) = indirect((ram, 0xcc29dc, 4), (const, 0x38, 4)) | (ram, 0xcc29dc, 4) | (ram, 0xcc29dc, 4), (const, 0x38, 4) | inferred |
| 29 | 0x5dad9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 30 | 0x5dada0 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 31 | 0x5dada4 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 32 | 0x5dada8 | if ((register, 0x108, 1)) goto (ram, 0x5dadb4, 1) |  | (ram, 0x5dadb4, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5dadac | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x5dadb0 | branch((ram, 0x5dadcc, 1)) |  | (ram, 0x5dadcc, 1) | inferred |
| 35 | 0x5dadbc | (register, 0x4000, 4) = (ram, 0x323e50, 8)((const, 0x1, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (const, 0x1, 4), (const, 0x0, 4) | inferred |
| 36 | 0x5dadbc | (ram, 0xcc2994, 4) = indirect((ram, 0xcc2994, 4), (const, 0x102, 4)) | (ram, 0xcc2994, 4) | (ram, 0xcc2994, 4), (const, 0x102, 4) | inferred |
| 37 | 0x5dadbc | (ram, 0xcc2998, 4) = indirect((ram, 0xcc2998, 4), (const, 0x102, 4)) | (ram, 0xcc2998, 4) | (ram, 0xcc2998, 4), (const, 0x102, 4) | inferred |
| 38 | 0x5dadbc | (ram, 0xcc29a4, 1) = indirect((ram, 0xcc29a4, 1), (const, 0x102, 4)) | (ram, 0xcc29a4, 1) | (ram, 0xcc29a4, 1), (const, 0x102, 4) | inferred |
| 39 | 0x5dadbc | (ram, 0xcc29a5, 1) = indirect((ram, 0xcc29a5, 1), (const, 0x102, 4)) | (ram, 0xcc29a5, 1) | (ram, 0xcc29a5, 1), (const, 0x102, 4) | inferred |
| 40 | 0x5dadbc | (ram, 0xcc29a6, 1) = indirect((ram, 0xcc29a6, 1), (const, 0x102, 4)) | (ram, 0xcc29a6, 1) | (ram, 0xcc29a6, 1), (const, 0x102, 4) | inferred |
| 41 | 0x5dadbc | (ram, 0xcc29a7, 1) = indirect((ram, 0xcc29a7, 1), (const, 0x102, 4)) | (ram, 0xcc29a7, 1) | (ram, 0xcc29a7, 1), (const, 0x102, 4) | inferred |
| 42 | 0x5dadbc | (ram, 0xcc29a8, 1) = indirect((ram, 0xcc29a8, 1), (const, 0x102, 4)) | (ram, 0xcc29a8, 1) | (ram, 0xcc29a8, 1), (const, 0x102, 4) | inferred |
| 43 | 0x5dadbc | (ram, 0xcc29a9, 1) = indirect((ram, 0xcc29a9, 1), (const, 0x102, 4)) | (ram, 0xcc29a9, 1) | (ram, 0xcc29a9, 1), (const, 0x102, 4) | inferred |
| 44 | 0x5dadbc | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x102, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x102, 4) | inferred |
| 45 | 0x5dadbc | (ram, 0xcc29ab, 1) = indirect((ram, 0xcc29ab, 1), (const, 0x102, 4)) | (ram, 0xcc29ab, 1) | (ram, 0xcc29ab, 1), (const, 0x102, 4) | inferred |
| 46 | 0x5dadbc | (ram, 0xcc29ac, 4) = indirect((ram, 0xcc29ac, 4), (const, 0x102, 4)) | (ram, 0xcc29ac, 4) | (ram, 0xcc29ac, 4), (const, 0x102, 4) | inferred |
| 47 | 0x5dadbc | (ram, 0xcc29b0, 4) = indirect((ram, 0xcc29b0, 4), (const, 0x102, 4)) | (ram, 0xcc29b0, 4) | (ram, 0xcc29b0, 4), (const, 0x102, 4) | inferred |
| 48 | 0x5dadbc | (ram, 0xcc29b4, 4) = indirect((ram, 0xcc29b4, 4), (const, 0x102, 4)) | (ram, 0xcc29b4, 4) | (ram, 0xcc29b4, 4), (const, 0x102, 4) | inferred |
| 49 | 0x5dadbc | (ram, 0xcc29b8, 8) = indirect((ram, 0xcc29b8, 8), (const, 0x102, 4)) | (ram, 0xcc29b8, 8) | (ram, 0xcc29b8, 8), (const, 0x102, 4) | inferred |
| 50 | 0x5dadbc | (ram, 0xcc29c0, 8) = indirect((ram, 0xcc29c0, 8), (const, 0x102, 4)) | (ram, 0xcc29c0, 8) | (ram, 0xcc29c0, 8), (const, 0x102, 4) | inferred |
| 51 | 0x5dadbc | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x102, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x102, 4) | inferred |
| 52 | 0x5dadbc | (ram, 0xcc29cc, 8) = indirect((ram, 0xcc29cc, 8), (const, 0x102, 4)) | (ram, 0xcc29cc, 8) | (ram, 0xcc29cc, 8), (const, 0x102, 4) | inferred |
| 53 | 0x5dadbc | (ram, 0xcc29d4, 8) = indirect((ram, 0xcc29d4, 8), (const, 0x102, 4)) | (ram, 0xcc29d4, 8) | (ram, 0xcc29d4, 8), (const, 0x102, 4) | inferred |
| 54 | 0x5dadbc | (ram, 0xcc29dc, 4) = indirect((ram, 0xcc29dc, 4), (const, 0x102, 4)) | (ram, 0xcc29dc, 4) | (ram, 0xcc29dc, 4), (const, 0x102, 4) | inferred |
| 55 | 0x5dadbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x102, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x102, 4) | inferred |
| 56 | 0x5dadc0 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 57 | 0x5dadc4 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 58 | 0x5dadcc | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x108, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x108, 1) | inferred |
| 59 | 0x5dadcc | (ram, 0xcc2994, 4) = phi((ram, 0xcc2994, 4), (ram, 0xcc2994, 4)) | (ram, 0xcc2994, 4) | (ram, 0xcc2994, 4), (ram, 0xcc2994, 4) | inferred |
| 60 | 0x5dadcc | (ram, 0xcc2998, 4) = phi((ram, 0xcc2998, 4), (ram, 0xcc2998, 4)) | (ram, 0xcc2998, 4) | (ram, 0xcc2998, 4), (ram, 0xcc2998, 4) | inferred |
| 61 | 0x5dadcc | (ram, 0xcc29a5, 1) = phi((ram, 0xcc29a5, 1), (ram, 0xcc29a5, 1)) | (ram, 0xcc29a5, 1) | (ram, 0xcc29a5, 1), (ram, 0xcc29a5, 1) | inferred |
| 62 | 0x5dadcc | (ram, 0xcc29a6, 1) = phi((ram, 0xcc29a6, 1), (ram, 0xcc29a6, 1)) | (ram, 0xcc29a6, 1) | (ram, 0xcc29a6, 1), (ram, 0xcc29a6, 1) | inferred |
| 63 | 0x5dadcc | (ram, 0xcc29a7, 1) = phi((ram, 0xcc29a7, 1), (ram, 0xcc29a7, 1)) | (ram, 0xcc29a7, 1) | (ram, 0xcc29a7, 1), (ram, 0xcc29a7, 1) | inferred |
| 64 | 0x5dadcc | (ram, 0xcc29a8, 1) = phi((ram, 0xcc29a8, 1), (ram, 0xcc29a8, 1)) | (ram, 0xcc29a8, 1) | (ram, 0xcc29a8, 1), (ram, 0xcc29a8, 1) | inferred |
| 65 | 0x5dadcc | (ram, 0xcc29a9, 1) = phi((ram, 0xcc29a9, 1), (ram, 0xcc29a9, 1)) | (ram, 0xcc29a9, 1) | (ram, 0xcc29a9, 1), (ram, 0xcc29a9, 1) | inferred |
| 66 | 0x5dadcc | (ram, 0xcc29aa, 1) = phi((ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1) | inferred |
| 67 | 0x5dadcc | (ram, 0xcc29ab, 1) = phi((ram, 0xcc29ab, 1), (ram, 0xcc29ab, 1)) | (ram, 0xcc29ab, 1) | (ram, 0xcc29ab, 1), (ram, 0xcc29ab, 1) | inferred |
| 68 | 0x5dadcc | (ram, 0xcc29ac, 4) = phi((ram, 0xcc29ac, 4), (ram, 0xcc29ac, 4)) | (ram, 0xcc29ac, 4) | (ram, 0xcc29ac, 4), (ram, 0xcc29ac, 4) | inferred |
| 69 | 0x5dadcc | (ram, 0xcc29b0, 4) = phi((ram, 0xcc29b0, 4), (ram, 0xcc29b0, 4)) | (ram, 0xcc29b0, 4) | (ram, 0xcc29b0, 4), (ram, 0xcc29b0, 4) | inferred |
| 70 | 0x5dadcc | (ram, 0xcc29b4, 4) = phi((ram, 0xcc29b4, 4), (ram, 0xcc29b4, 4)) | (ram, 0xcc29b4, 4) | (ram, 0xcc29b4, 4), (ram, 0xcc29b4, 4) | inferred |
| 71 | 0x5dadcc | (ram, 0xcc29b8, 8) = phi((ram, 0xcc29b8, 8), (ram, 0xcc29b8, 8)) | (ram, 0xcc29b8, 8) | (ram, 0xcc29b8, 8), (ram, 0xcc29b8, 8) | inferred |
| 72 | 0x5dadcc | (ram, 0xcc29c0, 8) = phi((ram, 0xcc29c0, 8), (ram, 0xcc29c0, 8)) | (ram, 0xcc29c0, 8) | (ram, 0xcc29c0, 8), (ram, 0xcc29c0, 8) | inferred |
| 73 | 0x5dadcc | (ram, 0xcc29c8, 4) = phi((ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | inferred |
| 74 | 0x5dadcc | (ram, 0xcc29cc, 8) = phi((ram, 0xcc29cc, 8), (ram, 0xcc29cc, 8)) | (ram, 0xcc29cc, 8) | (ram, 0xcc29cc, 8), (ram, 0xcc29cc, 8) | inferred |
| 75 | 0x5dadcc | (ram, 0xcc29d4, 8) = phi((ram, 0xcc29d4, 8), (ram, 0xcc29d4, 8)) | (ram, 0xcc29d4, 8) | (ram, 0xcc29d4, 8), (ram, 0xcc29d4, 8) | inferred |
| 76 | 0x5dadcc | (ram, 0xcc29dc, 4) = phi((ram, 0xcc29dc, 4), (ram, 0xcc29dc, 4)) | (ram, 0xcc29dc, 4) | (ram, 0xcc29dc, 4), (ram, 0xcc29dc, 4) | inferred |
| 77 | 0x5dadcc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 78 | 0x5dadd8 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((const, 0x0, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x1, 4) | inferred |
| 79 | 0x5dadd8 | (ram, 0xcc2994, 4) = indirect((ram, 0xcc2994, 4), (const, 0x50, 4)) | (ram, 0xcc2994, 4) | (ram, 0xcc2994, 4), (const, 0x50, 4) | inferred |
| 80 | 0x5dadd8 | (ram, 0xcc2998, 4) = indirect((ram, 0xcc2998, 4), (const, 0x50, 4)) | (ram, 0xcc2998, 4) | (ram, 0xcc2998, 4), (const, 0x50, 4) | inferred |
| 81 | 0x5dadd8 | (ram, 0xcc29a4, 1) = indirect((register, 0x4040, 1), (const, 0x50, 4)) | (ram, 0xcc29a4, 1) | (register, 0x4040, 1), (const, 0x50, 4) | inferred |
| 82 | 0x5dadd8 | (ram, 0xcc29a5, 1) = indirect((ram, 0xcc29a5, 1), (const, 0x50, 4)) | (ram, 0xcc29a5, 1) | (ram, 0xcc29a5, 1), (const, 0x50, 4) | inferred |
| 83 | 0x5dadd8 | (ram, 0xcc29a6, 1) = indirect((ram, 0xcc29a6, 1), (const, 0x50, 4)) | (ram, 0xcc29a6, 1) | (ram, 0xcc29a6, 1), (const, 0x50, 4) | inferred |
| 84 | 0x5dadd8 | (ram, 0xcc29a7, 1) = indirect((ram, 0xcc29a7, 1), (const, 0x50, 4)) | (ram, 0xcc29a7, 1) | (ram, 0xcc29a7, 1), (const, 0x50, 4) | inferred |
| 85 | 0x5dadd8 | (ram, 0xcc29a8, 1) = indirect((ram, 0xcc29a8, 1), (const, 0x50, 4)) | (ram, 0xcc29a8, 1) | (ram, 0xcc29a8, 1), (const, 0x50, 4) | inferred |
| 86 | 0x5dadd8 | (ram, 0xcc29a9, 1) = indirect((ram, 0xcc29a9, 1), (const, 0x50, 4)) | (ram, 0xcc29a9, 1) | (ram, 0xcc29a9, 1), (const, 0x50, 4) | inferred |
| 87 | 0x5dadd8 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x50, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x50, 4) | inferred |
| 88 | 0x5dadd8 | (ram, 0xcc29ab, 1) = indirect((ram, 0xcc29ab, 1), (const, 0x50, 4)) | (ram, 0xcc29ab, 1) | (ram, 0xcc29ab, 1), (const, 0x50, 4) | inferred |
| 89 | 0x5dadd8 | (ram, 0xcc29ac, 4) = indirect((ram, 0xcc29ac, 4), (const, 0x50, 4)) | (ram, 0xcc29ac, 4) | (ram, 0xcc29ac, 4), (const, 0x50, 4) | inferred |
| 90 | 0x5dadd8 | (ram, 0xcc29b0, 4) = indirect((ram, 0xcc29b0, 4), (const, 0x50, 4)) | (ram, 0xcc29b0, 4) | (ram, 0xcc29b0, 4), (const, 0x50, 4) | inferred |
| 91 | 0x5dadd8 | (ram, 0xcc29b4, 4) = indirect((ram, 0xcc29b4, 4), (const, 0x50, 4)) | (ram, 0xcc29b4, 4) | (ram, 0xcc29b4, 4), (const, 0x50, 4) | inferred |
| 92 | 0x5dadd8 | (ram, 0xcc29b8, 8) = indirect((ram, 0xcc29b8, 8), (const, 0x50, 4)) | (ram, 0xcc29b8, 8) | (ram, 0xcc29b8, 8), (const, 0x50, 4) | inferred |
| 93 | 0x5dadd8 | (ram, 0xcc29c0, 8) = indirect((ram, 0xcc29c0, 8), (const, 0x50, 4)) | (ram, 0xcc29c0, 8) | (ram, 0xcc29c0, 8), (const, 0x50, 4) | inferred |
| 94 | 0x5dadd8 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x50, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x50, 4) | inferred |
| 95 | 0x5dadd8 | (ram, 0xcc29cc, 8) = indirect((ram, 0xcc29cc, 8), (const, 0x50, 4)) | (ram, 0xcc29cc, 8) | (ram, 0xcc29cc, 8), (const, 0x50, 4) | inferred |
| 96 | 0x5dadd8 | (ram, 0xcc29d4, 8) = indirect((ram, 0xcc29d4, 8), (const, 0x50, 4)) | (ram, 0xcc29d4, 8) | (ram, 0xcc29d4, 8), (const, 0x50, 4) | inferred |
| 97 | 0x5dadd8 | (ram, 0xcc29dc, 4) = indirect((ram, 0xcc29dc, 4), (const, 0x50, 4)) | (ram, 0xcc29dc, 4) | (ram, 0xcc29dc, 4), (const, 0x50, 4) | inferred |
| 98 | 0x5dadd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 99 | 0x5daddc | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 100 | 0x5dade0 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 101 | 0x5dadf4 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((const, 0x0, 4), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x2, 4) | inferred |
| 102 | 0x5dadf4 | (ram, 0xcc2994, 4) = indirect((ram, 0xcc2994, 4), (const, 0x65, 4)) | (ram, 0xcc2994, 4) | (ram, 0xcc2994, 4), (const, 0x65, 4) | inferred |
| 103 | 0x5dadf4 | (ram, 0xcc2998, 4) = indirect((ram, 0xcc2998, 4), (const, 0x65, 4)) | (ram, 0xcc2998, 4) | (ram, 0xcc2998, 4), (const, 0x65, 4) | inferred |
| 104 | 0x5dadf4 | (ram, 0xcc29a4, 1) = indirect((ram, 0xcc29a4, 1), (const, 0x65, 4)) | (ram, 0xcc29a4, 1) | (ram, 0xcc29a4, 1), (const, 0x65, 4) | inferred |
| 105 | 0x5dadf4 | (ram, 0xcc29a5, 1) = indirect((register, 0x108, 1), (const, 0x65, 4)) | (ram, 0xcc29a5, 1) | (register, 0x108, 1), (const, 0x65, 4) | inferred |
| 106 | 0x5dadf4 | (ram, 0xcc29a6, 1) = indirect((ram, 0xcc29a6, 1), (const, 0x65, 4)) | (ram, 0xcc29a6, 1) | (ram, 0xcc29a6, 1), (const, 0x65, 4) | inferred |
| 107 | 0x5dadf4 | (ram, 0xcc29a7, 1) = indirect((ram, 0xcc29a7, 1), (const, 0x65, 4)) | (ram, 0xcc29a7, 1) | (ram, 0xcc29a7, 1), (const, 0x65, 4) | inferred |
| 108 | 0x5dadf4 | (ram, 0xcc29a8, 1) = indirect((ram, 0xcc29a8, 1), (const, 0x65, 4)) | (ram, 0xcc29a8, 1) | (ram, 0xcc29a8, 1), (const, 0x65, 4) | inferred |
| 109 | 0x5dadf4 | (ram, 0xcc29a9, 1) = indirect((ram, 0xcc29a9, 1), (const, 0x65, 4)) | (ram, 0xcc29a9, 1) | (ram, 0xcc29a9, 1), (const, 0x65, 4) | inferred |
| 110 | 0x5dadf4 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0x65, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0x65, 4) | inferred |
| 111 | 0x5dadf4 | (ram, 0xcc29ab, 1) = indirect((ram, 0xcc29ab, 1), (const, 0x65, 4)) | (ram, 0xcc29ab, 1) | (ram, 0xcc29ab, 1), (const, 0x65, 4) | inferred |
| 112 | 0x5dadf4 | (ram, 0xcc29ac, 4) = indirect((ram, 0xcc29ac, 4), (const, 0x65, 4)) | (ram, 0xcc29ac, 4) | (ram, 0xcc29ac, 4), (const, 0x65, 4) | inferred |
| 113 | 0x5dadf4 | (ram, 0xcc29b0, 4) = indirect((ram, 0xcc29b0, 4), (const, 0x65, 4)) | (ram, 0xcc29b0, 4) | (ram, 0xcc29b0, 4), (const, 0x65, 4) | inferred |
| 114 | 0x5dadf4 | (ram, 0xcc29b4, 4) = indirect((ram, 0xcc29b4, 4), (const, 0x65, 4)) | (ram, 0xcc29b4, 4) | (ram, 0xcc29b4, 4), (const, 0x65, 4) | inferred |
| 115 | 0x5dadf4 | (ram, 0xcc29b8, 8) = indirect((ram, 0xcc29b8, 8), (const, 0x65, 4)) | (ram, 0xcc29b8, 8) | (ram, 0xcc29b8, 8), (const, 0x65, 4) | inferred |
| 116 | 0x5dadf4 | (ram, 0xcc29c0, 8) = indirect((ram, 0xcc29c0, 8), (const, 0x65, 4)) | (ram, 0xcc29c0, 8) | (ram, 0xcc29c0, 8), (const, 0x65, 4) | inferred |
| 117 | 0x5dadf4 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x65, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x65, 4) | inferred |
| 118 | 0x5dadf4 | (ram, 0xcc29cc, 8) = indirect((ram, 0xcc29cc, 8), (const, 0x65, 4)) | (ram, 0xcc29cc, 8) | (ram, 0xcc29cc, 8), (const, 0x65, 4) | inferred |
| 119 | 0x5dadf4 | (ram, 0xcc29d4, 8) = indirect((ram, 0xcc29d4, 8), (const, 0x65, 4)) | (ram, 0xcc29d4, 8) | (ram, 0xcc29d4, 8), (const, 0x65, 4) | inferred |
| 120 | 0x5dadf4 | (ram, 0xcc29dc, 4) = indirect((ram, 0xcc29dc, 4), (const, 0x65, 4)) | (ram, 0xcc29dc, 4) | (ram, 0xcc29dc, 4), (const, 0x65, 4) | inferred |
| 121 | 0x5dadf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 122 | 0x5dadf8 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 123 | 0x5dadfc | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 124 | 0x5dae04 | (ram, 0xcc29a9, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a9, 1) | (const, 0x0, 1) | inferred |
| 125 | 0x5dae04 | (ram, 0xcc29aa, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29aa, 1) | (const, 0x0, 1) | inferred |
| 126 | 0x5dae08 | (ram, 0xcc29ac, 4) = copy((const, 0x0, 4)) | (ram, 0xcc29ac, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x5dae14 | (unique, 0x10000080, 2) = piece((unique, 0x10000081, 1), (unique, 0x10000080, 1)) | (unique, 0x10000080, 2) | (unique, 0x10000081, 1), (unique, 0x10000080, 1) | inferred |
| 128 | 0x5dae14 | (unique, 0x10000080, 3) = piece((unique, 0x10000082, 1), (unique, 0x10000080, 2)) | (unique, 0x10000080, 3) | (unique, 0x10000082, 1), (unique, 0x10000080, 2) | inferred |
| 129 | 0x5dae14 | (unique, 0x10000080, 4) = piece((unique, 0x10000083, 1), (unique, 0x10000080, 3)) | (unique, 0x10000080, 4) | (unique, 0x10000083, 1), (unique, 0x10000080, 3) | inferred |
| 130 | 0x5dae14 | (unique, 0x10000080, 5) = piece((unique, 0x10000084, 1), (unique, 0x10000080, 4)) | (unique, 0x10000080, 5) | (unique, 0x10000084, 1), (unique, 0x10000080, 4) | inferred |
| 131 | 0x5dae14 | (unique, 0x10000080, 7) = piece((unique, 0x10000085, 2), (unique, 0x10000080, 5)) | (unique, 0x10000080, 7) | (unique, 0x10000085, 2), (unique, 0x10000080, 5) | inferred |
| 132 | 0x5dae14 | (unique, 0x10000080, 8) = piece((unique, 0x10000087, 1), (unique, 0x10000080, 7)) | (unique, 0x10000080, 8) | (unique, 0x10000087, 1), (unique, 0x10000080, 7) | inferred |
| 133 | 0x5dae14 | (unique, 0x100000ab, 8) = int_left((unique, 0x100000b3, 8), (const, 0x20, 4)) | (unique, 0x100000ab, 8) | (unique, 0x100000b3, 8), (const, 0x20, 4) | inferred |
| 134 | 0x5dae14 | (unique, 0x100000b3, 8) = int_zext((unique, 0x100000fe, 4)) | (unique, 0x100000b3, 8) | (unique, 0x100000fe, 4) | inferred |
| 135 | 0x5dae14 | (unique, 0x10000087, 1) = copy((ram, 0xcc29ab, 1)) | (unique, 0x10000087, 1) | (ram, 0xcc29ab, 1) | inferred |
| 136 | 0x5dae14 | (unique, 0x10000085, 2) = copy((const, 0x0, 2)) | (unique, 0x10000085, 2) | (const, 0x0, 2) | inferred |
| 137 | 0x5dae14 | (unique, 0x10000084, 1) = copy((ram, 0xcc29a8, 1)) | (unique, 0x10000084, 1) | (ram, 0xcc29a8, 1) | inferred |
| 138 | 0x5dae14 | (unique, 0x10000083, 1) = copy((ram, 0xcc29a7, 1)) | (unique, 0x10000083, 1) | (ram, 0xcc29a7, 1) | inferred |
| 139 | 0x5dae14 | (unique, 0x10000082, 1) = copy((register, 0x108, 1)) | (unique, 0x10000082, 1) | (register, 0x108, 1) | inferred |
| 140 | 0x5dae14 | (unique, 0x10000081, 1) = copy((ram, 0xcc29a5, 1)) | (unique, 0x10000081, 1) | (ram, 0xcc29a5, 1) | inferred |
| 141 | 0x5dae14 | (unique, 0x10000080, 1) = copy((ram, 0xcc29a4, 1)) | (unique, 0x10000080, 1) | (ram, 0xcc29a4, 1) | inferred |
| 142 | 0x5dae14 | (unique, 0x100000fe, 4) = cast((ram, 0xcc29b0, 4)) | (unique, 0x100000fe, 4) | (ram, 0xcc29b0, 4) | inferred |
| 143 | 0x5dae38 | (ram, 0xcc29dc, 4) = copy((ram, 0xcc29c8, 4)) | (ram, 0xcc29dc, 4) | (ram, 0xcc29c8, 4) | inferred |
| 144 | 0x5dae40 | (ram, 0xcc29c0, 4) = subpiece((ram, 0xcc29c0, 8), (const, 0x0, 4)) | (ram, 0xcc29c0, 4) | (ram, 0xcc29c0, 8), (const, 0x0, 4) | inferred |
| 145 | 0x5dae40 | (ram, 0xcc29c4, 4) = subpiece((ram, 0xcc29c0, 8), (const, 0x4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c0, 8), (const, 0x4, 4) | inferred |
| 146 | 0x5dae40 | (ram, 0xcc29d4, 8) = piece((ram, 0xcc29d8, 4), (ram, 0xcc29d4, 4)) | (ram, 0xcc29d4, 8) | (ram, 0xcc29d8, 4), (ram, 0xcc29d4, 4) | inferred |
| 147 | 0x5dae40 | (ram, 0xcc29d4, 4) = copy((ram, 0xcc29c0, 4)) | (ram, 0xcc29d4, 4) | (ram, 0xcc29c0, 4) | inferred |
| 148 | 0x5dae40 | (ram, 0xcc29d8, 4) = copy((ram, 0xcc29c4, 4)) | (ram, 0xcc29d8, 4) | (ram, 0xcc29c4, 4) | inferred |
| 149 | 0x5dae40 | (ram, 0xcc29b8, 1) = subpiece((ram, 0xcc29b8, 8), (const, 0x0, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 8), (const, 0x0, 4) | inferred |
| 150 | 0x5dae40 | (ram, 0xcc29b9, 1) = subpiece((ram, 0xcc29b8, 8), (const, 0x1, 4)) | (ram, 0xcc29b9, 1) | (ram, 0xcc29b8, 8), (const, 0x1, 4) | inferred |
| 151 | 0x5dae40 | (ram, 0xcc29ba, 1) = subpiece((ram, 0xcc29b8, 8), (const, 0x2, 4)) | (ram, 0xcc29ba, 1) | (ram, 0xcc29b8, 8), (const, 0x2, 4) | inferred |
| 152 | 0x5dae40 | (ram, 0xcc29bb, 1) = subpiece((ram, 0xcc29b8, 8), (const, 0x3, 4)) | (ram, 0xcc29bb, 1) | (ram, 0xcc29b8, 8), (const, 0x3, 4) | inferred |
| 153 | 0x5dae40 | (ram, 0xcc29bc, 1) = subpiece((ram, 0xcc29b8, 8), (const, 0x4, 4)) | (ram, 0xcc29bc, 1) | (ram, 0xcc29b8, 8), (const, 0x4, 4) | inferred |
| 154 | 0x5dae40 | (ram, 0xcc29bd, 1) = subpiece((ram, 0xcc29b8, 8), (const, 0x5, 4)) | (ram, 0xcc29bd, 1) | (ram, 0xcc29b8, 8), (const, 0x5, 4) | inferred |
| 155 | 0x5dae40 | (ram, 0xcc29be, 1) = subpiece((ram, 0xcc29b8, 8), (const, 0x6, 4)) | (ram, 0xcc29be, 1) | (ram, 0xcc29b8, 8), (const, 0x6, 4) | inferred |
| 156 | 0x5dae40 | (ram, 0xcc29bf, 1) = subpiece((ram, 0xcc29b8, 8), (const, 0x7, 4)) | (ram, 0xcc29bf, 1) | (ram, 0xcc29b8, 8), (const, 0x7, 4) | inferred |
| 157 | 0x5dae40 | (ram, 0xcc29d2, 2) = piece((ram, 0xcc29d3, 1), (ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 2) | (ram, 0xcc29d3, 1), (ram, 0xcc29d2, 1) | inferred |
| 158 | 0x5dae40 | (ram, 0xcc29d1, 3) = piece((ram, 0xcc29d2, 2), (ram, 0xcc29d1, 1)) | (ram, 0xcc29d1, 3) | (ram, 0xcc29d2, 2), (ram, 0xcc29d1, 1) | inferred |
| 159 | 0x5dae40 | (ram, 0xcc29d0, 4) = piece((ram, 0xcc29d1, 3), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 4) | (ram, 0xcc29d1, 3), (ram, 0xcc29d0, 1) | inferred |
| 160 | 0x5dae40 | (ram, 0xcc29cf, 5) = piece((ram, 0xcc29d0, 4), (ram, 0xcc29cf, 1)) | (ram, 0xcc29cf, 5) | (ram, 0xcc29d0, 4), (ram, 0xcc29cf, 1) | inferred |
| 161 | 0x5dae40 | (ram, 0xcc29ce, 6) = piece((ram, 0xcc29cf, 5), (ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 6) | (ram, 0xcc29cf, 5), (ram, 0xcc29ce, 1) | inferred |
| 162 | 0x5dae40 | (ram, 0xcc29cd, 7) = piece((ram, 0xcc29ce, 6), (ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 7) | (ram, 0xcc29ce, 6), (ram, 0xcc29cd, 1) | inferred |
| 163 | 0x5dae40 | (ram, 0xcc29cc, 8) = piece((ram, 0xcc29cd, 7), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 8) | (ram, 0xcc29cd, 7), (ram, 0xcc29cc, 1) | inferred |
| 164 | 0x5dae40 | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29b8, 1) | inferred |
| 165 | 0x5dae40 | (ram, 0xcc29cd, 1) = copy((ram, 0xcc29b9, 1)) | (ram, 0xcc29cd, 1) | (ram, 0xcc29b9, 1) | inferred |
| 166 | 0x5dae40 | (ram, 0xcc29ce, 1) = copy((ram, 0xcc29ba, 1)) | (ram, 0xcc29ce, 1) | (ram, 0xcc29ba, 1) | inferred |
| 167 | 0x5dae40 | (ram, 0xcc29cf, 1) = copy((ram, 0xcc29bb, 1)) | (ram, 0xcc29cf, 1) | (ram, 0xcc29bb, 1) | inferred |
| 168 | 0x5dae40 | (ram, 0xcc29d0, 1) = copy((ram, 0xcc29bc, 1)) | (ram, 0xcc29d0, 1) | (ram, 0xcc29bc, 1) | inferred |
| 169 | 0x5dae40 | (ram, 0xcc29d1, 1) = copy((ram, 0xcc29bd, 1)) | (ram, 0xcc29d1, 1) | (ram, 0xcc29bd, 1) | inferred |
| 170 | 0x5dae40 | (ram, 0xcc29d2, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29be, 1) | inferred |
| 171 | 0x5dae40 | (ram, 0xcc29d3, 1) = copy((ram, 0xcc29bf, 1)) | (ram, 0xcc29d3, 1) | (ram, 0xcc29bf, 1) | inferred |
| 172 | 0x5dae74 | (ram, 0xcc29c8, 4) = copy((ram, 0xcc29b4, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29b4, 4) | inferred |
| 173 | 0x5dae78 | if ((unique, 0x100000c3, 1)) goto (ram, 0x5dae94, 1) |  | (ram, 0x5dae94, 1), (unique, 0x100000c3, 1) | inferred |
| 174 | 0x5dae78 | (unique, 0x10000069, 1) = int_notequal((ram, 0xcc29a8, 1), (const, 0x0, 1)) | (unique, 0x10000069, 1) | (ram, 0xcc29a8, 1), (const, 0x0, 1) | inferred |
| 175 | 0x5dae78 | (unique, 0x1000006b, 1) = int_notequal((ram, 0xcc29a7, 1), (const, 0x0, 1)) | (unique, 0x1000006b, 1) | (ram, 0xcc29a7, 1), (const, 0x0, 1) | inferred |
| 176 | 0x5dae78 | (unique, 0x1000006e, 1) = int_notequal((ram, 0xcc29a5, 1), (const, 0x0, 1)) | (unique, 0x1000006e, 1) | (ram, 0xcc29a5, 1), (const, 0x0, 1) | inferred |
| 177 | 0x5dae78 | (unique, 0x1000006f, 1) = int_notequal((ram, 0xcc29a4, 1), (const, 0x0, 1)) | (unique, 0x1000006f, 1) | (ram, 0xcc29a4, 1), (const, 0x0, 1) | inferred |
| 178 | 0x5dae78 | (unique, 0x100000c3, 1) = bool_or((unique, 0x100000c4, 1), (unique, 0x10000069, 1)) | (unique, 0x100000c3, 1) | (unique, 0x100000c4, 1), (unique, 0x10000069, 1) | inferred |
| 179 | 0x5dae78 | (unique, 0x100000c4, 1) = bool_or((unique, 0x100000c6, 1), (unique, 0x1000006b, 1)) | (unique, 0x100000c4, 1) | (unique, 0x100000c6, 1), (unique, 0x1000006b, 1) | inferred |
| 180 | 0x5dae78 | (unique, 0x100000c6, 1) = bool_or((unique, 0x100000c8, 1), (unique, 0x10000102, 1)) | (unique, 0x100000c6, 1) | (unique, 0x100000c8, 1), (unique, 0x10000102, 1) | inferred |
| 181 | 0x5dae78 | (unique, 0x100000c8, 1) = bool_or((unique, 0x1000006e, 1), (unique, 0x1000006f, 1)) | (unique, 0x100000c8, 1) | (unique, 0x1000006e, 1), (unique, 0x1000006f, 1) | inferred |
| 182 | 0x5dae78 | (unique, 0x100000ee, 8) = copy((unique, 0x10000080, 8)) | (unique, 0x100000ee, 8) | (unique, 0x10000080, 8) | inferred |
| 183 | 0x5dae78 | (unique, 0x100000f6, 8) = copy((unique, 0x100000ab, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ab, 8) | inferred |
| 184 | 0x5dae78 | (unique, 0x10000102, 1) = cast((register, 0x108, 1)) | (unique, 0x10000102, 1) | (register, 0x108, 1) | inferred |
| 185 | 0x5dae80 | (register, 0x101, 1) = float_notequal((ram, 0xcc29b0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xcc29b0, 4), (const, 0x0, 4) | inferred |
| 186 | 0x5dae84 | if ((register, 0x101, 1)) goto (ram, 0x5dae94, 1) |  | (ram, 0x5dae94, 1), (register, 0x101, 1) | inferred |
| 187 | 0x5dae8c | (register, 0x101, 1) = float_notequal((ram, 0xcc29b4, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xcc29b4, 4), (const, 0x0, 4) | inferred |
| 188 | 0x5dae90 | if ((register, 0x101, 1)) goto (ram, 0x5daea4, 1) |  | (ram, 0x5daea4, 1), (register, 0x101, 1) | inferred |
| 189 | 0x5daea0 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 190 | 0x5daea0 | (ram, 0xcc2994, 4) = indirect((ram, 0xcc2994, 4), (const, 0xee, 4)) | (ram, 0xcc2994, 4) | (ram, 0xcc2994, 4), (const, 0xee, 4) | inferred |
| 191 | 0x5daea0 | (ram, 0xcc2998, 4) = indirect((ram, 0xcc2998, 4), (const, 0xee, 4)) | (ram, 0xcc2998, 4) | (ram, 0xcc2998, 4), (const, 0xee, 4) | inferred |
| 192 | 0x5daea0 | (ram, 0xcc29a4, 1) = indirect((ram, 0xcc29a4, 1), (const, 0xee, 4)) | (ram, 0xcc29a4, 1) | (ram, 0xcc29a4, 1), (const, 0xee, 4) | inferred |
| 193 | 0x5daea0 | (ram, 0xcc29a5, 1) = indirect((ram, 0xcc29a5, 1), (const, 0xee, 4)) | (ram, 0xcc29a5, 1) | (ram, 0xcc29a5, 1), (const, 0xee, 4) | inferred |
| 194 | 0x5daea0 | (ram, 0xcc29a6, 1) = indirect((register, 0x108, 1), (const, 0xee, 4)) | (ram, 0xcc29a6, 1) | (register, 0x108, 1), (const, 0xee, 4) | inferred |
| 195 | 0x5daea0 | (ram, 0xcc29a7, 1) = indirect((ram, 0xcc29a7, 1), (const, 0xee, 4)) | (ram, 0xcc29a7, 1) | (ram, 0xcc29a7, 1), (const, 0xee, 4) | inferred |
| 196 | 0x5daea0 | (ram, 0xcc29a8, 1) = indirect((ram, 0xcc29a8, 1), (const, 0xee, 4)) | (ram, 0xcc29a8, 1) | (ram, 0xcc29a8, 1), (const, 0xee, 4) | inferred |
| 197 | 0x5daea0 | (ram, 0xcc29a9, 1) = indirect((ram, 0xcc29a9, 1), (const, 0xee, 4)) | (ram, 0xcc29a9, 1) | (ram, 0xcc29a9, 1), (const, 0xee, 4) | inferred |
| 198 | 0x5daea0 | (ram, 0xcc29aa, 1) = indirect((ram, 0xcc29aa, 1), (const, 0xee, 4)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (const, 0xee, 4) | inferred |
| 199 | 0x5daea0 | (ram, 0xcc29ab, 1) = indirect((ram, 0xcc29ab, 1), (const, 0xee, 4)) | (ram, 0xcc29ab, 1) | (ram, 0xcc29ab, 1), (const, 0xee, 4) | inferred |
| 200 | 0x5daea0 | (ram, 0xcc29ac, 4) = indirect((ram, 0xcc29ac, 4), (const, 0xee, 4)) | (ram, 0xcc29ac, 4) | (ram, 0xcc29ac, 4), (const, 0xee, 4) | inferred |
| 201 | 0x5daea0 | (ram, 0xcc29b0, 4) = indirect((ram, 0xcc29b0, 4), (const, 0xee, 4)) | (ram, 0xcc29b0, 4) | (ram, 0xcc29b0, 4), (const, 0xee, 4) | inferred |
| 202 | 0x5daea0 | (ram, 0xcc29b4, 4) = indirect((ram, 0xcc29b4, 4), (const, 0xee, 4)) | (ram, 0xcc29b4, 4) | (ram, 0xcc29b4, 4), (const, 0xee, 4) | inferred |
| 203 | 0x5daea0 | (ram, 0xcc29b8, 8) = indirect((unique, 0x100000ee, 8), (const, 0xee, 4)) | (ram, 0xcc29b8, 8) | (unique, 0x100000ee, 8), (const, 0xee, 4) | inferred |
| 204 | 0x5daea0 | (ram, 0xcc29c0, 8) = indirect((unique, 0x100000f6, 8), (const, 0xee, 4)) | (ram, 0xcc29c0, 8) | (unique, 0x100000f6, 8), (const, 0xee, 4) | inferred |
| 205 | 0x5daea0 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xee, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xee, 4) | inferred |
| 206 | 0x5daea0 | (ram, 0xcc29cc, 8) = indirect((ram, 0xcc29cc, 8), (const, 0xee, 4)) | (ram, 0xcc29cc, 8) | (ram, 0xcc29cc, 8), (const, 0xee, 4) | inferred |
| 207 | 0x5daea0 | (ram, 0xcc29d4, 8) = indirect((ram, 0xcc29d4, 8), (const, 0xee, 4)) | (ram, 0xcc29d4, 8) | (ram, 0xcc29d4, 8), (const, 0xee, 4) | inferred |
| 208 | 0x5daea0 | (ram, 0xcc29dc, 4) = indirect((ram, 0xcc29dc, 4), (const, 0xee, 4)) | (ram, 0xcc29dc, 4) | (ram, 0xcc29dc, 4), (const, 0xee, 4) | inferred |
| 209 | 0x5daea0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 210 | 0x5daea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 211 | 0x5daea4 | (ram, 0xcc2994, 4) = phi((ram, 0xcc2994, 4), (ram, 0xcc2994, 4)) | (ram, 0xcc2994, 4) | (ram, 0xcc2994, 4), (ram, 0xcc2994, 4) | inferred |
| 212 | 0x5daea4 | (ram, 0xcc2998, 4) = phi((ram, 0xcc2998, 4), (ram, 0xcc2998, 4)) | (ram, 0xcc2998, 4) | (ram, 0xcc2998, 4), (ram, 0xcc2998, 4) | inferred |
| 213 | 0x5daea4 | (ram, 0xcc29a4, 1) = phi((ram, 0xcc29a4, 1), (ram, 0xcc29a4, 1)) | (ram, 0xcc29a4, 1) | (ram, 0xcc29a4, 1), (ram, 0xcc29a4, 1) | inferred |
| 214 | 0x5daea4 | (ram, 0xcc29a5, 1) = phi((ram, 0xcc29a5, 1), (ram, 0xcc29a5, 1)) | (ram, 0xcc29a5, 1) | (ram, 0xcc29a5, 1), (ram, 0xcc29a5, 1) | inferred |
| 215 | 0x5daea4 | (ram, 0xcc29a6, 1) = phi((register, 0x108, 1), (ram, 0xcc29a6, 1)) | (ram, 0xcc29a6, 1) | (register, 0x108, 1), (ram, 0xcc29a6, 1) | inferred |
| 216 | 0x5daea4 | (ram, 0xcc29a7, 1) = phi((ram, 0xcc29a7, 1), (ram, 0xcc29a7, 1)) | (ram, 0xcc29a7, 1) | (ram, 0xcc29a7, 1), (ram, 0xcc29a7, 1) | inferred |
| 217 | 0x5daea4 | (ram, 0xcc29a8, 1) = phi((ram, 0xcc29a8, 1), (ram, 0xcc29a8, 1)) | (ram, 0xcc29a8, 1) | (ram, 0xcc29a8, 1), (ram, 0xcc29a8, 1) | inferred |
| 218 | 0x5daea4 | (ram, 0xcc29a9, 1) = phi((ram, 0xcc29a9, 1), (ram, 0xcc29a9, 1)) | (ram, 0xcc29a9, 1) | (ram, 0xcc29a9, 1), (ram, 0xcc29a9, 1) | inferred |
| 219 | 0x5daea4 | (ram, 0xcc29aa, 1) = phi((ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (ram, 0xcc29aa, 1) | inferred |
| 220 | 0x5daea4 | (ram, 0xcc29ab, 1) = phi((ram, 0xcc29ab, 1), (ram, 0xcc29ab, 1)) | (ram, 0xcc29ab, 1) | (ram, 0xcc29ab, 1), (ram, 0xcc29ab, 1) | inferred |
| 221 | 0x5daea4 | (ram, 0xcc29ac, 4) = phi((ram, 0xcc29ac, 4), (ram, 0xcc29ac, 4)) | (ram, 0xcc29ac, 4) | (ram, 0xcc29ac, 4), (ram, 0xcc29ac, 4) | inferred |
| 222 | 0x5daea4 | (ram, 0xcc29b0, 4) = phi((ram, 0xcc29b0, 4), (ram, 0xcc29b0, 4)) | (ram, 0xcc29b0, 4) | (ram, 0xcc29b0, 4), (ram, 0xcc29b0, 4) | inferred |
| 223 | 0x5daea4 | (ram, 0xcc29b4, 4) = phi((ram, 0xcc29b4, 4), (ram, 0xcc29b4, 4)) | (ram, 0xcc29b4, 4) | (ram, 0xcc29b4, 4), (ram, 0xcc29b4, 4) | inferred |
| 224 | 0x5daea4 | (ram, 0xcc29b8, 8) = phi((unique, 0x100000ee, 8), (ram, 0xcc29b8, 8)) | (ram, 0xcc29b8, 8) | (unique, 0x100000ee, 8), (ram, 0xcc29b8, 8) | inferred |
| 225 | 0x5daea4 | (ram, 0xcc29c0, 8) = phi((unique, 0x100000f6, 8), (ram, 0xcc29c0, 8)) | (ram, 0xcc29c0, 8) | (unique, 0x100000f6, 8), (ram, 0xcc29c0, 8) | inferred |
| 226 | 0x5daea4 | (ram, 0xcc29c8, 4) = phi((ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | inferred |
| 227 | 0x5daea4 | (ram, 0xcc29cc, 8) = phi((ram, 0xcc29cc, 8), (ram, 0xcc29cc, 8)) | (ram, 0xcc29cc, 8) | (ram, 0xcc29cc, 8), (ram, 0xcc29cc, 8) | inferred |
| 228 | 0x5daea4 | (ram, 0xcc29d4, 8) = phi((ram, 0xcc29d4, 8), (ram, 0xcc29d4, 8)) | (ram, 0xcc29d4, 8) | (ram, 0xcc29d4, 8), (ram, 0xcc29d4, 8) | inferred |
| 229 | 0x5daea4 | (ram, 0xcc29dc, 4) = phi((ram, 0xcc29dc, 4), (ram, 0xcc29dc, 4)) | (ram, 0xcc29dc, 4) | (ram, 0xcc29dc, 4), (ram, 0xcc29dc, 4) | inferred |
| 230 | 0x5daea4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 231 | 0x5daeac | return  |  | (const, 0x0, 8) | inferred |
| 232 | 0x5daeac | (ram, 0xcc2994, 4) = copy((ram, 0xcc2994, 4)) | (ram, 0xcc2994, 4) | (ram, 0xcc2994, 4) | inferred |
| 233 | 0x5daeac | (ram, 0xcc2998, 4) = copy((ram, 0xcc2998, 4)) | (ram, 0xcc2998, 4) | (ram, 0xcc2998, 4) | inferred |
| 234 | 0x5daeac | (ram, 0xcc29a4, 1) = copy((ram, 0xcc29a4, 1)) | (ram, 0xcc29a4, 1) | (ram, 0xcc29a4, 1) | inferred |
| 235 | 0x5daeac | (ram, 0xcc29a5, 1) = copy((ram, 0xcc29a5, 1)) | (ram, 0xcc29a5, 1) | (ram, 0xcc29a5, 1) | inferred |
| 236 | 0x5daeac | (ram, 0xcc29a6, 1) = copy((ram, 0xcc29a6, 1)) | (ram, 0xcc29a6, 1) | (ram, 0xcc29a6, 1) | inferred |
| 237 | 0x5daeac | (ram, 0xcc29a7, 1) = copy((ram, 0xcc29a7, 1)) | (ram, 0xcc29a7, 1) | (ram, 0xcc29a7, 1) | inferred |
| 238 | 0x5daeac | (ram, 0xcc29a8, 1) = copy((ram, 0xcc29a8, 1)) | (ram, 0xcc29a8, 1) | (ram, 0xcc29a8, 1) | inferred |
| 239 | 0x5daeac | (ram, 0xcc29a9, 1) = copy((ram, 0xcc29a9, 1)) | (ram, 0xcc29a9, 1) | (ram, 0xcc29a9, 1) | inferred |
| 240 | 0x5daeac | (ram, 0xcc29aa, 1) = copy((ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1) | inferred |
| 241 | 0x5daeac | (ram, 0xcc29ab, 1) = copy((ram, 0xcc29ab, 1)) | (ram, 0xcc29ab, 1) | (ram, 0xcc29ab, 1) | inferred |
| 242 | 0x5daeac | (ram, 0xcc29ac, 4) = copy((ram, 0xcc29ac, 4)) | (ram, 0xcc29ac, 4) | (ram, 0xcc29ac, 4) | inferred |
| 243 | 0x5daeac | (ram, 0xcc29b0, 4) = copy((ram, 0xcc29b0, 4)) | (ram, 0xcc29b0, 4) | (ram, 0xcc29b0, 4) | inferred |
| 244 | 0x5daeac | (ram, 0xcc29b4, 4) = copy((ram, 0xcc29b4, 4)) | (ram, 0xcc29b4, 4) | (ram, 0xcc29b4, 4) | inferred |
| 245 | 0x5daeac | (ram, 0xcc29b8, 8) = copy((ram, 0xcc29b8, 8)) | (ram, 0xcc29b8, 8) | (ram, 0xcc29b8, 8) | inferred |
| 246 | 0x5daeac | (ram, 0xcc29c0, 8) = copy((ram, 0xcc29c0, 8)) | (ram, 0xcc29c0, 8) | (ram, 0xcc29c0, 8) | inferred |
| 247 | 0x5daeac | (ram, 0xcc29c8, 4) = copy((ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4) | inferred |
| 248 | 0x5daeac | (ram, 0xcc29cc, 8) = copy((ram, 0xcc29cc, 8)) | (ram, 0xcc29cc, 8) | (ram, 0xcc29cc, 8) | inferred |
| 249 | 0x5daeac | (ram, 0xcc29d4, 8) = copy((ram, 0xcc29d4, 8)) | (ram, 0xcc29d4, 8) | (ram, 0xcc29d4, 8) | inferred |
| 250 | 0x5daeac | (ram, 0xcc29dc, 4) = copy((ram, 0xcc29dc, 4)) | (ram, 0xcc29dc, 4) | (ram, 0xcc29dc, 4) | inferred |
| 251 | 0x5daeac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5dad60\n0x5dada8"]
    BB1["Block 1\n0x5dadb4\n0x5dadc8"]
    BB2["Block 2\n0x5dadac\n0x5dadb0"]
    BB3["Block 3\n0x5dadcc\n0x5dae78"]
    BB4["Block 4\n0x5dae7c\n0x5dae84"]
    BB5["Block 5\n0x5dae88\n0x5dae90"]
    BB6["Block 6\n0x5dae94\n0x5daea0"]
    BB7["Block 7\n0x5daea4\n0x5daeac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dad60 | 0x5dada8 | 0 | 2 |
| 1 | 0x5dadb4 | 0x5dadc8 | 1 | 1 |
| 2 | 0x5dadac | 0x5dadb0 | 1 | 1 |
| 3 | 0x5dadcc | 0x5dae78 | 2 | 2 |
| 4 | 0x5dae7c | 0x5dae84 | 1 | 2 |
| 5 | 0x5dae88 | 0x5dae90 | 1 | 2 |
| 6 | 0x5dae94 | 0x5daea0 | 3 | 1 |
| 7 | 0x5daea4 | 0x5daeac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5dad60\n0x5dadab"]
    BB1["Block 1\n0x5dadac\n0x5dadb3"]
    BB2["Block 2\n0x5dadb4\n0x5dadcb"]
    BB3["Block 3\n0x5dadcc\n0x5dae7b"]
    BB4["Block 4\n0x5dae7c\n0x5dae87"]
    BB5["Block 5\n0x5dae88\n0x5dae93"]
    BB6["Block 6\n0x5dae94\n0x5daea3"]
    BB7["Block 7\n0x5daea4\n0x5daeaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dad60 | 0x5dadab | 19 |
| 1 | 0x5dadac | 0x5dadb3 | 2 |
| 2 | 0x5dadb4 | 0x5dadcb | 6 |
| 3 | 0x5dadcc | 0x5dae7b | 44 |
| 4 | 0x5dae7c | 0x5dae87 | 3 |
| 5 | 0x5dae88 | 0x5dae93 | 3 |
| 6 | 0x5dae94 | 0x5daea3 | 4 |
| 7 | 0x5daea4 | 0x5daeaf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateMouse["UpdateMouse"]
    UpdatePads_caller["UpdatePads"]
    UpdatePads_caller --> UpdateMouse
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    UpdateMouse -->|"call"| LIB_PointerGetButton_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    UpdateMouse -->|"call"| LIB_PointerGetButton_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    UpdateMouse -->|"call"| LIB_PointerGetButton_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    UpdateMouse -->|"call"| LIB_PointerGetButton_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePads` | `CPad` | `0x5db464` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x5dad9c` | No | Yes | LIB_PointerGetButton |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x5dadbc` | No | Yes | LIB_PointerGetButton |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x5dadd8` | No | Yes | LIB_PointerGetButton |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x5dadf4` | No | Yes | LIB_PointerGetButton |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878a08` | — | — | INDIRECTION | No | Yes |
| `0x8d08f8` | — | — | DATA | No | Yes |
| `0x5db524` | CPad::UpdatePads | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::UpdateMouse | CPad | WRITE | Yes | Yes |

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

