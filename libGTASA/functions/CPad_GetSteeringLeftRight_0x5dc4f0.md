# Function: `GetSteeringLeftRight`

> **Qualified Name:** `CPad::GetSteeringLeftRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dc4f0` |
| **Signature** | `int16 GetSteeringLeftRight(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x5dc4f0` .. `0x5dc70b` |

## Function Metadata

**Comment:**

Pad.cpp:2057
DWARF DIE: a11d99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 GetSteeringLeftRight(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dc4f0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetSteeringLeftRight(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSteeringMode @ 0x5dc3f4 | CPad
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: short | short
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 * TYPE: HIDInputType | HIDInputType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: uint | uint
 */

/* Pad.cpp:2057
   DWARF DIE: a11d99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 GetSteeringLeftRight(CPad * this) */

int16 __thiscall CPad::GetSteeringLeftRight(CPad *this)

{
  short sVar1;
  bool bVar2;
  short sVar3;
  int32 iVar4;
  HIDInputType HVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  CVector2D local_28;
  
                    /* Unresolved local var: CVector2D vecTouch@[???]
                       Unresolved local var: Int16 nAccelerometerModifier@[???]
                       Unresolved local var: Int16 FinalVal@[???] */
  if ((this->DisablePlayerControls != 0) || (this->bRhythm != '\0')) {
    return 0;
  }
  local_28.x = 0.0;
  local_28.y = 0.0;
  uVar6 = (uint)(this->m_fAccelX * 128.0);
  iVar4 = GetSteeringMode(this);
  if (iVar4 == 0) {
    bVar2 = CTouchInterface::IsTouched(WIDGET_VEHICLE_STEER_ANALOG,&local_28,1);
    if (bVar2) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float fLowRange@[???]
                       Unresolved local var: float amt@[???]
                       Unresolved local var: float fLowRangeMaxVal@[???]
                       Unresolved local var: float fLowRangeMult@[???]
                       Unresolved local var: float fHighRangeVal1@[???]
                       Unresolved local var: float fHighRangeVal2@[???]
                       Unresolved local var: float fHighRangeMult@[???]
                       Unresolved local var: float fHighRangeVal3@[???] */
      if (64.0 < ABS(local_28.x)) {
        CWidgetHelpText::ConditionSatisfied(4);
      }
                    /* Begin: inline int32 Get(MobileSetting setting) */
      fVar8 = (float)MobileSettings::settings[0x1b].value / 100.0;
      fVar7 = ABS(local_28.x) * 0.0078125;
      if (fVar8 <= fVar7) {
        fVar8 = (1.0 - (float)MobileSettings::settings[0x1c].value / 100.0) / (1.0 - fVar8);
        fVar7 = fVar7 * fVar8 - (fVar8 + -1.0);
      }
      else {
        fVar7 = fVar7 * (((float)MobileSettings::settings[0x1c].value / 100.0) / fVar8);
      }
      fVar7 = (float)(int)uVar6 + fVar7 * local_28.x;
LAB_005dc6d4:
      uVar6 = (uint)fVar7;
    }
  }
  else if (iVar4 == 2) {
                    /* Begin: inline int32 Get(MobileSetting setting) */
                    /* Begin: lexical_block_2
                       Unresolved local var: CWidgetRegionFlick * pWidget@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (((MobileSettings::settings[3].value == 2) &&
        (CTouchInterface::m_pWidgets[0xad] != (CWidget *)0x0)) &&
       (bVar2 = CTouchInterface::IsTouched(WIDGET_VEHICLE_FLICK,&local_28,1), bVar2)) {
      if (64.0 < ABS(local_28.x)) {
        CWidgetHelpText::ConditionSatisfied(4);
      }
      fVar7 = local_28.x + (float)(int)uVar6;
      goto LAB_005dc6d4;
    }
  }
  else if (iVar4 == 1) {
    CTouchInterface::IsTouched(WIDGET_VEHICLE_STEER_RIGHT,(CVector2D *)0x0,1);
    CTouchInterface::IsTouched(WIDGET_VEHICLE_STEER_LEFT,(CVector2D *)0x0,1);
    bVar2 = CTouchInterface::IsTouched(WIDGET_VEHICLE_STEER_LEFT,(CVector2D *)0x0,1);
    if (bVar2) {
      CWidgetHelpText::ConditionSatisfied(4);
      uVar6 = (uVar6 & 0xffff) + 0xff80;
    }
    bVar2 = CTouchInterface::IsTouched(WIDGET_VEHICLE_STEER_RIGHT,(CVector2D *)0x0,1);
    if (bVar2) {
      CWidgetHelpText::ConditionSatisfied(4);
      sVar3 = (short)uVar6 + 0x80;
      HVar5 = CHID::GetInputType();
      goto joined_r0x005dc6dc;
    }
  }
  sVar3 = (short)uVar6;
  HVar5 = CHID::GetInputType();
joined_r0x005dc6dc:
  if ((HVar5 == HID_INPUT_TYPE_TOUCH) && (sVar1 = (this->NewState).LeftStickX, sVar1 != 0)) {
    sVar3 = sVar1;
  }
  if (0x7f < sVar3) {
    sVar3 = 0x80;
  }
  if (sVar3 < -0x7f) {
    sVar3 = -0x80;
  }
  return sVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dc504` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dc504` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dc508` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5dc508` | **CBRANCH** | `` | `(ram, 0x5dc514, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dc50c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5dc50c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dc510` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x5dc510` | **CBRANCH** | `` | `(ram, 0x5dc528, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5dc518` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(unique, 0x3b200, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5dc524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 10 | `0x5dc524` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 11 | `0x5dc524` | **COPY** | `(ram, 0x9bebc0, 4)` | `(unique, 0x100000f1, 4)` | Direct copy/assignment of a value |
| 12 | `0x5dc524` | **COPY** | `(ram, 0x9bef80, 4)` | `(unique, 0x100000f5, 4)` | Direct copy/assignment of a value |
| 13 | `0x5dc524` | **COPY** | `(ram, 0x9befa8, 4)` | `(unique, 0x100000f9, 4)` | Direct copy/assignment of a value |
| 14 | `0x5dc524` | **COPY** | `(ram, 0x9d2578, 8)` | `(unique, 0x100000fd, 8)` | Direct copy/assignment of a value |
| 15 | `0x5dc524` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 16 | `0x5dc524` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 17 | `0x5dc524` | **COPY** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4)` | Direct copy/assignment of a value |
| 18 | `0x5dc524` | **COPY** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4)` | Direct copy/assignment of a value |
| 19 | `0x5dc524` | **COPY** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8)` | Direct copy/assignment of a value |
| 20 | `0x5dc524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 21 | `0x5dc528` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x5dc528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5dc530` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 24 | `0x5dc530` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x5dc530` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x5dc534` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 27 | `0x5dc534` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 28 | `0x5dc538` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5dc3f4, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x5dc538` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5dc538` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5dc538` | **INDIRECT** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5dc538` | **INDIRECT** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5dc538` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5dc53c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x5dc53c` | **CBRANCH** | `` | `(ram, 0x5dc62c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5dc540` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 37 | `0x5dc544` | **CBRANCH** | `` | `(ram, 0x5dc5c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5dc548` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 39 | `0x5dc54c` | **CBRANCH** | `` | `(ram, 0x5dc6d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5dc55c` | **CALL** | `` | `(ram, 0x32c260, 8), (const, 0x6, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 41 | `0x5dc55c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5dc55c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5dc55c` | **INDIRECT** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5dc55c` | **INDIRECT** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5dc55c` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5dc56c` | **CALL** | `` | `(ram, 0x32c260, 8), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 47 | `0x5dc56c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5dc56c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5dc56c` | **INDIRECT** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5dc56c` | **INDIRECT** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5dc56c` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5dc57c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 53 | `0x5dc57c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5dc57c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5dc57c` | **INDIRECT** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5dc57c` | **INDIRECT** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5dc57c` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5dc580` | **CBRANCH** | `` | `(ram, 0x5dc594, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5dc588` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x4, 4)` | Direct function call |
| 60 | `0x5dc588` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5dc588` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5dc588` | **INDIRECT** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5dc588` | **INDIRECT** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5dc588` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5dc590` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x40a0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 66 | `0x5dc590` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x9700, 4), (const, 0xff80, 4)` | Integer addition |
| 67 | `0x5dc594` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5dc594` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5dc594` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5dc594` | **MULTIEQUAL** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (ram, 0x9bef80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5dc594` | **MULTIEQUAL** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (ram, 0x9befa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5dc594` | **MULTIEQUAL** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (ram, 0x9d2578, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5dc5a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x6, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 74 | `0x5dc5a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5dc5a0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5dc5a0` | **INDIRECT** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5dc5a0` | **INDIRECT** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5dc5a0` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5dc5a4` | **CBRANCH** | `` | `(ram, 0x5dc6d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5dc5ac` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x4, 4)` | Direct function call |
| 81 | `0x5dc5ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5dc5ac` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5dc5ac` | **INDIRECT** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5dc5ac` | **INDIRECT** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5dc5ac` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5dc5b4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x100000ba, 2), (const, 0x80, 2)` | Integer addition |
| 87 | `0x5dc5b4` | **SUBPIECE** | `(unique, 0x100000ba, 2)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x5dc5b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 89 | `0x5dc5b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5dc5b8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5dc5b8` | **INDIRECT** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5dc5b8` | **INDIRECT** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5dc5b8` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5dc5d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bebc0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 95 | `0x5dc5d4` | **CBRANCH** | `` | `(ram, 0x5dc6d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5dc5e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2578, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x5dc5e4` | **CBRANCH** | `` | `(ram, 0x5dc6d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5dc5ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5dc5f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xad, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 100 | `0x5dc5f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5dc5f4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5dc5f4` | **INDIRECT** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5dc5f4` | **INDIRECT** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5dc5f4` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5dc5f8` | **CBRANCH** | `` | `(ram, 0x5dc6d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5dc5fc` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x5dc608` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Floating-point absolute value |
| 108 | `0x5dc610` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 109 | `0x5dc610` | **CBRANCH** | `` | `(ram, 0x5dc620, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5dc618` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x4, 4)` | Direct function call |
| 111 | `0x5dc618` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5dc618` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5dc618` | **INDIRECT** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5dc618` | **INDIRECT** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5dc618` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5dc61c` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x5dc620` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000119, 4)` | P-code operation |
| 118 | `0x5dc620` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5dc620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5dc620` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5dc620` | **MULTIEQUAL** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (ram, 0x9bef80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5dc620` | **MULTIEQUAL** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (ram, 0x9befa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5dc620` | **MULTIEQUAL** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (ram, 0x9d2578, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5dc620` | **CAST** | `(unique, 0x10000119, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 125 | `0x5dc624` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 126 | `0x5dc628` | **BRANCH** | `` | `(ram, 0x5dc6d4, 1)` | Unconditional jump to target address |
| 127 | `0x5dc630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5dc638` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xac, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 129 | `0x5dc638` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5dc638` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5dc638` | **INDIRECT** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5dc638` | **INDIRECT** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5dc638` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5dc63c` | **CBRANCH** | `` | `(ram, 0x5dc6d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5dc640` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x5dc64c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Floating-point absolute value |
| 137 | `0x5dc654` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 138 | `0x5dc654` | **CBRANCH** | `` | `(ram, 0x5dc664, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x5dc65c` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x4, 4)` | Direct function call |
| 140 | `0x5dc65c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5dc65c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5dc65c` | **INDIRECT** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5dc65c` | **INDIRECT** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5dc65c` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5dc660` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x5dc664` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5dc664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5dc664` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5dc664` | **MULTIEQUAL** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (ram, 0x9bef80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5dc664` | **MULTIEQUAL** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (ram, 0x9befa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5dc664` | **MULTIEQUAL** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (ram, 0x9d2578, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5dc684` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 153 | `0x5dc688` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0x9bef80, 4)` | P-code operation |
| 154 | `0x5dc68c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0x9befa8, 4)` | P-code operation |
| 155 | `0x5dc690` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 156 | `0x5dc694` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 157 | `0x5dc698` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 158 | `0x5dc69c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 159 | `0x5dc6a0` | **CBRANCH** | `` | `(ram, 0x5dc6b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 160 | `0x5dc6a4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 161 | `0x5dc6a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 162 | `0x5dc6ac` | **BRANCH** | `` | `(ram, 0x5dc6cc, 1)` | Unconditional jump to target address |
| 163 | `0x5dc6b4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 164 | `0x5dc6b8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 165 | `0x5dc6bc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 166 | `0x5dc6c4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 167 | `0x5dc6c8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 168 | `0x5dc6c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 169 | `0x5dc6cc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000115, 4)` | P-code operation |
| 170 | `0x5dc6cc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5dc6cc` | **CAST** | `(unique, 0x10000115, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 172 | `0x5dc6d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 173 | `0x5dc6d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 174 | `0x5dc6d4` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 175 | `0x5dc6d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5dc6d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5dc6d4` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5dc6d4` | **MULTIEQUAL** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (ram, 0x9bef80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5dc6d4` | **MULTIEQUAL** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (ram, 0x9befa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5dc6d4` | **MULTIEQUAL** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (ram, 0x9d2578, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5dc6d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 182 | `0x5dc6d8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5dc6d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5dc6d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5dc6d8` | **SUBPIECE** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x5dc6d8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5dc6d8` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5dc6d8` | **INDIRECT** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5dc6d8` | **MULTIEQUAL** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (ram, 0x9bef80, 4), (ram, 0x9bef80, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5dc6d8` | **INDIRECT** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5dc6d8` | **MULTIEQUAL** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (ram, 0x9befa8, 4), (ram, 0x9befa8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5dc6d8` | **INDIRECT** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5dc6d8` | **MULTIEQUAL** | `(ram, 0x9d2578, 8)` | `(ram, 0x9d2578, 8), (ram, 0x9d2578, 8), (ram, 0x9d2578, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5dc6dc` | **INT_EQUAL** | `(unique, 0x100000ee, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 195 | `0x5dc6dc` | **CBRANCH** | `` | `(ram, 0x5dc6ec, 1), (unique, 0x100000ee, 1)` | Conditional branch based on boolean condition |
| 196 | `0x5dc6dc` | **MULTIEQUAL** | `(unique, 0x100000ef, 2)` | `(register, 0x40a0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5dc6dc` | **MULTIEQUAL** | `(unique, 0x100000f1, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5dc6dc` | **MULTIEQUAL** | `(unique, 0x100000f5, 4)` | `(ram, 0x9bef80, 4), (ram, 0x9bef80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5dc6dc` | **MULTIEQUAL** | `(unique, 0x100000f9, 4)` | `(ram, 0x9befa8, 4), (ram, 0x9befa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5dc6dc` | **MULTIEQUAL** | `(unique, 0x100000fd, 8)` | `(ram, 0x9d2578, 8), (ram, 0x9d2578, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5dc6dc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5dc6dc` | **COPY** | `(unique, 0x1000010f, 2)` | `(unique, 0x100000ef, 2)` | Direct copy/assignment of a value |
| 203 | `0x5dc6e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 204 | `0x5dc6e0` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5dc6e0` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5dc6e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 207 | `0x5dc6e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x5dc6e8` | **COPY** | `(unique, 0x10000111, 2)` | `(unique, 0x100000ef, 2)` | Direct copy/assignment of a value |
| 209 | `0x5dc6e8` | **COPY** | `(unique, 0x10000113, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 210 | `0x5dc6ec` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(unique, 0x1000010f, 2), (unique, 0x10000111, 2), (unique, 0x10000113...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5dc6f8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f, 2), (register, 0x40a0, 2)` | Signed integer less-than (<) |
| 212 | `0x5dc6f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x5dc6f8` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x40a0, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5dc6f8` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 215 | `0x5dc704` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x3b200, 2), (const, 0xff81, 2)` | Signed integer less-than (<) |
| 216 | `0x5dc704` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5dc704` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0xff80, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1876 | 2130 | 254 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1876 | 1893 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1881 | 1882 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1882 | 1883 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1883 | 1894 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1884 | 1894 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1885 | 1894 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1885 | 1893 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1887 | 1888 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1888 | 1888 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1872 | 1893 | 21 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1873 | 1889 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1889 | 1890 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1874 | 1895 | 21 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1875 | 1895 | 20 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1890 | 1895 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1890 | 1893 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1886 | 1886 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1886 | 1893 | 7 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 164 | 2135 | 1971 |
| this | (register, 0x4000, 8) | ? | — | 69 | 2108 | 2039 |
| sVar3 | (unique, 0x22f00, 2) | ? | — | 154 | 2110 | 1956 |
| sVar3 | (unique, 0x3b200, 2) | ? | — | 214 | 1868 | 1654 |
| sVar3 | (unique, 0x3b200, 2) | ? | — | 1866 | 1871 | 5 |
| sVar3 | (unique, 0x3b200, 2) | ? | — | 1868 | 1870 | 2 |
| sVar3 | (unique, 0x100000ef, 2) | ? | — | 2110 | 2134 | 24 |
| sVar3 | (unique, 0x1000010f, 2) | ? | — | 2004 | 2133 | 129 |
| sVar3 | (unique, 0x10000111, 2) | ? | — | 2004 | 2134 | 130 |
| sVar3 | (unique, 0x10000113, 2) | ? | — | 2004 | 2135 | 131 |
| sVar3 | (register, 0x4000, 2) | ? | — | 931 | 1868 | 937 |
| sVar3 | (register, 0x40a0, 2) | ? | — | 194 | 2004 | 1810 |
| sVar3 | (register, 0x40a0, 2) | ? | — | 2003 | 2110 | 107 |
| bVar2 | (register, 0x4000, 1) | ? | — | 330 | 335 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 259 | 264 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 111 | 116 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 140 | 145 | 5 |
| HVar5 | (register, 0x4000, 4) | ? | — | 222 | 2115 | 1893 |
| HVar5 | (register, 0x4000, 4) | ? | — | 221 | 2115 | 1894 |
| HVar5 | (register, 0x4000, 4) | ? | — | 159 | 2115 | 1956 |
| iVar4 | (register, 0x4000, 4) | ? | — | 69 | 88 | 19 |
| fVar7 | (register, 0x5000, 4) | ? | — | 318 | 1174 | 856 |
| fVar7 | (register, 0x5000, 4) | ? | — | 312 | 1174 | 862 |
| fVar7 | (register, 0x5000, 4) | ? | — | 468 | 1174 | 706 |
| fVar7 | (register, 0x5020, 4) | ? | — | 467 | 1281 | 814 |
| fVar7 | (register, 0x5020, 4) | ? | — | 456 | 1281 | 825 |
| fVar7 | (register, 0x5020, 4) | ? | — | 500 | 1281 | 781 |
| fVar7 | (register, 0x5020, 4) | ? | — | 427 | 1854 | 1427 |
| uVar6 | (unique, 0x22400, 4) | ? | — | 130 | 1818 | 1688 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 1817 | 2003 | 186 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 66 | 2137 | 2071 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 1817 | 2013 | 196 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 318 | 1817 | 1499 |
| fVar8 | (register, 0x5040, 4) | ? | — | 422 | 1854 | 1432 |
| fVar8 | (register, 0x5040, 4) | ? | — | 484 | 499 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar3 | short | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x5dc594 | INDIRECT@0x5dc5a0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x5dc620 | MULTIEQUAL@0x5dc6d4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x5dc664 | MULTIEQUAL@0x5dc6d4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x5dc6d4 | MULTIEQUAL@0x5dc6d8 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x5dc6d8 | INDIRECT@0x5dc6d8 |
| sVar3 | (unique, 0x3b200, 2) | 0x5dc6f8 | INT_SLESS@0x5dc704, MULTIEQUAL@0x5dc518 |
| sVar3 | (unique, 0x100000ef, 2) | 0x5dc6dc | COPY@0x5dc6dc, COPY@0x5dc6e8 |
| sVar3 | (register, 0x4000, 2) | 0x5dc518 | COPY@0x5dc524 |
| sVar3 | (register, 0x40a0, 2) | 0x5dc6ec | INT_SLESS@0x5dc6f8, MULTIEQUAL@0x5dc6f8 |
| HVar5 | (register, 0x4000, 4) | 0x5dc6dc | INT_EQUAL@0x5dc6dc |
| fVar7 | (register, 0x5000, 4) | 0x5dc6d4 | TRUNC@0x5dc6d4 |
| fVar7 | (register, 0x5020, 4) | 0x5dc6cc | FLOAT_MULT@0x5dc6d0 |
| uVar6 | (register, 0x40a0, 4) | 0x5dc6d8 | SUBPIECE@0x5dc6d8 |
| uVar6 | (register, 0x40a0, 4) | 0x5dc594 | MULTIEQUAL@0x5dc6d8, SUBPIECE@0x5dc5b4 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 144

## Decompiler AST

Nodes: 470 | Edges: 469

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dc4f0 | — |
| block_1 | BlockNode | B1 | 0x5dc50c | — |
| block_2 | BlockNode | B2 | 0x5dc514 | — |
| block_3 | BlockNode | B3 | 0x5dc528 | — |
| block_4 | BlockNode | B4 | 0x5dc62c | — |
| block_5 | BlockNode | B5 | 0x5dc640 | — |
| block_6 | BlockNode | B6 | 0x5dc658 | — |
| block_7 | BlockNode | B7 | 0x5dc664 | — |
| block_8 | BlockNode | B8 | 0x5dc6b0 | — |
| block_9 | BlockNode | B9 | 0x5dc6a4 | — |
| block_10 | BlockNode | B10 | 0x5dc6cc | — |
| block_11 | BlockNode | B11 | 0x5dc540 | — |
| block_12 | BlockNode | B12 | 0x5dc5c4 | — |
| block_13 | BlockNode | B13 | 0x5dc5d8 | — |
| block_14 | BlockNode | B14 | 0x5dc5e8 | — |
| block_15 | BlockNode | B15 | 0x5dc5fc | — |
| block_16 | BlockNode | B16 | 0x5dc614 | — |
| block_17 | BlockNode | B17 | 0x5dc620 | — |
| block_18 | BlockNode | B18 | 0x5dc6d4 | — |
| block_19 | BlockNode | B19 | 0x5dc548 | — |
| block_20 | BlockNode | B20 | 0x5dc550 | — |
| block_21 | BlockNode | B21 | 0x5dc584 | — |
| block_22 | BlockNode | B22 | 0x5dc594 | — |
| block_23 | BlockNode | B23 | 0x5dc6d8 | — |
| block_24 | BlockNode | B24 | 0x5dc5a8 | — |
| block_25 | BlockNode | B25 | 0x5dc6dc | — |
| block_26 | BlockNode | B26 | 0x5dc6e0 | — |
| block_27 | BlockNode | B27 | 0x5dc6e8 | — |
| block_28 | BlockNode | B28 | 0x5dc6ec | — |
| block_29 | BlockNode | B29 | 0x5dc6f8 | — |
| block_30 | BlockNode | B30 | 0x5dc6f8 | — |
| block_31 | BlockNode | B31 | 0x5dc704 | — |
| block_32 | BlockNode | B32 | 0x5dc518 | — |
| stmt_0 | StmtNode | load | 0x5dc504 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dc504 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dc508 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dc508 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dc514, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5dc50c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dc50c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dc510 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5dc510 | 7 |
| expr_15 | ExprNode | None (ram, 0x5dc528, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dc518 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 2) (unique, 0x3b200, 2), (unique, 0x3b200, 2) | — | — |
| stmt_18 | StmtNode | return | 0x5dc524 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dc524 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dc524 | 11 |
| expr_23 | ExprNode | (ram, 0x9bebc0, 4) (unique, 0x100000f1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dc524 | 12 |
| expr_25 | ExprNode | (ram, 0x9bef80, 4) (unique, 0x100000f5, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dc524 | 13 |
| expr_27 | ExprNode | (ram, 0x9befa8, 4) (unique, 0x100000f9, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dc524 | 14 |
| expr_29 | ExprNode | (ram, 0x9d2578, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5dc524 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dc524 | 16 |
| expr_33 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dc524 | 17 |
| expr_35 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dc524 | 18 |
| expr_37 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dc524 | 19 |
| expr_39 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8) | — | — |
| stmt_40 | StmtNode | return | 0x5dc524 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_42 | StmtNode | load | 0x5dc528 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dc528 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5dc530 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x5dc530 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dc530 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5dc534 | 26 |
| expr_53 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x43000000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dc534 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 4) (unique, 0x170900, 4) | — | — |
| stmt_56 | StmtNode | call | 0x5dc538 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x5dc3f4, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dc538 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dc538 | 30 |
| expr_61 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dc538 | 31 |
| expr_63 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dc538 | 32 |
| expr_65 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dc538 | 33 |
| expr_67 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dc53c | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x5dc53c | 35 |
| expr_71 | ExprNode | None (ram, 0x5dc62c, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5dc540 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5dc544 | 37 |
| expr_75 | ExprNode | None (ram, 0x5dc5c4, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dc548 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5dc54c | 39 |
| expr_79 | ExprNode | None (ram, 0x5dc6d8, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | call | 0x5dc55c | 40 |
| expr_81 | ExprNode | None (ram, 0x32c260, 8), (const, 0x6, 4), (const, 0x0, 8), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dc55c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x65, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5dc55c | 42 |
| expr_85 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x65, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dc55c | 43 |
| expr_87 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (const, 0x65, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dc55c | 44 |
| expr_89 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (const, 0x65, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5dc55c | 45 |
| expr_91 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x65, 4) | — | — |
| stmt_92 | StmtNode | call | 0x5dc56c | 46 |
| expr_93 | ExprNode | None (ram, 0x32c260, 8), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5dc56c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x6a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5dc56c | 48 |
| expr_97 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x6a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5dc56c | 49 |
| expr_99 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (const, 0x6a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dc56c | 50 |
| expr_101 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (const, 0x6a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5dc56c | 51 |
| expr_103 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x6a, 4) | — | — |
| stmt_104 | StmtNode | call | 0x5dc57c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x5, 4), (const, 0x0, 8), (... | — | — |
| stmt_106 | StmtNode | assignment | 0x5dc57c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x6f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5dc57c | 54 |
| expr_109 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x6f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5dc57c | 55 |
| expr_111 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (const, 0x6f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5dc57c | 56 |
| expr_113 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (const, 0x6f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5dc57c | 57 |
| expr_115 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x6f, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x5dc580 | 58 |
| expr_117 | ExprNode | None (ram, 0x5dc594, 1), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | call | 0x5dc588 | 59 |
| expr_119 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5dc588 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x77, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5dc588 | 61 |
| expr_123 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x77, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5dc588 | 62 |
| expr_125 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (const, 0x77, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5dc588 | 63 |
| expr_127 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (const, 0x77, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5dc588 | 64 |
| expr_129 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x77, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5dc590 | 65 |
| expr_131 | ExprNode | (unique, 0x9700, 4) (register, 0x40a0, 4), (const, 0xffff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5dc590 | 66 |
| expr_133 | ExprNode | (unique, 0x22400, 4) (unique, 0x9700, 4), (const, 0xff80, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5dc594 | 67 |
| expr_135 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5dc594 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x5dc594 | 69 |
| expr_139 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5dc594 | 70 |
| expr_141 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (ram, 0x9bef80, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5dc594 | 71 |
| expr_143 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (ram, 0x9befa8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5dc594 | 72 |
| expr_145 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | — | — |
| stmt_146 | StmtNode | call | 0x5dc5a0 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x6, 4), (const, 0x0, 8), (... | — | — |
| stmt_148 | StmtNode | assignment | 0x5dc5a0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x8c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5dc5a0 | 75 |
| expr_151 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x8c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5dc5a0 | 76 |
| expr_153 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (const, 0x8c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5dc5a0 | 77 |
| expr_155 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (const, 0x8c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5dc5a0 | 78 |
| expr_157 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x8c, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x5dc5a4 | 79 |
| expr_159 | ExprNode | None (ram, 0x5dc6d8, 1), (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | call | 0x5dc5ac | 80 |
| expr_161 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5dc5ac | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x94, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5dc5ac | 82 |
| expr_165 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x94, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5dc5ac | 83 |
| expr_167 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (const, 0x94, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5dc5ac | 84 |
| expr_169 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (const, 0x94, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5dc5ac | 85 |
| expr_171 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x94, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5dc5b4 | 86 |
| expr_173 | ExprNode | (unique, 0x22f00, 2) (unique, 0x100000ba, 2), (const, 0x80, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x5dc5b4 | 87 |
| expr_175 | ExprNode | (unique, 0x100000ba, 2) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x5dc5b8 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5dc5b8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x9f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5dc5b8 | 90 |
| expr_181 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x9f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5dc5b8 | 91 |
| expr_183 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (const, 0x9f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5dc5b8 | 92 |
| expr_185 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (const, 0x9f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5dc5b8 | 93 |
| expr_187 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x9f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5dc5d0 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (ram, 0x9bebc0, 4), (const, 0x2, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x5dc5d4 | 95 |
| expr_191 | ExprNode | None (ram, 0x5dc6d8, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5dc5e4 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2578, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x5dc5e4 | 97 |
| expr_195 | ExprNode | None (ram, 0x5dc6d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5dc5ec | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_198 | StmtNode | call | 0x5dc5f4 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0xad, 4), (unique, 0x23700,... | — | — |
| stmt_200 | StmtNode | assignment | 0x5dc5f4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x103, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5dc5f4 | 101 |
| expr_203 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x103, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5dc5f4 | 102 |
| expr_205 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (const, 0x103, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5dc5f4 | 103 |
| expr_207 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (const, 0x103, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5dc5f4 | 104 |
| expr_209 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x103, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x5dc5f8 | 105 |
| expr_211 | ExprNode | None (ram, 0x5dc6d8, 1), (register, 0x4000, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5dc5fc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5dc608 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5dc610 | 108 |
| expr_217 | ExprNode | (unique, 0x2b00, 1) (const, 0x42800000, 4), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x5dc610 | 109 |
| expr_219 | ExprNode | None (ram, 0x5dc620, 1), (unique, 0x2b00, 1) | — | — |
| stmt_220 | StmtNode | call | 0x5dc618 | 110 |
| expr_221 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5dc618 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x12c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5dc618 | 112 |
| expr_225 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x12c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5dc618 | 113 |
| expr_227 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (const, 0x12c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5dc618 | 114 |
| expr_229 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (const, 0x12c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5dc618 | 115 |
| expr_231 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x12c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5dc61c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5dc620 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (unique, 0x10000119, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5dc620 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x5dc620 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x5dc620 | 120 |
| expr_241 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5dc620 | 121 |
| expr_243 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (ram, 0x9bef80, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5dc620 | 122 |
| expr_245 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (ram, 0x9befa8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5dc620 | 123 |
| expr_247 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5dc620 | 124 |
| expr_249 | ExprNode | (unique, 0x10000119, 4) (register, 0x40a0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5dc624 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x5dc628 | 126 |
| expr_253 | ExprNode | None (ram, 0x5dc6d4, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x5dc630 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_256 | StmtNode | call | 0x5dc638 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0xac, 4), (unique, 0x23700,... | — | — |
| stmt_258 | StmtNode | assignment | 0x5dc638 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x14a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5dc638 | 130 |
| expr_261 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x14a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5dc638 | 131 |
| expr_263 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (const, 0x14a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5dc638 | 132 |
| expr_265 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (const, 0x14a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5dc638 | 133 |
| expr_267 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x14a, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x5dc63c | 134 |
| expr_269 | ExprNode | None (ram, 0x5dc6d8, 1), (register, 0x4000, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5dc640 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5dc64c | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5dc654 | 137 |
| expr_275 | ExprNode | (unique, 0x2b00, 1) (const, 0x42800000, 4), (register, 0x5040, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x5dc654 | 138 |
| expr_277 | ExprNode | None (ram, 0x5dc664, 1), (unique, 0x2b00, 1) | — | — |
| stmt_278 | StmtNode | call | 0x5dc65c | 139 |
| expr_279 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5dc65c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x173, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5dc65c | 141 |
| expr_283 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x173, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5dc65c | 142 |
| expr_285 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (const, 0x173, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5dc65c | 143 |
| expr_287 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (const, 0x173, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5dc65c | 144 |
| expr_289 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0x173, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5dc660 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5dc664 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x5dc664 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x5dc664 | 148 |
| expr_297 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5dc664 | 149 |
| expr_299 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (ram, 0x9bef80, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5dc664 | 150 |
| expr_301 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (ram, 0x9befa8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5dc664 | 151 |
| expr_303 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5dc684 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5dc688 | 153 |
| expr_307 | ExprNode | (register, 0x5040, 4) (ram, 0x9bef80, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5dc68c | 154 |
| expr_309 | ExprNode | (register, 0x5060, 4) (ram, 0x9befa8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5dc690 | 155 |
| expr_311 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42c80000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5dc694 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3c000000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5dc698 | 157 |
| expr_315 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5dc69c | 158 |
| expr_317 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42c80000, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x5dc6a0 | 159 |
| expr_319 | ExprNode | None (ram, 0x5dc6b0, 1), (register, 0x100, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x5dc6a4 | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5dc6a8 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x5dc6ac | 162 |
| expr_325 | ExprNode | None (ram, 0x5dc6cc, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x5dc6b4 | 163 |
| expr_327 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5dc6b8 | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5dc6bc | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5dc6c4 | 166 |
| expr_333 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0xbf800000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5dc6c8 | 167 |
| expr_335 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5dc6c8 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5dc6cc | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (unique, 0x10000115, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5dc6cc | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5dc6cc | 171 |
| expr_343 | ExprNode | (unique, 0x10000115, 4) (register, 0x40a0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5dc6d0 | 172 |
| expr_345 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5dc6d0 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5dc6d4 | 174 |
| expr_349 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5dc6d4 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5dc6d4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x5dc6d4 | 177 |
| expr_355 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5dc6d4 | 178 |
| expr_357 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (ram, 0x9bef80, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5dc6d4 | 179 |
| expr_359 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (ram, 0x9befa8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5dc6d4 | 180 |
| expr_361 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | — | — |
| stmt_362 | StmtNode | call | 0x5dc6d8 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5dc6d8 | 182 |
| expr_365 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_366 | StmtNode | assignment | 0x5dc6d8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xdd, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5dc6d8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x5dc6d8 | 185 |
| expr_371 | ExprNode | (register, 0x40a0, 2) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5dc6d8 | 186 |
| expr_373 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0xdd, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5dc6d8 | 187 |
| expr_375 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)... | — | — |
| stmt_376 | StmtNode | assignment | 0x5dc6d8 | 188 |
| expr_377 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (const, 0xdd, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5dc6d8 | 189 |
| expr_379 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (ram, 0x9bef80, 4), (ram, 0x9bef80, 4)... | — | — |
| stmt_380 | StmtNode | assignment | 0x5dc6d8 | 190 |
| expr_381 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (const, 0xdd, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5dc6d8 | 191 |
| expr_383 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (ram, 0x9befa8, 4), (ram, 0x9befa8, 4)... | — | — |
| stmt_384 | StmtNode | assignment | 0x5dc6d8 | 192 |
| expr_385 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (const, 0xdd, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5dc6d8 | 193 |
| expr_387 | ExprNode | (ram, 0x9d2578, 8) (ram, 0x9d2578, 8), (ram, 0x9d2578, 8), (ram, 0x9d2578, 8)... | — | — |
| stmt_388 | StmtNode | assignment | 0x5dc6dc | 194 |
| expr_389 | ExprNode | (unique, 0x100000ee, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x5dc6dc | 195 |
| expr_391 | ExprNode | None (ram, 0x5dc6ec, 1), (unique, 0x100000ee, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5dc6dc | 196 |
| expr_393 | ExprNode | (unique, 0x100000ef, 2) (register, 0x40a0, 2), (unique, 0x22f00, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x5dc6dc | 197 |
| expr_395 | ExprNode | (unique, 0x100000f1, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5dc6dc | 198 |
| expr_397 | ExprNode | (unique, 0x100000f5, 4) (ram, 0x9bef80, 4), (ram, 0x9bef80, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5dc6dc | 199 |
| expr_399 | ExprNode | (unique, 0x100000f9, 4) (ram, 0x9befa8, 4), (ram, 0x9befa8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5dc6dc | 200 |
| expr_401 | ExprNode | (unique, 0x100000fd, 8) (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5dc6dc | 201 |
| expr_403 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5dc6dc | 202 |
| expr_405 | ExprNode | (unique, 0x1000010f, 2) (unique, 0x100000ef, 2) | — | — |
| stmt_406 | StmtNode | load | 0x5dc6e0 | 203 |
| expr_407 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5dc6e0 | 204 |
| expr_409 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5dc6e0 | 205 |
| expr_411 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5dc6e4 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_414 | StmtNode | branch | 0x5dc6e8 | 207 |
| expr_415 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x5dc6e8 | 208 |
| expr_417 | ExprNode | (unique, 0x10000111, 2) (unique, 0x100000ef, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x5dc6e8 | 209 |
| expr_419 | ExprNode | (unique, 0x10000113, 2) (unique, 0x4a500, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x5dc6ec | 210 |
| expr_421 | ExprNode | (register, 0x40a0, 2) (unique, 0x1000010f, 2), (unique, 0x10000111, 2), (uniq... | — | — |
| stmt_422 | StmtNode | assignment | 0x5dc6f8 | 211 |
| expr_423 | ExprNode | (unique, 0x3d00, 1) (const, 0x7f, 2), (register, 0x40a0, 2) | — | — |
| stmt_424 | StmtNode | branch | 0x5dc6f8 | 212 |
| expr_425 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x5dc6f8 | 213 |
| expr_427 | ExprNode | (unique, 0x3b200, 2) (register, 0x40a0, 2), (unique, 0x3b200, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x5dc6f8 | 214 |
| expr_429 | ExprNode | (unique, 0x3b200, 2) (const, 0x80, 2) | — | — |
| stmt_430 | StmtNode | assignment | 0x5dc704 | 215 |
| expr_431 | ExprNode | (unique, 0x4100, 1) (unique, 0x3b200, 2), (const, 0xff81, 2) | — | — |
| stmt_432 | StmtNode | branch | 0x5dc704 | 216 |
| expr_433 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5dc704 | 217 |
| expr_435 | ExprNode | (unique, 0x3b200, 2) (const, 0xff80, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dc504 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dc504 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dc508 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dc508 | if ((unique, 0x31300, 1)) goto (ram, 0x5dc514, 1) |  | (ram, 0x5dc514, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5dc50c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5dc50c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 6 | 0x5dc510 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5dc510 | if ((unique, 0x31500, 1)) goto (ram, 0x5dc528, 1) |  | (ram, 0x5dc528, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5dc518 | (register, 0x4000, 2) = phi((unique, 0x3b200, 2), (unique, 0x3b200, 2)) | (register, 0x4000, 2) | (unique, 0x3b200, 2), (unique, 0x3b200, 2) | inferred |
| 9 | 0x5dc524 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 10 | 0x5dc524 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 11 | 0x5dc524 | (ram, 0x9bebc0, 4) = copy((unique, 0x100000f1, 4)) | (ram, 0x9bebc0, 4) | (unique, 0x100000f1, 4) | inferred |
| 12 | 0x5dc524 | (ram, 0x9bef80, 4) = copy((unique, 0x100000f5, 4)) | (ram, 0x9bef80, 4) | (unique, 0x100000f5, 4) | inferred |
| 13 | 0x5dc524 | (ram, 0x9befa8, 4) = copy((unique, 0x100000f9, 4)) | (ram, 0x9befa8, 4) | (unique, 0x100000f9, 4) | inferred |
| 14 | 0x5dc524 | (ram, 0x9d2578, 8) = copy((unique, 0x100000fd, 8)) | (ram, 0x9d2578, 8) | (unique, 0x100000fd, 8) | inferred |
| 15 | 0x5dc524 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 16 | 0x5dc524 | (ram, 0x9bebc0, 4) = copy((ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4) | inferred |
| 17 | 0x5dc524 | (ram, 0x9bef80, 4) = copy((ram, 0x9bef80, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4) | inferred |
| 18 | 0x5dc524 | (ram, 0x9befa8, 4) = copy((ram, 0x9befa8, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4) | inferred |
| 19 | 0x5dc524 | (ram, 0x9d2578, 8) = copy((ram, 0x9d2578, 8)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8) | inferred |
| 20 | 0x5dc524 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 21 | 0x5dc528 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x5dc528 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14c, 8) | inferred |
| 23 | 0x5dc530 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 24 | 0x5dc530 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x5dc530 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x5dc534 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x43000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x43000000, 4) | inferred |
| 27 | 0x5dc534 | (register, 0x40a0, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a0, 4) | (unique, 0x170900, 4) | inferred |
| 28 | 0x5dc538 | (register, 0x4000, 4) = (ram, 0x5dc3f4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5dc3f4, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x5dc538 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x45, 4) | inferred |
| 30 | 0x5dc538 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x45, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x45, 4) | inferred |
| 31 | 0x5dc538 | (ram, 0x9bef80, 4) = indirect((ram, 0x9bef80, 4), (const, 0x45, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (const, 0x45, 4) | inferred |
| 32 | 0x5dc538 | (ram, 0x9befa8, 4) = indirect((ram, 0x9befa8, 4), (const, 0x45, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (const, 0x45, 4) | inferred |
| 33 | 0x5dc538 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x45, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x45, 4) | inferred |
| 34 | 0x5dc53c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 35 | 0x5dc53c | if ((unique, 0x31500, 1)) goto (ram, 0x5dc62c, 1) |  | (ram, 0x5dc62c, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x5dc540 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 37 | 0x5dc544 | if ((register, 0x108, 1)) goto (ram, 0x5dc5c4, 1) |  | (ram, 0x5dc5c4, 1), (register, 0x108, 1) | inferred |
| 38 | 0x5dc548 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 39 | 0x5dc54c | if ((register, 0x108, 1)) goto (ram, 0x5dc6d8, 1) |  | (ram, 0x5dc6d8, 1), (register, 0x108, 1) | inferred |
| 40 | 0x5dc55c | (ram, 0x32c260, 8)((const, 0x6, 4), (const, 0x0, 8), (const, 0x1, 4)) |  | (ram, 0x32c260, 8), (const, 0x6, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 41 | 0x5dc55c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x65, 4) | inferred |
| 42 | 0x5dc55c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x65, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x65, 4) | inferred |
| 43 | 0x5dc55c | (ram, 0x9bef80, 4) = indirect((ram, 0x9bef80, 4), (const, 0x65, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (const, 0x65, 4) | inferred |
| 44 | 0x5dc55c | (ram, 0x9befa8, 4) = indirect((ram, 0x9befa8, 4), (const, 0x65, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (const, 0x65, 4) | inferred |
| 45 | 0x5dc55c | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x65, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x65, 4) | inferred |
| 46 | 0x5dc56c | (ram, 0x32c260, 8)((const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 4)) |  | (ram, 0x32c260, 8), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 47 | 0x5dc56c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x6a, 4) | inferred |
| 48 | 0x5dc56c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x6a, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x6a, 4) | inferred |
| 49 | 0x5dc56c | (ram, 0x9bef80, 4) = indirect((ram, 0x9bef80, 4), (const, 0x6a, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (const, 0x6a, 4) | inferred |
| 50 | 0x5dc56c | (ram, 0x9befa8, 4) = indirect((ram, 0x9befa8, 4), (const, 0x6a, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (const, 0x6a, 4) | inferred |
| 51 | 0x5dc56c | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x6a, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x6a, 4) | inferred |
| 52 | 0x5dc57c | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 53 | 0x5dc57c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x6f, 4) | inferred |
| 54 | 0x5dc57c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x6f, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x6f, 4) | inferred |
| 55 | 0x5dc57c | (ram, 0x9bef80, 4) = indirect((ram, 0x9bef80, 4), (const, 0x6f, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (const, 0x6f, 4) | inferred |
| 56 | 0x5dc57c | (ram, 0x9befa8, 4) = indirect((ram, 0x9befa8, 4), (const, 0x6f, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (const, 0x6f, 4) | inferred |
| 57 | 0x5dc57c | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x6f, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x6f, 4) | inferred |
| 58 | 0x5dc580 | if ((register, 0x4000, 1)) goto (ram, 0x5dc594, 1) |  | (ram, 0x5dc594, 1), (register, 0x4000, 1) | inferred |
| 59 | 0x5dc588 | (ram, 0x31ae10, 8)((const, 0x4, 4)) |  | (ram, 0x31ae10, 8), (const, 0x4, 4) | inferred |
| 60 | 0x5dc588 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x77, 4) | inferred |
| 61 | 0x5dc588 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x77, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x77, 4) | inferred |
| 62 | 0x5dc588 | (ram, 0x9bef80, 4) = indirect((ram, 0x9bef80, 4), (const, 0x77, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (const, 0x77, 4) | inferred |
| 63 | 0x5dc588 | (ram, 0x9befa8, 4) = indirect((ram, 0x9befa8, 4), (const, 0x77, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (const, 0x77, 4) | inferred |
| 64 | 0x5dc588 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x77, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x77, 4) | inferred |
| 65 | 0x5dc590 | (unique, 0x9700, 4) = int_and((register, 0x40a0, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x40a0, 4), (const, 0xffff, 4) | inferred |
| 66 | 0x5dc590 | (unique, 0x22400, 4) = (unique, 0x9700, 4) + (const, 0xff80, 4) | (unique, 0x22400, 4) | (unique, 0x9700, 4), (const, 0xff80, 4) | exact |
| 67 | 0x5dc594 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22400, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22400, 4) | inferred |
| 68 | 0x5dc594 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 69 | 0x5dc594 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 70 | 0x5dc594 | (ram, 0x9bef80, 4) = phi((ram, 0x9bef80, 4), (ram, 0x9bef80, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (ram, 0x9bef80, 4) | inferred |
| 71 | 0x5dc594 | (ram, 0x9befa8, 4) = phi((ram, 0x9befa8, 4), (ram, 0x9befa8, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (ram, 0x9befa8, 4) | inferred |
| 72 | 0x5dc594 | (ram, 0x9d2578, 8) = phi((ram, 0x9d2578, 8), (ram, 0x9d2578, 8)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | inferred |
| 73 | 0x5dc5a0 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x6, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x6, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 74 | 0x5dc5a0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x8c, 4) | inferred |
| 75 | 0x5dc5a0 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x8c, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x8c, 4) | inferred |
| 76 | 0x5dc5a0 | (ram, 0x9bef80, 4) = indirect((ram, 0x9bef80, 4), (const, 0x8c, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (const, 0x8c, 4) | inferred |
| 77 | 0x5dc5a0 | (ram, 0x9befa8, 4) = indirect((ram, 0x9befa8, 4), (const, 0x8c, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (const, 0x8c, 4) | inferred |
| 78 | 0x5dc5a0 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x8c, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x8c, 4) | inferred |
| 79 | 0x5dc5a4 | if ((register, 0x4000, 1)) goto (ram, 0x5dc6d8, 1) |  | (ram, 0x5dc6d8, 1), (register, 0x4000, 1) | inferred |
| 80 | 0x5dc5ac | (ram, 0x31ae10, 8)((const, 0x4, 4)) |  | (ram, 0x31ae10, 8), (const, 0x4, 4) | inferred |
| 81 | 0x5dc5ac | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x94, 4) | inferred |
| 82 | 0x5dc5ac | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x94, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x94, 4) | inferred |
| 83 | 0x5dc5ac | (ram, 0x9bef80, 4) = indirect((ram, 0x9bef80, 4), (const, 0x94, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (const, 0x94, 4) | inferred |
| 84 | 0x5dc5ac | (ram, 0x9befa8, 4) = indirect((ram, 0x9befa8, 4), (const, 0x94, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (const, 0x94, 4) | inferred |
| 85 | 0x5dc5ac | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x94, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x94, 4) | inferred |
| 86 | 0x5dc5b4 | (unique, 0x22f00, 2) = (unique, 0x100000ba, 2) + (const, 0x80, 2) | (unique, 0x22f00, 2) | (unique, 0x100000ba, 2), (const, 0x80, 2) | exact |
| 87 | 0x5dc5b4 | (unique, 0x100000ba, 2) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x100000ba, 2) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 88 | 0x5dc5b8 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 89 | 0x5dc5b8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x9f, 4) | inferred |
| 90 | 0x5dc5b8 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x9f, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x9f, 4) | inferred |
| 91 | 0x5dc5b8 | (ram, 0x9bef80, 4) = indirect((ram, 0x9bef80, 4), (const, 0x9f, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (const, 0x9f, 4) | inferred |
| 92 | 0x5dc5b8 | (ram, 0x9befa8, 4) = indirect((ram, 0x9befa8, 4), (const, 0x9f, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (const, 0x9f, 4) | inferred |
| 93 | 0x5dc5b8 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x9f, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x9f, 4) | inferred |
| 94 | 0x5dc5d0 | (register, 0x108, 1) = int_equal((ram, 0x9bebc0, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bebc0, 4), (const, 0x2, 4) | inferred |
| 95 | 0x5dc5d4 | if ((register, 0x108, 1)) goto (ram, 0x5dc6d8, 1) |  | (ram, 0x5dc6d8, 1), (register, 0x108, 1) | inferred |
| 96 | 0x5dc5e4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2578, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2578, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5dc5e4 | if ((unique, 0x31600, 1)) goto (ram, 0x5dc6d8, 1) |  | (ram, 0x5dc6d8, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x5dc5ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 99 | 0x5dc5f4 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0xad, 4), (unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0xad, 4), (unique, 0x23700, 8), (const,... | inferred |
| 100 | 0x5dc5f4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x103, 4) | inferred |
| 101 | 0x5dc5f4 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x103, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x103, 4) | inferred |
| 102 | 0x5dc5f4 | (ram, 0x9bef80, 4) = indirect((ram, 0x9bef80, 4), (const, 0x103, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (const, 0x103, 4) | inferred |
| 103 | 0x5dc5f4 | (ram, 0x9befa8, 4) = indirect((ram, 0x9befa8, 4), (const, 0x103, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (const, 0x103, 4) | inferred |
| 104 | 0x5dc5f4 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x103, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x103, 4) | inferred |
| 105 | 0x5dc5f8 | if ((register, 0x4000, 1)) goto (ram, 0x5dc6d8, 1) |  | (ram, 0x5dc6d8, 1), (register, 0x4000, 1) | inferred |
| 106 | 0x5dc5fc | (stack, 0xffffffffffffffd8, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5dc608 | (register, 0x5040, 4) = float_abs((stack, 0xffffffffffffffd8, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 108 | 0x5dc610 | (unique, 0x2b00, 1) = float_less((const, 0x42800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x42800000, 4), (register, 0x5040, 4) | inferred |
| 109 | 0x5dc610 | if ((unique, 0x2b00, 1)) goto (ram, 0x5dc620, 1) |  | (ram, 0x5dc620, 1), (unique, 0x2b00, 1) | inferred |
| 110 | 0x5dc618 | (ram, 0x31ae10, 8)((const, 0x4, 4)) |  | (ram, 0x31ae10, 8), (const, 0x4, 4) | inferred |
| 111 | 0x5dc618 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x12c, 4) | inferred |
| 112 | 0x5dc618 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x12c, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x12c, 4) | inferred |
| 113 | 0x5dc618 | (ram, 0x9bef80, 4) = indirect((ram, 0x9bef80, 4), (const, 0x12c, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (const, 0x12c, 4) | inferred |
| 114 | 0x5dc618 | (ram, 0x9befa8, 4) = indirect((ram, 0x9befa8, 4), (const, 0x12c, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (const, 0x12c, 4) | inferred |
| 115 | 0x5dc618 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x12c, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x12c, 4) | inferred |
| 116 | 0x5dc61c | (stack, 0xffffffffffffffd8, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5dc620 | (register, 0x5020, 4) = int2float((unique, 0x10000119, 4)) | (register, 0x5020, 4) | (unique, 0x10000119, 4) | inferred |
| 118 | 0x5dc620 | (register, 0x5000, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 119 | 0x5dc620 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 120 | 0x5dc620 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 121 | 0x5dc620 | (ram, 0x9bef80, 4) = phi((ram, 0x9bef80, 4), (ram, 0x9bef80, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (ram, 0x9bef80, 4) | inferred |
| 122 | 0x5dc620 | (ram, 0x9befa8, 4) = phi((ram, 0x9befa8, 4), (ram, 0x9befa8, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (ram, 0x9befa8, 4) | inferred |
| 123 | 0x5dc620 | (ram, 0x9d2578, 8) = phi((ram, 0x9d2578, 8), (ram, 0x9d2578, 8)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | inferred |
| 124 | 0x5dc620 | (unique, 0x10000119, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10000119, 4) | (register, 0x40a0, 4) | inferred |
| 125 | 0x5dc624 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 126 | 0x5dc628 | branch((ram, 0x5dc6d4, 1)) |  | (ram, 0x5dc6d4, 1) | inferred |
| 127 | 0x5dc630 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 128 | 0x5dc638 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0xac, 4), (unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0xac, 4), (unique, 0x23700, 8), (const,... | inferred |
| 129 | 0x5dc638 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x14a, 4) | inferred |
| 130 | 0x5dc638 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x14a, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x14a, 4) | inferred |
| 131 | 0x5dc638 | (ram, 0x9bef80, 4) = indirect((ram, 0x9bef80, 4), (const, 0x14a, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (const, 0x14a, 4) | inferred |
| 132 | 0x5dc638 | (ram, 0x9befa8, 4) = indirect((ram, 0x9befa8, 4), (const, 0x14a, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (const, 0x14a, 4) | inferred |
| 133 | 0x5dc638 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x14a, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x14a, 4) | inferred |
| 134 | 0x5dc63c | if ((register, 0x4000, 1)) goto (ram, 0x5dc6d8, 1) |  | (ram, 0x5dc6d8, 1), (register, 0x4000, 1) | inferred |
| 135 | 0x5dc640 | (stack, 0xffffffffffffffd8, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5dc64c | (register, 0x5040, 4) = float_abs((stack, 0xffffffffffffffd8, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 137 | 0x5dc654 | (unique, 0x2b00, 1) = float_less((const, 0x42800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x42800000, 4), (register, 0x5040, 4) | inferred |
| 138 | 0x5dc654 | if ((unique, 0x2b00, 1)) goto (ram, 0x5dc664, 1) |  | (ram, 0x5dc664, 1), (unique, 0x2b00, 1) | inferred |
| 139 | 0x5dc65c | (ram, 0x31ae10, 8)((const, 0x4, 4)) |  | (ram, 0x31ae10, 8), (const, 0x4, 4) | inferred |
| 140 | 0x5dc65c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x173, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x173, 4) | inferred |
| 141 | 0x5dc65c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x173, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x173, 4) | inferred |
| 142 | 0x5dc65c | (ram, 0x9bef80, 4) = indirect((ram, 0x9bef80, 4), (const, 0x173, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (const, 0x173, 4) | inferred |
| 143 | 0x5dc65c | (ram, 0x9befa8, 4) = indirect((ram, 0x9befa8, 4), (const, 0x173, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (const, 0x173, 4) | inferred |
| 144 | 0x5dc65c | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0x173, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0x173, 4) | inferred |
| 145 | 0x5dc660 | (stack, 0xffffffffffffffd8, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5dc664 | (register, 0x5000, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 147 | 0x5dc664 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 148 | 0x5dc664 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 149 | 0x5dc664 | (ram, 0x9bef80, 4) = phi((ram, 0x9bef80, 4), (ram, 0x9bef80, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (ram, 0x9bef80, 4) | inferred |
| 150 | 0x5dc664 | (ram, 0x9befa8, 4) = phi((ram, 0x9befa8, 4), (ram, 0x9befa8, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (ram, 0x9befa8, 4) | inferred |
| 151 | 0x5dc664 | (ram, 0x9d2578, 8) = phi((ram, 0x9d2578, 8), (ram, 0x9d2578, 8)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | inferred |
| 152 | 0x5dc684 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 153 | 0x5dc688 | (register, 0x5040, 4) = int2float((ram, 0x9bef80, 4)) | (register, 0x5040, 4) | (ram, 0x9bef80, 4) | inferred |
| 154 | 0x5dc68c | (register, 0x5060, 4) = int2float((ram, 0x9befa8, 4)) | (register, 0x5060, 4) | (ram, 0x9befa8, 4) | inferred |
| 155 | 0x5dc690 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x42c80000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42c80000, 4) | inferred |
| 156 | 0x5dc694 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 157 | 0x5dc698 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 158 | 0x5dc69c | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x42c80000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42c80000, 4) | inferred |
| 159 | 0x5dc6a0 | if ((register, 0x100, 1)) goto (ram, 0x5dc6b0, 1) |  | (ram, 0x5dc6b0, 1), (register, 0x100, 1) | inferred |
| 160 | 0x5dc6a4 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 161 | 0x5dc6a8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 162 | 0x5dc6ac | branch((ram, 0x5dc6cc, 1)) |  | (ram, 0x5dc6cc, 1) | inferred |
| 163 | 0x5dc6b4 | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 164 | 0x5dc6b8 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 165 | 0x5dc6bc | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 166 | 0x5dc6c4 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (const, 0xbf800000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 167 | 0x5dc6c8 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 168 | 0x5dc6c8 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 169 | 0x5dc6cc | (register, 0x5040, 4) = int2float((unique, 0x10000115, 4)) | (register, 0x5040, 4) | (unique, 0x10000115, 4) | inferred |
| 170 | 0x5dc6cc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x5dc6cc | (unique, 0x10000115, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10000115, 4) | (register, 0x40a0, 4) | inferred |
| 172 | 0x5dc6d0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x5dc6d0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 174 | 0x5dc6d4 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 175 | 0x5dc6d4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x5dc6d4 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 177 | 0x5dc6d4 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 178 | 0x5dc6d4 | (ram, 0x9bef80, 4) = phi((ram, 0x9bef80, 4), (ram, 0x9bef80, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (ram, 0x9bef80, 4) | inferred |
| 179 | 0x5dc6d4 | (ram, 0x9befa8, 4) = phi((ram, 0x9befa8, 4), (ram, 0x9befa8, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (ram, 0x9befa8, 4) | inferred |
| 180 | 0x5dc6d4 | (ram, 0x9d2578, 8) = phi((ram, 0x9d2578, 8), (ram, 0x9d2578, 8)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | inferred |
| 181 | 0x5dc6d8 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 182 | 0x5dc6d8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 183 | 0x5dc6d8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xdd, 4) | inferred |
| 184 | 0x5dc6d8 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (st... | inferred |
| 185 | 0x5dc6d8 | (register, 0x40a0, 2) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x40a0, 2) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 186 | 0x5dc6d8 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0xdd, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0xdd, 4) | inferred |
| 187 | 0x5dc6d8 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0... | inferred |
| 188 | 0x5dc6d8 | (ram, 0x9bef80, 4) = indirect((ram, 0x9bef80, 4), (const, 0xdd, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (const, 0xdd, 4) | inferred |
| 189 | 0x5dc6d8 | (ram, 0x9bef80, 4) = phi((ram, 0x9bef80, 4), (ram, 0x9bef80, 4), (ram, 0x9bef80, 4), (ram, 0x9bef80, 4), (ram, 0x9bef80, 4), (ram, 0x9bef80, 4), (ram, 0x9bef80, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (ram, 0x9bef80, 4), (ram, 0x9bef80, 4), (ram, 0... | inferred |
| 190 | 0x5dc6d8 | (ram, 0x9befa8, 4) = indirect((ram, 0x9befa8, 4), (const, 0xdd, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (const, 0xdd, 4) | inferred |
| 191 | 0x5dc6d8 | (ram, 0x9befa8, 4) = phi((ram, 0x9befa8, 4), (ram, 0x9befa8, 4), (ram, 0x9befa8, 4), (ram, 0x9befa8, 4), (ram, 0x9befa8, 4), (ram, 0x9befa8, 4), (ram, 0x9befa8, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (ram, 0x9befa8, 4), (ram, 0x9befa8, 4), (ram, 0... | inferred |
| 192 | 0x5dc6d8 | (ram, 0x9d2578, 8) = indirect((ram, 0x9d2578, 8), (const, 0xdd, 4)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (const, 0xdd, 4) | inferred |
| 193 | 0x5dc6d8 | (ram, 0x9d2578, 8) = phi((ram, 0x9d2578, 8), (ram, 0x9d2578, 8), (ram, 0x9d2578, 8), (ram, 0x9d2578, 8), (ram, 0x9d2578, 8), (ram, 0x9d2578, 8), (ram, 0x9d2578, 8)) | (ram, 0x9d2578, 8) | (ram, 0x9d2578, 8), (ram, 0x9d2578, 8), (ram, 0x9d2578, 8), (ram, 0... | inferred |
| 194 | 0x5dc6dc | (unique, 0x100000ee, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x100000ee, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 195 | 0x5dc6dc | if ((unique, 0x100000ee, 1)) goto (ram, 0x5dc6ec, 1) |  | (ram, 0x5dc6ec, 1), (unique, 0x100000ee, 1) | inferred |
| 196 | 0x5dc6dc | (unique, 0x100000ef, 2) = phi((register, 0x40a0, 2), (unique, 0x22f00, 2)) | (unique, 0x100000ef, 2) | (register, 0x40a0, 2), (unique, 0x22f00, 2) | inferred |
| 197 | 0x5dc6dc | (unique, 0x100000f1, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (unique, 0x100000f1, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 198 | 0x5dc6dc | (unique, 0x100000f5, 4) = phi((ram, 0x9bef80, 4), (ram, 0x9bef80, 4)) | (unique, 0x100000f5, 4) | (ram, 0x9bef80, 4), (ram, 0x9bef80, 4) | inferred |
| 199 | 0x5dc6dc | (unique, 0x100000f9, 4) = phi((ram, 0x9befa8, 4), (ram, 0x9befa8, 4)) | (unique, 0x100000f9, 4) | (ram, 0x9befa8, 4), (ram, 0x9befa8, 4) | inferred |
| 200 | 0x5dc6dc | (unique, 0x100000fd, 8) = phi((ram, 0x9d2578, 8), (ram, 0x9d2578, 8)) | (unique, 0x100000fd, 8) | (ram, 0x9d2578, 8), (ram, 0x9d2578, 8) | inferred |
| 201 | 0x5dc6dc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 202 | 0x5dc6dc | (unique, 0x1000010f, 2) = copy((unique, 0x100000ef, 2)) | (unique, 0x1000010f, 2) | (unique, 0x100000ef, 2) | inferred |
| 203 | 0x5dc6e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 204 | 0x5dc6e0 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5dc6e0 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 206 | 0x5dc6e4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 207 | 0x5dc6e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 208 | 0x5dc6e8 | (unique, 0x10000111, 2) = copy((unique, 0x100000ef, 2)) | (unique, 0x10000111, 2) | (unique, 0x100000ef, 2) | inferred |
| 209 | 0x5dc6e8 | (unique, 0x10000113, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x10000113, 2) | (unique, 0x4a500, 2) | inferred |
| 210 | 0x5dc6ec | (register, 0x40a0, 2) = phi((unique, 0x1000010f, 2), (unique, 0x10000111, 2), (unique, 0x10000113, 2)) | (register, 0x40a0, 2) | (unique, 0x1000010f, 2), (unique, 0x10000111, 2), (unique, 0x100001... | inferred |
| 211 | 0x5dc6f8 | (unique, 0x3d00, 1) = int_sless((const, 0x7f, 2), (register, 0x40a0, 2)) | (unique, 0x3d00, 1) | (const, 0x7f, 2), (register, 0x40a0, 2) | inferred |
| 212 | 0x5dc6f8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 213 | 0x5dc6f8 | (unique, 0x3b200, 2) = phi((register, 0x40a0, 2), (unique, 0x3b200, 2)) | (unique, 0x3b200, 2) | (register, 0x40a0, 2), (unique, 0x3b200, 2) | inferred |
| 214 | 0x5dc6f8 | (unique, 0x3b200, 2) = copy((const, 0x80, 2)) | (unique, 0x3b200, 2) | (const, 0x80, 2) | inferred |
| 215 | 0x5dc704 | (unique, 0x4100, 1) = int_sless((unique, 0x3b200, 2), (const, 0xff81, 2)) | (unique, 0x4100, 1) | (unique, 0x3b200, 2), (const, 0xff81, 2) | inferred |
| 216 | 0x5dc704 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 217 | 0x5dc704 | (unique, 0x3b200, 2) = copy((const, 0xff80, 2)) | (unique, 0x3b200, 2) | (const, 0xff80, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc4f0\n0x5dc508"]
    BB1["Block 1\n0x5dc50c\n0x5dc510"]
    BB2["Block 2\n0x5dc514\n0x5dc524"]
    BB3["Block 3\n0x5dc528\n0x5dc53c"]
    BB4["Block 4\n0x5dc62c\n0x5dc63c"]
    BB5["Block 5\n0x5dc640\n0x5dc654"]
    BB6["Block 6\n0x5dc658\n0x5dc660"]
    BB7["Block 7\n0x5dc664\n0x5dc6a0"]
    BB8["Block 8\n0x5dc6b0\n0x5dc6c8"]
    BB9["Block 9\n0x5dc6a4\n0x5dc6ac"]
    BB10["Block 10\n0x5dc6cc\n0x5dc6d0"]
    BB11["Block 11\n0x5dc540\n0x5dc544"]
    BB12["Block 12\n0x5dc5c4\n0x5dc5d4"]
    BB13["Block 13\n0x5dc5d8\n0x5dc5e4"]
    BB14["Block 14\n0x5dc5e8\n0x5dc5f8"]
    BB15["Block 15\n0x5dc5fc\n0x5dc610"]
    BB16["Block 16\n0x5dc614\n0x5dc61c"]
    BB17["Block 17\n0x5dc620\n0x5dc628"]
    BB18["Block 18\n0x5dc6d4\n0x5dc6d4"]
    BB19["Block 19\n0x5dc548\n0x5dc54c"]
    BB20["Block 20\n0x5dc550\n0x5dc580"]
    BB21["Block 21\n0x5dc584\n0x5dc590"]
    BB22["Block 22\n0x5dc594\n0x5dc5a4"]
    BB23["Block 23\n0x5dc6d8\n0x5dc6dc"]
    BB24["Block 24\n0x5dc5a8\n0x5dc5bc"]
    BB25["Block 25\n0x5dc6dc\n0x5dc6dc"]
    BB26["Block 26\n0x5dc6e0\n0x5dc6e8"]
    BB27["Block 27\n0x5dc6e8\n0x5dc6e8"]
    BB28["Block 28\n0x5dc6ec\n0x5dc6f8"]
    BB29["Block 29\n0x5dc6f8\n0x5dc6f8"]
    BB30["Block 30\n0x5dc6f8\n0x5dc704"]
    BB31["Block 31\n0x5dc704\n0x5dc704"]
    BB32["Block 32\n0x5dc518\n0x5dc524"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dc4f0 | 0x5dc508 | 0 | 2 |
| 1 | 0x5dc50c | 0x5dc510 | 1 | 2 |
| 2 | 0x5dc514 | 0x5dc524 | 2 | 0 |
| 3 | 0x5dc528 | 0x5dc53c | 1 | 2 |
| 4 | 0x5dc62c | 0x5dc63c | 1 | 2 |
| 5 | 0x5dc640 | 0x5dc654 | 1 | 2 |
| 6 | 0x5dc658 | 0x5dc660 | 1 | 1 |
| 7 | 0x5dc664 | 0x5dc6a0 | 2 | 2 |
| 8 | 0x5dc6b0 | 0x5dc6c8 | 1 | 1 |
| 9 | 0x5dc6a4 | 0x5dc6ac | 1 | 1 |
| 10 | 0x5dc6cc | 0x5dc6d0 | 2 | 1 |
| 11 | 0x5dc540 | 0x5dc544 | 1 | 2 |
| 12 | 0x5dc5c4 | 0x5dc5d4 | 1 | 2 |
| 13 | 0x5dc5d8 | 0x5dc5e4 | 1 | 2 |
| 14 | 0x5dc5e8 | 0x5dc5f8 | 1 | 2 |
| 15 | 0x5dc5fc | 0x5dc610 | 1 | 2 |
| 16 | 0x5dc614 | 0x5dc61c | 1 | 1 |
| 17 | 0x5dc620 | 0x5dc628 | 2 | 1 |
| 18 | 0x5dc6d4 | 0x5dc6d4 | 2 | 1 |
| 19 | 0x5dc548 | 0x5dc54c | 1 | 2 |
| 20 | 0x5dc550 | 0x5dc580 | 1 | 2 |
| 21 | 0x5dc584 | 0x5dc590 | 1 | 1 |
| 22 | 0x5dc594 | 0x5dc5a4 | 2 | 2 |
| 23 | 0x5dc6d8 | 0x5dc6dc | 7 | 1 |
| 24 | 0x5dc5a8 | 0x5dc5bc | 1 | 1 |
| 25 | 0x5dc6dc | 0x5dc6dc | 2 | 2 |
| 26 | 0x5dc6e0 | 0x5dc6e8 | 1 | 2 |
| 27 | 0x5dc6e8 | 0x5dc6e8 | 1 | 1 |
| 28 | 0x5dc6ec | 0x5dc6f8 | 3 | 2 |
| 29 | 0x5dc6f8 | 0x5dc6f8 | 1 | 1 |
| 30 | 0x5dc6f8 | 0x5dc704 | 2 | 2 |
| 31 | 0x5dc704 | 0x5dc704 | 1 | 1 |
| 32 | 0x5dc518 | 0x5dc524 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc4f0\n0x5dc50b"]
    BB1["Block 1\n0x5dc50c\n0x5dc513"]
    BB2["Block 2\n0x5dc514\n0x5dc517"]
    BB3["Block 3\n0x5dc518\n0x5dc527"]
    BB4["Block 4\n0x5dc528\n0x5dc53f"]
    BB5["Block 5\n0x5dc540\n0x5dc547"]
    BB6["Block 6\n0x5dc548\n0x5dc54f"]
    BB7["Block 7\n0x5dc550\n0x5dc583"]
    BB8["Block 8\n0x5dc584\n0x5dc593"]
    BB9["Block 9\n0x5dc594\n0x5dc5a7"]
    BB10["Block 10\n0x5dc5a8\n0x5dc5bf"]
    BB11["Block 11\n0x5dc5c0\n0x5dc5c3"]
    BB12["Block 12\n0x5dc5c4\n0x5dc5d7"]
    BB13["Block 13\n0x5dc5d8\n0x5dc5e7"]
    BB14["Block 14\n0x5dc5e8\n0x5dc5fb"]
    BB15["Block 15\n0x5dc5fc\n0x5dc613"]
    BB16["Block 16\n0x5dc614\n0x5dc61f"]
    BB17["Block 17\n0x5dc620\n0x5dc62b"]
    BB18["Block 18\n0x5dc62c\n0x5dc63f"]
    BB19["Block 19\n0x5dc640\n0x5dc657"]
    BB20["Block 20\n0x5dc658\n0x5dc663"]
    BB21["Block 21\n0x5dc664\n0x5dc6a3"]
    BB22["Block 22\n0x5dc6a4\n0x5dc6af"]
    BB23["Block 23\n0x5dc6b0\n0x5dc6cb"]
    BB24["Block 24\n0x5dc6cc\n0x5dc6d3"]
    BB25["Block 25\n0x5dc6d4\n0x5dc6d7"]
    BB26["Block 26\n0x5dc6d8\n0x5dc6df"]
    BB27["Block 27\n0x5dc6e0\n0x5dc6eb"]
    BB28["Block 28\n0x5dc6ec\n0x5dc70b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB26
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB26
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB28
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB27
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dc4f0 | 0x5dc50b | 7 |
| 1 | 0x5dc50c | 0x5dc513 | 2 |
| 2 | 0x5dc514 | 0x5dc517 | 1 |
| 3 | 0x5dc518 | 0x5dc527 | 4 |
| 4 | 0x5dc528 | 0x5dc53f | 6 |
| 5 | 0x5dc540 | 0x5dc547 | 2 |
| 6 | 0x5dc548 | 0x5dc54f | 2 |
| 7 | 0x5dc550 | 0x5dc583 | 13 |
| 8 | 0x5dc584 | 0x5dc593 | 4 |
| 9 | 0x5dc594 | 0x5dc5a7 | 5 |
| 10 | 0x5dc5a8 | 0x5dc5bf | 6 |
| 11 | 0x5dc5c0 | 0x5dc5c3 | 1 |
| 12 | 0x5dc5c4 | 0x5dc5d7 | 5 |
| 13 | 0x5dc5d8 | 0x5dc5e7 | 4 |
| 14 | 0x5dc5e8 | 0x5dc5fb | 5 |
| 15 | 0x5dc5fc | 0x5dc613 | 6 |
| 16 | 0x5dc614 | 0x5dc61f | 3 |
| 17 | 0x5dc620 | 0x5dc62b | 3 |
| 18 | 0x5dc62c | 0x5dc63f | 5 |
| 19 | 0x5dc640 | 0x5dc657 | 6 |
| 20 | 0x5dc658 | 0x5dc663 | 3 |
| 21 | 0x5dc664 | 0x5dc6a3 | 16 |
| 22 | 0x5dc6a4 | 0x5dc6af | 3 |
| 23 | 0x5dc6b0 | 0x5dc6cb | 7 |
| 24 | 0x5dc6cc | 0x5dc6d3 | 2 |
| 25 | 0x5dc6d4 | 0x5dc6d7 | 1 |
| 26 | 0x5dc6d8 | 0x5dc6df | 2 |
| 27 | 0x5dc6e0 | 0x5dc6eb | 3 |
| 28 | 0x5dc6ec | 0x5dc70b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 3 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 3 | 18 |
| 11 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 3 | 23 |
| 22 | 24 |
| 3 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 30 | 31 |
| 30 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x5dc3f4, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |

## Call Graph

```mermaid
flowchart LR
    GetSteeringLeftRight["GetSteeringLeftRight"]
    GetSteeringLeftRight_caller["GetSteeringLeftRight"]
    GetSteeringLeftRight_caller --> GetSteeringLeftRight
    GetSteeringMode_callee["GetSteeringMode"]
    GetSteeringLeftRight -->|"call"| GetSteeringMode_callee
    IsTouched_callee["IsTouched"]
    GetSteeringLeftRight -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    GetSteeringLeftRight -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    GetSteeringLeftRight -->|"call"| IsTouched_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    GetSteeringLeftRight -->|"call"| ConditionSatisfied_callee
    IsTouched_callee["IsTouched"]
    GetSteeringLeftRight -->|"call"| IsTouched_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    GetSteeringLeftRight -->|"call"| ConditionSatisfied_callee
    GetInputType_callee["GetInputType"]
    GetSteeringLeftRight -->|"call"| GetInputType_callee
    IsTouched_callee["IsTouched"]
    GetSteeringLeftRight -->|"call"| IsTouched_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    GetSteeringLeftRight -->|"call"| ConditionSatisfied_callee
    IsTouched_callee["IsTouched"]
    GetSteeringLeftRight -->|"call"| IsTouched_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    GetSteeringLeftRight -->|"call"| ConditionSatisfied_callee
    GetInputType_callee["GetInputType"]
    GetSteeringLeftRight -->|"call"| GetInputType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSteeringMode` | `CPad` | `0x5dc3f4` | `0x5dc538` | No | No |  |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dc55c` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dc56c` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dc57c` | No | Yes | IsTouched |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x5dc588` | No | Yes | ConditionSatisfied |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dc5a0` | No | Yes | IsTouched |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x5dc5ac` | No | Yes | ConditionSatisfied |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dc5b8` | No | Yes | GetInputType |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dc5f4` | No | Yes | IsTouched |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x5dc618` | No | Yes | ConditionSatisfied |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dc638` | No | Yes | IsTouched |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x5dc65c` | No | Yes | ConditionSatisfied |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dc6d8` | No | Yes | GetInputType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9467f8` | — | — | DATA | No | Yes |
| `0x32ae9c` | CPad::GetSteeringLeftRight | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878a98` | — | — | INDIRECTION | No | Yes |
| `0x8d0b08` | — | — | DATA | No | Yes |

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

