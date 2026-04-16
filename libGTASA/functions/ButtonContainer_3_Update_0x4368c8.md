# Function: `Update`

> **Qualified Name:** `ButtonContainer<3>::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4368c8` |
| **Signature** | `bool Update(ButtonContainer<3> * this, bool clearInput)` |
| **Return Type** | `bool` |
| **Namespace** | `ButtonContainer<3>` |
| **Class** | `ButtonContainer<3>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 158 |
| **Body Range** | `0x4368c8` .. `0x436b3f` |

## Function Metadata

**Comment:**

LIBInput.cpp:87
DWARF DIE: 244892
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Update(ButtonContainer<3> * this, bool clearInput)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4368c8
 * Qualified namespace: ButtonContainer<3>
 * Class / struct (namespace): ButtonContainer<3>
 * Signature: bool Update(ButtonContainer<3> * this, bool clearInput)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: ButtonStateChange * | ButtonStateChange
 * TYPE: OSPointerState | OSPointerState
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: ButtonContainer<3> * | ButtonContainer<3>
 * TYPE: float | float
 */

/* LIBInput.cpp:87
   DWARF DIE: 244892
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Update(ButtonContainer<3> * this, bool clearInput) */

bool __thiscall ButtonContainer<3>::Update(ButtonContainer<3> *this,bool clearInput)

{
  int iVar1;
  int iVar2;
  float fVar3;
  OSPointerState OVar4;
  uint uVar5;
  int iVar6;
  ButtonStateChange *pBVar7;
  OSPointerState OVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  
                    /* Unresolved local var: int stoppedIndex@[???] */
  fVar3 = this->AccumulatedWheelDelta;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint i@[???] */
  this->AccumulatedWheelDelta = 0.0;
  this->WheelDelta = fVar3;
  if ((uint)(this->curState[0] + OSPS_ButtonUp) < 2) {
    OVar8 = OSPS_ButtonUp;
LAB_00436904:
    this->curState[0] = OVar8;
  }
  else if (this->curState[0] == OSPS_ButtonPressed) {
    OVar8 = OSPS_ButtonDown;
    goto LAB_00436904;
  }
  if (this->doubleClicked[0] != false) {
    this->doubleClicked[0] = false;
  }
  if ((uint)(this->curState[1] + OSPS_ButtonUp) < 2) {
    OVar8 = OSPS_ButtonUp;
LAB_00436938:
    this->curState[1] = OVar8;
  }
  else if (this->curState[1] == OSPS_ButtonPressed) {
    OVar8 = OSPS_ButtonDown;
    goto LAB_00436938;
  }
  if (this->doubleClicked[1] != false) {
    this->doubleClicked[1] = false;
  }
  if ((uint)(this->curState[2] + OSPS_ButtonUp) < 2) {
    OVar8 = OSPS_ButtonUp;
  }
  else {
    if (this->curState[2] != OSPS_ButtonPressed) goto LAB_00436970;
    OVar8 = OSPS_ButtonDown;
  }
  this->curState[2] = OVar8;
LAB_00436970:
  if (this->doubleClicked[2] != false) {
    this->doubleClicked[2] = false;
  }
  if (clearInput) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uint i@[???] */
    (this->pendingChanges).numEntries = 0;
    this->doubleClicked[0] = false;
    this->doubleClicked[1] = false;
    this->doubleClicked[2] = false;
    this->curState[0] = OSPS_ButtonUp;
    this->curState[1] = OSPS_ButtonUp;
    this->curState[2] = OSPS_ButtonUp;
  }
  else {
    uVar10 = (this->pendingChanges).numEntries;
                    /* Begin: lexical_block_3
                       Unresolved local var: uint i@[???] */
    if (uVar10 != 0) {
      uVar9 = 0;
      do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: int button@[???]
                       Begin: inline ButtonStateChange * operator[](OSArray<ButtonStateChange> *
                       this, uint index) */
        pBVar7 = (this->pendingChanges).dataPtr;
        iVar1 = pBVar7[uVar9].buttonIndex;
        OVar8 = pBVar7[uVar9].state;
        OVar4 = this->curState[iVar1];
        if ((OVar4 != OVar8) && (OVar4 != OSPS_ButtonUp || OVar8 != OSPS_ButtonReleased)) {
          if (OVar4 == OSPS_ButtonDown) {
            if (OVar8 == OSPS_ButtonPressed) goto LAB_00436ac8;
          }
          else if (((uint)(OVar4 + OSPS_ButtonUp) < 2) || (OVar4 == OSPS_ButtonPressed)) {
            uVar5 = uVar9 - 1;
                    /* Begin: inline void Remove(OSArray<ButtonStateChange> * this, uint index, uint
                       count) */
            this->curX = pBVar7[uVar5].x;
            this->curY = pBVar7[uVar5].y;
            this->curForce = pBVar7[uVar5].force;
            memmove(pBVar7,pBVar7 + uVar9,(ulong)(uVar10 - uVar9) << 5);
            (this->pendingChanges).numEntries = (this->pendingChanges).numEntries - uVar9;
            return false;
          }
          this->curState[iVar1] = OVar8;
          if (OVar8 == OSPS_ButtonReleased) {
            pBVar7 = (this->pendingChanges).dataPtr;
            if (this->doubleClickDelay <= (float)(pBVar7[uVar9].timeStamp - this->lastUp[iVar1])) {
              piVar11 = this->lastUpX + iVar1;
            }
            else {
              piVar11 = this->lastUpX + iVar1;
              iVar6 = this->curX - *piVar11;
              iVar2 = -iVar6;
              if (-1 < iVar6) {
                iVar2 = iVar6;
              }
              if (iVar2 < windowSize[0] / 10) {
                iVar6 = this->curY - this->lastUpY[iVar1];
                iVar2 = -iVar6;
                if (-1 < iVar6) {
                  iVar2 = iVar6;
                }
                if (iVar2 < windowSize[0] / 10) {
                  this->doubleClicked[iVar1] = true;
                  pBVar7 = (this->pendingChanges).dataPtr;
                }
              }
            }
            this->lastUp[iVar1] = pBVar7[uVar9].timeStamp;
            *piVar11 = this->curX;
            this->lastUpY[iVar1] = this->curY;
          }
        }
LAB_00436ac8:
        uVar10 = (this->pendingChanges).numEntries;
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar10);
    }
  }
  iVar1 = this->systemX;
  iVar2 = this->systemY;
  fVar3 = this->systemForce;
  (this->pendingChanges).numEntries = 0;
  this->curX = iVar1;
  this->curY = iVar2;
  this->curForce = fVar3;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4368d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4368d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4368dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 3 | `0x4368dc` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4368e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x4368e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 6 | `0x4368e0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4368e0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4368e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4368e0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4368e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x4368e8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000506, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 12 | `0x4368e8` | **CAST** | `(unique, 0x10000506, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 13 | `0x4368ec` | **CBRANCH** | `` | `(ram, 0x4368f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4368f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 15 | `0x4368f4` | **BRANCH** | `` | `(ram, 0x436904, 1)` | Unconditional jump to target address |
| 16 | `0x4368f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 17 | `0x4368fc` | **CBRANCH** | `` | `(ram, 0x436908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x436900` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 19 | `0x436904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (register, 0x4040, 4)` | Store value to memory address |
| 20 | `0x436904` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x436904` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x436904` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x436908` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x436908` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x436908` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43690c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x43690c` | **CBRANCH** | `` | `(ram, 0x436914, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x436910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x436910` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x436910` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x436914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x436914` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x436914` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x436914` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000bb, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x436918` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x43691c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000050a, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 37 | `0x43691c` | **CAST** | `(unique, 0x1000050a, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 38 | `0x436920` | **CBRANCH** | `` | `(ram, 0x43692c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 39 | `0x436924` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 40 | `0x436928` | **BRANCH** | `` | `(ram, 0x436938, 1)` | Unconditional jump to target address |
| 41 | `0x43692c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 42 | `0x436930` | **CBRANCH** | `` | `(ram, 0x43693c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x436934` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 44 | `0x436938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 45 | `0x436938` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x436938` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x436938` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x436938` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000cb, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x43693c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x43693c` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x43693c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x43693c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x436940` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x436940` | **CBRANCH** | `` | `(ram, 0x436948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x436944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x436944` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x436944` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x436944` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000eb, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x436948` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x436948` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x436948` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x436948` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x43694c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x436950` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000050e, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 65 | `0x436950` | **CAST** | `(unique, 0x1000050e, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 66 | `0x436954` | **CBRANCH** | `` | `(ram, 0x436960, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 67 | `0x436958` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 68 | `0x43695c` | **BRANCH** | `` | `(ram, 0x43696c, 1)` | Unconditional jump to target address |
| 69 | `0x436960` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 70 | `0x436964` | **CBRANCH** | `` | `(ram, 0x436970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x436968` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 72 | `0x43696c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 73 | `0x43696c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x43696c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x43696c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x43696c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000010b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x436970` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x436970` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x436970` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x436970` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011b, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x436974` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x436974` | **CBRANCH** | `` | `(ram, 0x43697c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x436978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x436978` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x436978` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x436978` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012b, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x43697c` | **CBRANCH** | `` | `(ram, 0x4369a0, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 88 | `0x43697c` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x436988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x436988` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x436988` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x436988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x43698c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004be, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x43698c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x43698c` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x43698c` | **PTRADD** | `(unique, 0x100004be, 8)` | `(unique, 0x100004b6, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x43698c` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x43698c` | **PTRADD** | `(unique, 0x100004ce, 8)` | `(unique, 0x100004c6, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x43698c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ce, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x436990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x436990` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x436990` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x436990` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000153, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x436994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004de, 8), (const, 0x1, 4)` | Store value to memory address |
| 105 | `0x436994` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x436994` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x436994` | **PTRADD** | `(unique, 0x100004de, 8)` | `(unique, 0x100004d6, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x436994` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x436994` | **PTRADD** | `(unique, 0x100004ee, 8)` | `(unique, 0x100004e6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x436994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ee, 8), (const, 0x1, 4)` | Store value to memory address |
| 111 | `0x436998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 112 | `0x436998` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x436998` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x436998` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000016b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x43699c` | **BRANCH** | `` | `(ram, 0x436ad8, 1)` | Unconditional jump to target address |
| 116 | `0x4369a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x4369a0` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4369a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4369a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x4369a4` | **CBRANCH** | `` | `(ram, 0x436ad8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4369b4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x4369c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x4369c0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4369c0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4369c0` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4369c0` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4369c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4369c4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x4369c4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 130 | `0x4369c4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 131 | `0x4369c4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 132 | `0x4369c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x4369cc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8)` | Load value from memory address |
| 134 | `0x4369cc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 135 | `0x4369cc` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4369cc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4369d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 138 | `0x4369d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 139 | `0x4369d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 140 | `0x4369d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x4369d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 142 | `0x4369d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x4369d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x4369d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 145 | `0x4369d4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 146 | `0x4369d4` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4369d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b3, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x4369d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 149 | `0x4369dc` | **CBRANCH** | `` | `(ram, 0x436ac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x4369e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 151 | `0x4369e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x4369e8` | **CBRANCH** | `` | `(ram, 0x436ac8, 1), (unique, 0x10000075, 1)` | Conditional branch based on boolean condition |
| 153 | `0x4369e8` | **BOOL_OR** | `(unique, 0x10000075, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 154 | `0x4369ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 155 | `0x4369f0` | **CBRANCH** | `` | `(ram, 0x436a0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x4369f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 157 | `0x4369f8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000512, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 158 | `0x4369f8` | **CAST** | `(unique, 0x10000512, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 159 | `0x4369fc` | **CBRANCH** | `` | `(ram, 0x436afc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 160 | `0x436a00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 161 | `0x436a04` | **CBRANCH** | `` | `(ram, 0x436a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x436a0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 163 | `0x436a10` | **CBRANCH** | `` | `(ram, 0x436ac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x436a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 165 | `0x436a14` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x436a14` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x436a14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c3, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x436a18` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 169 | `0x436a18` | **CBRANCH** | `` | `(ram, 0x436ac8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 170 | `0x436a1c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x436a1c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x436a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x436a28` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x436a28` | **PTRADD** | `(unique, 0x100001f3, 8)` | `(register, 0x4068, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x436a28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x436a2c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 177 | `0x436a2c` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x436a2c` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x1000020b, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x436a30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x436a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x436a34` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 182 | `0x436a38` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 183 | `0x436a40` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 184 | `0x436a40` | **CBRANCH** | `` | `(ram, 0x436aa0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x436a4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x436a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x436a50` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 188 | `0x436a50` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x436a50` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x10000253, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x436a58` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | Integer subtraction |
| 191 | `0x436a58` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 192 | `0x436a60` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 193 | `0x436a60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 194 | `0x436a60` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100004fe, 4), (unique, 0x10000502, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x436a60` | **COPY** | `(unique, 0x100004fe, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 196 | `0x436a60` | **COPY** | `(unique, 0x10000502, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 197 | `0x436a6c` | **INT_SDIV** | `(unique, 0x10000065, 4)` | `(ram, 0x95dc54, 4), (const, 0xa, 4)` | Signed integer division |
| 198 | `0x436a74` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x39c00, 4), (unique, 0x10000065, 4)` | Signed integer less-than (<) |
| 199 | `0x436a74` | **CBRANCH** | `` | `(ram, 0x436aa8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 200 | `0x436a78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x436a78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x436a7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x436a7c` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x436a7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000273, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x436a80` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 206 | `0x436a80` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 207 | `0x436a84` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 208 | `0x436a84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 209 | `0x436a84` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100004f6, 4), (unique, 0x100004fa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x436a84` | **COPY** | `(unique, 0x100004f6, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 211 | `0x436a84` | **COPY** | `(unique, 0x100004fa, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 212 | `0x436a8c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x39c00, 4), (unique, 0x10000065, 4)` | Signed integer less-than (<) |
| 213 | `0x436a8c` | **CBRANCH** | `` | `(ram, 0x436aa8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 214 | `0x436a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 215 | `0x436a94` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x436a94` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x436a94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000293, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x436a98` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x436a98` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x436a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x436a9c` | **BRANCH** | `` | `(ram, 0x436aa8, 1)` | Unconditional jump to target address |
| 222 | `0x436aa4` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x436aa4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002c3, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x436aa8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x436aa8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x436aa8` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x436aac` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x436aac` | **PTRADD** | `(unique, 0x100002db, 8)` | `(register, 0x4068, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x436aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002db, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x436ab4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4068, 8)` | Store value to memory address |
| 231 | `0x436ab4` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x436ab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x436ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x436abc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 235 | `0x436abc` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x436ac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x436ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x436ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 239 | `0x436ac4` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x436ac4` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x436ac4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000030b, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x436ac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 243 | `0x436ac8` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x436ac8` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x436ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x436acc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 247 | `0x436ad0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 248 | `0x436ad4` | **CBRANCH** | `` | `(ram, 0x4369c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 249 | `0x436ad8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 250 | `0x436ad8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 251 | `0x436ad8` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x436ad8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x436ad8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x436adc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x436adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x436ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 257 | `0x436ae4` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x436ae4` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x436ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000343, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x436ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 261 | `0x436ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 262 | `0x436ae8` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x436ae8` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x436ae8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x436ae8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x436aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 267 | `0x436aec` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x436aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x436af0` | **COPY** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4)` | Direct copy/assignment of a value |
| 270 | `0x436af8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 271 | `0x436af8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 272 | `0x436af8` | **COPY** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4)` | Direct copy/assignment of a value |
| 273 | `0x436af8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 274 | `0x436af8` | **COPY** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4)` | Direct copy/assignment of a value |
| 275 | `0x436af8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 276 | `0x436afc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 277 | `0x436afc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 278 | `0x436afc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 279 | `0x436afc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 280 | `0x436b04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x436b04` | **PTRADD** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x436b04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x436b08` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x436b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 285 | `0x436b0c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x436b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x436b10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 288 | `0x436b10` | **PTRADD** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x436b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x436b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 291 | `0x436b14` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x436b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x436b18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x436b18` | **PTRADD** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x436b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x436b1c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer subtraction |
| 297 | `0x436b1c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 298 | `0x436b20` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Left bit shift |
| 299 | `0x436b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 300 | `0x436b24` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x436b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x436b28` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 303 | `0x436b28` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x436b2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 305 | `0x436b2c` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x436b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x436b34` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 308 | `0x436b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 309 | `0x436b38` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x436b38` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x436b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_OR | Boolean OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SDIV | Signed integer division |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar6 | (unique, 0x7b600, 4) | ? | — | 454 | 1684 | 1230 |
| iVar6 | (unique, 0x7b600, 4) | ? | — | 496 | 1682 | 1186 |
| pBVar7 | (register, 0x4000, 8) | ? | — | 209 | 1623 | 1414 |
| pBVar7 | (register, 0x4068, 8) | ? | — | 1186 | 1589 | 403 |
| pBVar7 | (register, 0x4068, 8) | ? | — | 376 | 1560 | 1184 |
| pBVar7 | (register, 0x4068, 8) | ? | — | 530 | 1186 | 656 |
| OVar4 | (unique, 0x49a00, 4) | ? | — | 232 | 311 | 79 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 319 | 1615 | 1296 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 194 | 1372 | 1178 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 563 | 1372 | 809 |
| uVar10 | (register, 0x4060, 4) | ? | — | 350 | 1372 | 1022 |
| piVar11 | (unique, 0x23700, 8) | ? | — | 1207 | 1648 | 441 |
| piVar11 | (register, 0x4070, 8) | ? | — | 556 | 1207 | 651 |
| piVar11 | (register, 0x4070, 8) | ? | — | 446 | 1645 | 1199 |
| OVar8 | (unique, 0x48000, 4) | ? | — | 223 | 1442 | 1219 |
| OVar8 | (register, 0x4040, 4) | ? | — | 54 | 1356 | 1302 |
| OVar8 | (register, 0x4040, 4) | ? | — | 1356 | 1357 | 1 |
| OVar8 | (register, 0x4040, 4) | ? | — | 1355 | 1356 | 1 |
| OVar8 | (register, 0x4040, 4) | ? | — | 88 | 1362 | 1274 |
| OVar8 | (register, 0x4040, 4) | ? | — | 1362 | 1363 | 1 |
| OVar8 | (register, 0x4040, 4) | ? | — | 1361 | 1362 | 1 |
| OVar8 | (register, 0x4040, 4) | ? | — | 122 | 1368 | 1246 |
| OVar8 | (register, 0x4040, 4) | ? | — | 1368 | 1369 | 1 |
| OVar8 | (register, 0x4040, 4) | ? | — | 1367 | 1368 | 1 |
| clearInput | (register, 0x4008, 1) | ? | — | 136 | 136 | 0 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 568 | 1375 | 807 |
| uVar9 | (register, 0x4058, 4) | ? | — | 319 | 1672 | 1353 |
| uVar9 | (register, 0x4058, 4) | ? | — | 1374 | 1375 | 1 |
| this | (register, 0x4000, 8) | ? | — | 1514 | 1666 | 152 |
| iVar2 | (unique, 0x39c00, 4) | ? | — | 485 | 875 | 390 |
| iVar2 | (unique, 0x39c00, 4) | ? | — | 517 | 873 | 356 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 159 | 175 | 16 |
| iVar2 | (unique, 0x100004f6, 4) | ? | — | 873 | 1681 | 808 |
| iVar2 | (unique, 0x100004fa, 4) | ? | — | 873 | 1682 | 809 |
| iVar2 | (unique, 0x100004fe, 4) | ? | — | 875 | 1683 | 808 |
| iVar2 | (unique, 0x10000502, 4) | ? | — | 875 | 1684 | 809 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 21 | 32 | 11 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 164 | 177 | 13 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 220 | 1680 | 1460 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 156 | 173 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clearInput | bool | 1 |
| this | ButtonContainer<3> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pBVar7 | (register, 0x4068, 8) | 0x436aa8 | PTRADD@0x436aac |
| uVar10 | (register, 0x4060, 4) | 0x4369c0 | INT_SUB@0x436b1c |
| piVar11 | (register, 0x4070, 8) | 0x436aa8 | STORE@0x436abc |
| OVar8 | (register, 0x4040, 4) | 0x436904 | STORE@0x436904 |
| OVar8 | (register, 0x4040, 4) | 0x436938 | STORE@0x436938 |
| OVar8 | (register, 0x4040, 4) | 0x43696c | STORE@0x43696c |
| uVar9 | (register, 0x4058, 4) | 0x4369c0 | INT_ZEXT@0x4369c4, INT_SUB@0x436afc, INT_ZEXT@0x4369c4, INT_SUB@0x436b1c, INT_SUB@0x436... |
| iVar2 | (unique, 0x39c00, 4) | 0x436a60 | INT_SLESS@0x436a74 |
| iVar2 | (unique, 0x39c00, 4) | 0x436a84 | INT_SLESS@0x436a8c |

### SSA Def-Use Graph

Nodes: 40 | Edges: 171

## Decompiler AST

Nodes: 670 | Edges: 669

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4368c8 | — |
| block_1 | BlockNode | B1 | 0x4368f8 | — |
| block_2 | BlockNode | B2 | 0x436900 | — |
| block_3 | BlockNode | B3 | 0x4368f0 | — |
| block_4 | BlockNode | B4 | 0x436904 | — |
| block_5 | BlockNode | B5 | 0x436908 | — |
| block_6 | BlockNode | B6 | 0x436910 | — |
| block_7 | BlockNode | B7 | 0x436914 | — |
| block_8 | BlockNode | B8 | 0x43692c | — |
| block_9 | BlockNode | B9 | 0x436934 | — |
| block_10 | BlockNode | B10 | 0x436924 | — |
| block_11 | BlockNode | B11 | 0x436938 | — |
| block_12 | BlockNode | B12 | 0x43693c | — |
| block_13 | BlockNode | B13 | 0x436944 | — |
| block_14 | BlockNode | B14 | 0x436948 | — |
| block_15 | BlockNode | B15 | 0x436960 | — |
| block_16 | BlockNode | B16 | 0x436968 | — |
| block_17 | BlockNode | B17 | 0x436958 | — |
| block_18 | BlockNode | B18 | 0x43696c | — |
| block_19 | BlockNode | B19 | 0x436970 | — |
| block_20 | BlockNode | B20 | 0x436978 | — |
| block_21 | BlockNode | B21 | 0x43697c | — |
| block_22 | BlockNode | B22 | 0x4369a0 | — |
| block_23 | BlockNode | B23 | 0x4369a8 | — |
| block_24 | BlockNode | B24 | 0x4369c0 | — |
| block_25 | BlockNode | B25 | 0x4369e0 | — |
| block_26 | BlockNode | B26 | 0x4369ec | — |
| block_27 | BlockNode | B27 | 0x4369f4 | — |
| block_28 | BlockNode | B28 | 0x436a00 | — |
| block_29 | BlockNode | B29 | 0x436af0 | — |
| block_30 | BlockNode | B30 | 0x436a0c | — |
| block_31 | BlockNode | B31 | 0x436a14 | — |
| block_32 | BlockNode | B32 | 0x436a1c | — |
| block_33 | BlockNode | B33 | 0x436aa0 | — |
| block_34 | BlockNode | B34 | 0x436a44 | — |
| block_35 | BlockNode | B35 | 0x436a60 | — |
| block_36 | BlockNode | B36 | 0x436a60 | — |
| block_37 | BlockNode | B37 | 0x436a78 | — |
| block_38 | BlockNode | B38 | 0x436a84 | — |
| block_39 | BlockNode | B39 | 0x436a84 | — |
| block_40 | BlockNode | B40 | 0x436a90 | — |
| block_41 | BlockNode | B41 | 0x436aa8 | — |
| block_42 | BlockNode | B42 | 0x436ac8 | — |
| block_43 | BlockNode | B43 | 0x436980 | — |
| block_44 | BlockNode | B44 | 0x436ad8 | — |
| stmt_0 | StmtNode | load | 0x4368d8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4368d8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4368dc | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4368dc | 3 |
| expr_7 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4368e0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x4368e0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4368e0 | 6 |
| expr_13 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x1e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4368e0 | 7 |
| expr_15 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4368e0 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4368e0 | 9 |
| expr_19 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4368e4 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4368e8 | 11 |
| expr_23 | ExprNode | (register, 0x105, 1) (unique, 0x10000506, 4), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4368e8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000506, 4) (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4368ec | 13 |
| expr_27 | ExprNode | None (ram, 0x4368f8, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4368f0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4368f4 | 15 |
| expr_31 | ExprNode | None (ram, 0x436904, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4368f8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4368fc | 17 |
| expr_35 | ExprNode | None (ram, 0x436908, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x436900 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | store | 0x436904 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x436904 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x436904 | 21 |
| expr_43 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x36, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x436904 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x436908 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x436908 | 24 |
| expr_49 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x436908 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43690c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x43690c | 27 |
| expr_55 | ExprNode | None (ram, 0x436914, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | store | 0x436910 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x436910 | 29 |
| expr_59 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x436910 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_62 | StmtNode | load | 0x436914 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x436914 | 32 |
| expr_65 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x436914 | 33 |
| expr_67 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x436914 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bb, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x436918 | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x43691c | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (unique, 0x1000050a, 4), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x43691c | 37 |
| expr_75 | ExprNode | (unique, 0x1000050a, 4) (unique, 0x22f00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x436920 | 38 |
| expr_77 | ExprNode | None (ram, 0x43692c, 1), (register, 0x105, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x436924 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x436928 | 40 |
| expr_81 | ExprNode | None (ram, 0x436938, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x43692c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x436930 | 42 |
| expr_85 | ExprNode | None (ram, 0x43693c, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x436934 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_88 | StmtNode | store | 0x436938 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x436938 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x436938 | 46 |
| expr_93 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x58, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x436938 | 47 |
| expr_95 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x436938 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cb, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x43693c | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43693c | 50 |
| expr_101 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x43693c | 51 |
| expr_103 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x43693c | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x436940 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x436940 | 54 |
| expr_109 | ExprNode | None (ram, 0x436948, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | store | 0x436944 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x436944 | 56 |
| expr_113 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x61, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x436944 | 57 |
| expr_115 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x436944 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000eb, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | load | 0x436948 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x436948 | 60 |
| expr_121 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x436948 | 61 |
| expr_123 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x436948 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x43694c | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x436950 | 64 |
| expr_129 | ExprNode | (register, 0x105, 1) (unique, 0x1000050e, 4), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x436950 | 65 |
| expr_131 | ExprNode | (unique, 0x1000050e, 4) (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x436954 | 66 |
| expr_133 | ExprNode | None (ram, 0x436960, 1), (register, 0x105, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x436958 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x43695c | 68 |
| expr_137 | ExprNode | None (ram, 0x43696c, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x436960 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x436964 | 70 |
| expr_141 | ExprNode | None (ram, 0x436970, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x436968 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_144 | StmtNode | store | 0x43696c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x43696c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x43696c | 74 |
| expr_149 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x7a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x43696c | 75 |
| expr_151 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x43696c | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010b, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x436970 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x436970 | 78 |
| expr_157 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x436970 | 79 |
| expr_159 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x436970 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011b, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x436974 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x436974 | 82 |
| expr_165 | ExprNode | None (ram, 0x43697c, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | store | 0x436978 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x436978 | 84 |
| expr_169 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x83, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x436978 | 85 |
| expr_171 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x436978 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012b, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x43697c | 87 |
| expr_175 | ExprNode | None (ram, 0x4369a0, 1), (register, 0x4008, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x43697c | 88 |
| expr_177 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_178 | StmtNode | store | 0x436988 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x436988 | 90 |
| expr_181 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x8d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x436988 | 91 |
| expr_183 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x436988 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | store | 0x43698c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004be, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x43698c | 94 |
| expr_189 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x91, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x43698c | 95 |
| expr_191 | ExprNode | (unique, 0x100004b6, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x43698c | 96 |
| expr_193 | ExprNode | (unique, 0x100004be, 8) (unique, 0x100004b6, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x43698c | 97 |
| expr_195 | ExprNode | (unique, 0x100004c6, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x43698c | 98 |
| expr_197 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x100004c6, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_198 | StmtNode | store | 0x43698c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ce, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | store | 0x436990 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x436990 | 101 |
| expr_203 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x95, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x436990 | 102 |
| expr_205 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x436990 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000153, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | store | 0x436994 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004de, 8), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x436994 | 105 |
| expr_211 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x97, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x436994 | 106 |
| expr_213 | ExprNode | (unique, 0x100004d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x436994 | 107 |
| expr_215 | ExprNode | (unique, 0x100004de, 8) (unique, 0x100004d6, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_216 | StmtNode | assignment | 0x436994 | 108 |
| expr_217 | ExprNode | (unique, 0x100004e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x436994 | 109 |
| expr_219 | ExprNode | (unique, 0x100004ee, 8) (unique, 0x100004e6, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_220 | StmtNode | store | 0x436994 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ee, 8), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | store | 0x436998 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x436998 | 112 |
| expr_225 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x99, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x436998 | 113 |
| expr_227 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x436998 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016b, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x43699c | 115 |
| expr_231 | ExprNode | None (ram, 0x436ad8, 1) | — | — |
| stmt_232 | StmtNode | load | 0x4369a0 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4369a0 | 117 |
| expr_235 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4369a0 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017b, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4369a4 | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x4369a4 | 120 |
| expr_241 | ExprNode | None (ram, 0x436ad8, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4369b4 | 121 |
| expr_243 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | load | 0x4369c0 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4369c0 | 123 |
| expr_247 | ExprNode | (register, 0x4060, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4369c0 | 124 |
| expr_249 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4369c0 | 125 |
| expr_251 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4369c0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4369c0 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4369c4 | 128 |
| expr_257 | ExprNode | (register, 0x40a0, 8) (register, 0x4058, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4369c4 | 129 |
| expr_259 | ExprNode | (register, 0x40a0, 8) (register, 0x4058, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4369c4 | 130 |
| expr_261 | ExprNode | (register, 0x40a0, 8) (register, 0x4058, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4369c4 | 131 |
| expr_263 | ExprNode | (register, 0x40a0, 8) (register, 0x4058, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4369c8 | 132 |
| expr_265 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x... | — | — |
| stmt_266 | StmtNode | load | 0x4369cc | 133 |
| expr_267 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100001a3, 8) | — | — |
| stmt_268 | StmtNode | load | 0x4369cc | 134 |
| expr_269 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4369cc | 135 |
| expr_271 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4369cc | 136 |
| expr_273 | ExprNode | (unique, 0x47f00, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4369d0 | 137 |
| expr_275 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4369d0 | 138 |
| expr_277 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4369d0 | 139 |
| expr_279 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4369d0 | 140 |
| expr_281 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4369d0 | 141 |
| expr_283 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4369d0 | 142 |
| expr_285 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4369d0 | 143 |
| expr_287 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4369d0 | 144 |
| expr_289 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_290 | StmtNode | load | 0x4369d4 | 145 |
| expr_291 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4369d4 | 146 |
| expr_293 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4369d4 | 147 |
| expr_295 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b3, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_296 | StmtNode | assignment | 0x4369d8 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (unique, 0x48000, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x4369dc | 149 |
| expr_299 | ExprNode | None (ram, 0x436ac8, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4369e0 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4369e4 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x4369e8 | 152 |
| expr_305 | ExprNode | None (ram, 0x436ac8, 1), (unique, 0x10000075, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4369e8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000075, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4369ec | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x4369f0 | 155 |
| expr_311 | ExprNode | None (ram, 0x436a0c, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4369f4 | 156 |
| expr_313 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4369f8 | 157 |
| expr_315 | ExprNode | (register, 0x105, 1) (unique, 0x10000512, 4), (const, 0x2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4369f8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000512, 4) (unique, 0x22f00, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x4369fc | 159 |
| expr_319 | ExprNode | None (ram, 0x436afc, 1), (register, 0x105, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x436a00 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x436a04 | 161 |
| expr_323 | ExprNode | None (ram, 0x436a14, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x436a0c | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x2, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x436a10 | 163 |
| expr_327 | ExprNode | None (ram, 0x436ac8, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | store | 0x436a14 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x436a14 | 165 |
| expr_331 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x174, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x436a14 | 166 |
| expr_333 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x436a14 | 167 |
| expr_335 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c3, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_336 | StmtNode | assignment | 0x436a18 | 168 |
| expr_337 | ExprNode | (unique, 0x31300, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x436a18 | 169 |
| expr_339 | ExprNode | None (ram, 0x436ac8, 1), (unique, 0x31300, 1) | — | — |
| stmt_340 | StmtNode | load | 0x436a1c | 170 |
| expr_341 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x436a1c | 171 |
| expr_343 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x436a1c | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d3, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | load | 0x436a28 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x436a28 | 174 |
| expr_349 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4068, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_350 | StmtNode | assignment | 0x436a28 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f3, 8), (const, 0x10, 8) | — | — |
| stmt_352 | StmtNode | load | 0x436a2c | 176 |
| expr_353 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x436a2c | 177 |
| expr_355 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x436a2c | 178 |
| expr_357 | ExprNode | (register, 0x4060, 8) (unique, 0x1000020b, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_358 | StmtNode | load | 0x436a30 | 179 |
| expr_359 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x436a30 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x436a34 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x436a38 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x436a40 | 183 |
| expr_367 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x436a40 | 184 |
| expr_369 | ExprNode | None (ram, 0x436aa0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_370 | StmtNode | load | 0x436a4c | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x436a4c | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_374 | StmtNode | load | 0x436a50 | 187 |
| expr_375 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x436a50 | 188 |
| expr_377 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x436a50 | 189 |
| expr_379 | ExprNode | (register, 0x4070, 8) (unique, 0x10000253, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_380 | StmtNode | assignment | 0x436a58 | 190 |
| expr_381 | ExprNode | (unique, 0x7b600, 4) (unique, 0x48f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x436a58 | 191 |
| expr_383 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x7b600, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x436a60 | 192 |
| expr_385 | ExprNode | (unique, 0x39c00, 4) (unique, 0x7b600, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x436a60 | 193 |
| expr_387 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x436a60 | 194 |
| expr_389 | ExprNode | (unique, 0x39c00, 4) (unique, 0x100004fe, 4), (unique, 0x10000502, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x436a60 | 195 |
| expr_391 | ExprNode | (unique, 0x100004fe, 4) (unique, 0x39c00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x436a60 | 196 |
| expr_393 | ExprNode | (unique, 0x10000502, 4) (unique, 0x7b600, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x436a6c | 197 |
| expr_395 | ExprNode | (unique, 0x10000065, 4) (ram, 0x95dc54, 4), (const, 0xa, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x436a74 | 198 |
| expr_397 | ExprNode | (unique, 0x2200, 1) (unique, 0x39c00, 4), (unique, 0x10000065, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x436a74 | 199 |
| expr_399 | ExprNode | None (ram, 0x436aa8, 1), (unique, 0x2200, 1) | — | — |
| stmt_400 | StmtNode | load | 0x436a78 | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x436a78 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_404 | StmtNode | load | 0x436a7c | 202 |
| expr_405 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x436a7c | 203 |
| expr_407 | ExprNode | (unique, 0x10000273, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x436a7c | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000273, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_410 | StmtNode | assignment | 0x436a80 | 205 |
| expr_411 | ExprNode | (unique, 0x7b600, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x436a80 | 206 |
| expr_413 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x7b600, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x436a84 | 207 |
| expr_415 | ExprNode | (unique, 0x39c00, 4) (unique, 0x7b600, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x436a84 | 208 |
| expr_417 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x436a84 | 209 |
| expr_419 | ExprNode | (unique, 0x39c00, 4) (unique, 0x100004f6, 4), (unique, 0x100004fa, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x436a84 | 210 |
| expr_421 | ExprNode | (unique, 0x100004f6, 4) (unique, 0x39c00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x436a84 | 211 |
| expr_423 | ExprNode | (unique, 0x100004fa, 4) (unique, 0x7b600, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x436a8c | 212 |
| expr_425 | ExprNode | (unique, 0x2200, 1) (unique, 0x39c00, 4), (unique, 0x10000065, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x436a8c | 213 |
| expr_427 | ExprNode | None (ram, 0x436aa8, 1), (unique, 0x2200, 1) | — | — |
| stmt_428 | StmtNode | store | 0x436a94 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x436a94 | 215 |
| expr_431 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x210, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x436a94 | 216 |
| expr_433 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x436a94 | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000293, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_436 | StmtNode | load | 0x436a98 | 218 |
| expr_437 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x436a98 | 219 |
| expr_439 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x436a98 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a3, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x436a9c | 221 |
| expr_443 | ExprNode | None (ram, 0x436aa8, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x436aa4 | 222 |
| expr_445 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x436aa4 | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c3, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_448 | StmtNode | assignment | 0x436aa8 | 224 |
| expr_449 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8), (register... | — | — |
| stmt_450 | StmtNode | assignment | 0x436aa8 | 225 |
| expr_451 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8), (register... | — | — |
| stmt_452 | StmtNode | assignment | 0x436aa8 | 226 |
| expr_453 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4368d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4368d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 2 | 0x4368dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 3 | 0x4368dc | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4368e0 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 5 | 0x4368e0 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 6 | 0x4368e0 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x1e, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x1e, 4) | inferred |
| 7 | 0x4368e0 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x20, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x20, 4) | inferred |
| 8 | 0x4368e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 9 | 0x4368e0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 10 | 0x4368e4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 11 | 0x4368e8 | (register, 0x105, 1) = int_less((unique, 0x10000506, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x10000506, 4), (const, 0x2, 4) | inferred |
| 12 | 0x4368e8 | (unique, 0x10000506, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000506, 4) | (unique, 0x22f00, 4) | inferred |
| 13 | 0x4368ec | if ((register, 0x105, 1)) goto (ram, 0x4368f8, 1) |  | (ram, 0x4368f8, 1), (register, 0x105, 1) | inferred |
| 14 | 0x4368f0 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 15 | 0x4368f4 | branch((ram, 0x436904, 1)) |  | (ram, 0x436904, 1) | inferred |
| 16 | 0x4368f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 17 | 0x4368fc | if ((register, 0x108, 1)) goto (ram, 0x436908, 1) |  | (ram, 0x436908, 1), (register, 0x108, 1) | inferred |
| 18 | 0x436900 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 19 | 0x436904 | *((unique, 0x100000a3, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (register, 0x4040, 4) | exact |
| 20 | 0x436904 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 21 | 0x436904 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x36, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x36, 4) | inferred |
| 22 | 0x436904 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x436908 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x436908 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 25 | 0x436908 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 26 | 0x43690c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x43690c | if ((unique, 0x31500, 1)) goto (ram, 0x436914, 1) |  | (ram, 0x436914, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x436910 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x436910 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x3f, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x3f, 4) | inferred |
| 30 | 0x436910 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 31 | 0x436914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x436914 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 33 | 0x436914 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x436914 | (unique, 0xc000, 8) = ptradd((unique, 0x100000bb, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bb, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 35 | 0x436918 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 36 | 0x43691c | (register, 0x105, 1) = int_less((unique, 0x1000050a, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x1000050a, 4), (const, 0x2, 4) | inferred |
| 37 | 0x43691c | (unique, 0x1000050a, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000050a, 4) | (unique, 0x22f00, 4) | inferred |
| 38 | 0x436920 | if ((register, 0x105, 1)) goto (ram, 0x43692c, 1) |  | (ram, 0x43692c, 1), (register, 0x105, 1) | inferred |
| 39 | 0x436924 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 40 | 0x436928 | branch((ram, 0x436938, 1)) |  | (ram, 0x436938, 1) | inferred |
| 41 | 0x43692c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 42 | 0x436930 | if ((register, 0x108, 1)) goto (ram, 0x43693c, 1) |  | (ram, 0x43693c, 1), (register, 0x108, 1) | inferred |
| 43 | 0x436934 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 44 | 0x436938 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 45 | 0x436938 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 46 | 0x436938 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x58, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x58, 4) | inferred |
| 47 | 0x436938 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x436938 | (unique, 0xc000, 8) = ptradd((unique, 0x100000cb, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cb, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 49 | 0x43693c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x43693c | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 51 | 0x43693c | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 52 | 0x43693c | (unique, 0xbc00, 8) = ptradd((unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 53 | 0x436940 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 54 | 0x436940 | if ((unique, 0x31500, 1)) goto (ram, 0x436948, 1) |  | (ram, 0x436948, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x436944 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 56 | 0x436944 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x61, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x61, 4) | inferred |
| 57 | 0x436944 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 58 | 0x436944 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000eb, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000eb, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 59 | 0x436948 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x436948 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 61 | 0x436948 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x436948 | (unique, 0xc000, 8) = ptradd((unique, 0x100000fb, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 63 | 0x43694c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 64 | 0x436950 | (register, 0x105, 1) = int_less((unique, 0x1000050e, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x1000050e, 4), (const, 0x2, 4) | inferred |
| 65 | 0x436950 | (unique, 0x1000050e, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000050e, 4) | (unique, 0x22f00, 4) | inferred |
| 66 | 0x436954 | if ((register, 0x105, 1)) goto (ram, 0x436960, 1) |  | (ram, 0x436960, 1), (register, 0x105, 1) | inferred |
| 67 | 0x436958 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 68 | 0x43695c | branch((ram, 0x43696c, 1)) |  | (ram, 0x43696c, 1) | inferred |
| 69 | 0x436960 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 70 | 0x436964 | if ((register, 0x108, 1)) goto (ram, 0x436970, 1) |  | (ram, 0x436970, 1), (register, 0x108, 1) | inferred |
| 71 | 0x436968 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 72 | 0x43696c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 73 | 0x43696c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 74 | 0x43696c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x7a, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x7a, 4) | inferred |
| 75 | 0x43696c | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x43696c | (unique, 0xc000, 8) = ptradd((unique, 0x1000010b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 77 | 0x436970 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x436970 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 79 | 0x436970 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 80 | 0x436970 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000011b, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011b, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 81 | 0x436974 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 82 | 0x436974 | if ((unique, 0x31500, 1)) goto (ram, 0x43697c, 1) |  | (ram, 0x43697c, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x436978 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 84 | 0x436978 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x83, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x83, 4) | inferred |
| 85 | 0x436978 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 86 | 0x436978 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000012b, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012b, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 87 | 0x43697c | if ((register, 0x4008, 1)) goto (ram, 0x4369a0, 1) |  | (ram, 0x4369a0, 1), (register, 0x4008, 1) | inferred |
| 88 | 0x43697c | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 89 | 0x436988 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 90 | 0x436988 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x8d, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x8d, 4) | inferred |
| 91 | 0x436988 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 92 | 0x436988 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8), (const, 0x4, 8) | inferred |
| 93 | 0x43698c | *((unique, 0x100004be, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004be, 8), (const, 0x0, 1) | exact |
| 94 | 0x43698c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x91, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x91, 4) | inferred |
| 95 | 0x43698c | (unique, 0x100004b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100004b6, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 96 | 0x43698c | (unique, 0x100004be, 8) = ptradd((unique, 0x100004b6, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100004be, 8) | (unique, 0x100004b6, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 97 | 0x43698c | (unique, 0x100004c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100004c6, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 98 | 0x43698c | (unique, 0x100004ce, 8) = ptradd((unique, 0x100004c6, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100004c6, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 99 | 0x43698c | *((unique, 0x100004ce, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004ce, 8), (const, 0x0, 1) | exact |
| 100 | 0x436990 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 101 | 0x436990 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x95, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x95, 4) | inferred |
| 102 | 0x436990 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 103 | 0x436990 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000153, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000153, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 104 | 0x436994 | *((unique, 0x100004de, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100004de, 8), (const, 0x1, 4) | exact |
| 105 | 0x436994 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x97, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x97, 4) | inferred |
| 106 | 0x436994 | (unique, 0x100004d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x436994 | (unique, 0x100004de, 8) = ptradd((unique, 0x100004d6, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100004de, 8) | (unique, 0x100004d6, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 108 | 0x436994 | (unique, 0x100004e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x436994 | (unique, 0x100004ee, 8) = ptradd((unique, 0x100004e6, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100004ee, 8) | (unique, 0x100004e6, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 110 | 0x436994 | *((unique, 0x100004ee, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ee, 8), (const, 0x1, 4) | exact |
| 111 | 0x436998 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 112 | 0x436998 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x99, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x99, 4) | inferred |
| 113 | 0x436998 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x436998 | (unique, 0xc000, 8) = ptradd((unique, 0x1000016b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 115 | 0x43699c | branch((ram, 0x436ad8, 1)) |  | (ram, 0x436ad8, 1) | inferred |
| 116 | 0x4369a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x4369a0 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 118 | 0x4369a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017b, 8), (const, 0x4, 8) | inferred |
| 119 | 0x4369a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 120 | 0x4369a4 | if ((unique, 0x31500, 1)) goto (ram, 0x436ad8, 1) |  | (ram, 0x436ad8, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x4369b4 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 122 | 0x4369c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x4369c0 | (register, 0x4060, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4060, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 124 | 0x4369c0 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 125 | 0x4369c0 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 126 | 0x4369c0 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 127 | 0x4369c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 128 | 0x4369c4 | (register, 0x40a0, 8) = int_zext((register, 0x4058, 4)) | (register, 0x40a0, 8) | (register, 0x4058, 4) | inferred |
| 129 | 0x4369c4 | (register, 0x40a0, 8) = int_zext((register, 0x4058, 4)) | (register, 0x40a0, 8) | (register, 0x4058, 4) | inferred |
| 130 | 0x4369c4 | (register, 0x40a0, 8) = int_zext((register, 0x4058, 4)) | (register, 0x40a0, 8) | (register, 0x4058, 4) | inferred |
| 131 | 0x4369c4 | (register, 0x40a0, 8) = int_zext((register, 0x4058, 4)) | (register, 0x40a0, 8) | (register, 0x4058, 4) | inferred |
| 132 | 0x4369c8 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 133 | 0x4369cc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100001a3, 8) | exact |
| 134 | 0x4369cc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 135 | 0x4369cc | (unique, 0x100001a3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4369cc | (unique, 0x47f00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 137 | 0x4369d0 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 138 | 0x4369d0 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 139 | 0x4369d0 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 140 | 0x4369d0 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 141 | 0x4369d0 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 142 | 0x4369d0 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 143 | 0x4369d0 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 144 | 0x4369d0 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 145 | 0x4369d4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 146 | 0x4369d4 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4369d4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b3, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b3, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 148 | 0x4369d8 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x48000, 4) | inferred |
| 149 | 0x4369dc | if ((register, 0x108, 1)) goto (ram, 0x436ac8, 1) |  | (ram, 0x436ac8, 1), (register, 0x108, 1) | inferred |
| 150 | 0x4369e0 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 151 | 0x4369e4 | (register, 0x108, 1) = int_notequal((unique, 0x48000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 152 | 0x4369e8 | if ((unique, 0x10000075, 1)) goto (ram, 0x436ac8, 1) |  | (ram, 0x436ac8, 1), (unique, 0x10000075, 1) | inferred |
| 153 | 0x4369e8 | (unique, 0x10000075, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000075, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 154 | 0x4369ec | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 155 | 0x4369f0 | if ((register, 0x108, 1)) goto (ram, 0x436a0c, 1) |  | (ram, 0x436a0c, 1), (register, 0x108, 1) | inferred |
| 156 | 0x4369f4 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 157 | 0x4369f8 | (register, 0x105, 1) = int_less((unique, 0x10000512, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x10000512, 4), (const, 0x2, 4) | inferred |
| 158 | 0x4369f8 | (unique, 0x10000512, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000512, 4) | (unique, 0x22f00, 4) | inferred |
| 159 | 0x4369fc | if ((register, 0x105, 1)) goto (ram, 0x436afc, 1) |  | (ram, 0x436afc, 1), (register, 0x105, 1) | inferred |
| 160 | 0x436a00 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 161 | 0x436a04 | if ((register, 0x108, 1)) goto (ram, 0x436a14, 1) |  | (ram, 0x436a14, 1), (register, 0x108, 1) | inferred |
| 162 | 0x436a0c | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x2, 4) | inferred |
| 163 | 0x436a10 | if ((register, 0x108, 1)) goto (ram, 0x436ac8, 1) |  | (ram, 0x436ac8, 1), (register, 0x108, 1) | inferred |
| 164 | 0x436a14 | *((unique, 0xe300, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4) | exact |
| 165 | 0x436a14 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x174, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x174, 4) | inferred |
| 166 | 0x436a14 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x436a14 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c3, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c3, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 168 | 0x436a18 | (unique, 0x31300, 1) = int_equal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 169 | 0x436a18 | if ((unique, 0x31300, 1)) goto (ram, 0x436ac8, 1) |  | (ram, 0x436ac8, 1), (unique, 0x31300, 1) | inferred |
| 170 | 0x436a1c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x436a1c | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 172 | 0x436a1c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d3, 8), (const, 0x8, 8) | inferred |
| 173 | 0x436a28 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x436a28 | (unique, 0x100001f3, 8) = ptradd((register, 0x4068, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100001f3, 8) | (register, 0x4068, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 175 | 0x436a28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f3, 8), (const, 0x10, 8) | inferred |
| 176 | 0x436a2c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 177 | 0x436a2c | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 178 | 0x436a2c | (register, 0x4060, 8) = ptradd((unique, 0x1000020b, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (unique, 0x1000020b, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 179 | 0x436a30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x436a30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 181 | 0x436a34 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 182 | 0x436a38 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 183 | 0x436a40 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 184 | 0x436a40 | if ((unique, 0x2b00, 1)) goto (ram, 0x436aa0, 1) |  | (ram, 0x436aa0, 1), (unique, 0x2b00, 1) | inferred |
| 185 | 0x436a4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x436a4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 187 | 0x436a50 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 188 | 0x436a50 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 189 | 0x436a50 | (register, 0x4070, 8) = ptradd((unique, 0x10000253, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (register, 0x4070, 8) | (unique, 0x10000253, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 190 | 0x436a58 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (unique, 0x49300, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | exact |
| 191 | 0x436a58 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7b600, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7b600, 4) | inferred |
| 192 | 0x436a60 | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 193 | 0x436a60 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 194 | 0x436a60 | (unique, 0x39c00, 4) = phi((unique, 0x100004fe, 4), (unique, 0x10000502, 4)) | (unique, 0x39c00, 4) | (unique, 0x100004fe, 4), (unique, 0x10000502, 4) | inferred |
| 195 | 0x436a60 | (unique, 0x100004fe, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100004fe, 4) | (unique, 0x39c00, 4) | inferred |
| 196 | 0x436a60 | (unique, 0x10000502, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x10000502, 4) | (unique, 0x7b600, 4) | inferred |
| 197 | 0x436a6c | (unique, 0x10000065, 4) = int_sdiv((ram, 0x95dc54, 4), (const, 0xa, 4)) | (unique, 0x10000065, 4) | (ram, 0x95dc54, 4), (const, 0xa, 4) | inferred |
| 198 | 0x436a74 | (unique, 0x2200, 1) = int_sless((unique, 0x39c00, 4), (unique, 0x10000065, 4)) | (unique, 0x2200, 1) | (unique, 0x39c00, 4), (unique, 0x10000065, 4) | inferred |
| 199 | 0x436a74 | if ((unique, 0x2200, 1)) goto (ram, 0x436aa8, 1) |  | (ram, 0x436aa8, 1), (unique, 0x2200, 1) | inferred |
| 200 | 0x436a78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x436a78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 202 | 0x436a7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x436a7c | (unique, 0x10000273, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 204 | 0x436a7c | (unique, 0xc000, 8) = ptradd((unique, 0x10000273, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000273, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 205 | 0x436a80 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 206 | 0x436a80 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7b600, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7b600, 4) | inferred |
| 207 | 0x436a84 | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 208 | 0x436a84 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 209 | 0x436a84 | (unique, 0x39c00, 4) = phi((unique, 0x100004f6, 4), (unique, 0x100004fa, 4)) | (unique, 0x39c00, 4) | (unique, 0x100004f6, 4), (unique, 0x100004fa, 4) | inferred |
| 210 | 0x436a84 | (unique, 0x100004f6, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100004f6, 4) | (unique, 0x39c00, 4) | inferred |
| 211 | 0x436a84 | (unique, 0x100004fa, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x100004fa, 4) | (unique, 0x7b600, 4) | inferred |
| 212 | 0x436a8c | (unique, 0x2200, 1) = int_sless((unique, 0x39c00, 4), (unique, 0x10000065, 4)) | (unique, 0x2200, 1) | (unique, 0x39c00, 4), (unique, 0x10000065, 4) | inferred |
| 213 | 0x436a8c | if ((unique, 0x2200, 1)) goto (ram, 0x436aa8, 1) |  | (ram, 0x436aa8, 1), (unique, 0x2200, 1) | inferred |
| 214 | 0x436a94 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 215 | 0x436a94 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x210, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x210, 4) | inferred |
| 216 | 0x436a94 | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 217 | 0x436a94 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000293, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000293, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 218 | 0x436a98 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x436a98 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 220 | 0x436a98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a3, 8), (const, 0x8, 8) | inferred |
| 221 | 0x436a9c | branch((ram, 0x436aa8, 1)) |  | (ram, 0x436aa8, 1) | inferred |
| 222 | 0x436aa4 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 223 | 0x436aa4 | (unique, 0x23700, 8) = ptradd((unique, 0x100002c3, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c3, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 224 | 0x436aa8 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)... | inferred |
| 225 | 0x436aa8 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)... | inferred |
| 226 | 0x436aa8 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0... | inferred |
| 227 | 0x436aac | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x436aac | (unique, 0x100002db, 8) = ptradd((register, 0x4068, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100002db, 8) | (register, 0x4068, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 229 | 0x436aac | (unique, 0xc200, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002db, 8), (const, 0x10, 8) | inferred |
| 230 | 0x436ab4 | *((register, 0x4060, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4068, 8) | exact |
| 231 | 0x436ab4 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x227, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x227, 4) | inferred |
| 232 | 0x436ab8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x436ab8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 234 | 0x436abc | *((register, 0x4070, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x48f00, 4) | exact |
| 235 | 0x436abc | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x22c, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x22c, 4) | inferred |
| 236 | 0x436ac0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x436ac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 238 | 0x436ac4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 239 | 0x436ac4 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x231, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x231, 4) | inferred |
| 240 | 0x436ac4 | (unique, 0x1000030b, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x1000030b, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 241 | 0x436ac4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000030b, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030b, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 242 | 0x436ac8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 243 | 0x436ac8 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0... | inferred |
| 244 | 0x436ac8 | (unique, 0x1000031b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000031b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 245 | 0x436ac8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031b, 8), (const, 0x4, 8) | inferred |
| 246 | 0x436acc | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 247 | 0x436ad0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 248 | 0x436ad4 | if ((register, 0x105, 1)) goto (ram, 0x4369c0, 1) |  | (ram, 0x4369c0, 1), (register, 0x105, 1) | inferred |
| 249 | 0x436ad8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 250 | 0x436ad8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 251 | 0x436ad8 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 252 | 0x436ad8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 253 | 0x436ad8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 254 | 0x436adc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x436adc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 256 | 0x436ae4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 257 | 0x436ae4 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xa9, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xa9, 4) | inferred |
| 258 | 0x436ae4 | (unique, 0x10000343, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 259 | 0x436ae4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000343, 8), (const, 0x4, 8) | inferred |
| 260 | 0x436ae8 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 261 | 0x436ae8 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 262 | 0x436ae8 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xad, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xad, 4) | inferred |
| 263 | 0x436ae8 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xaf, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xaf, 4) | inferred |
| 264 | 0x436ae8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 265 | 0x436ae8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 266 | 0x436aec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 267 | 0x436aec | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xb1, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xb1, 4) | inferred |
| 268 | 0x436aec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 269 | 0x436af0 | (ram, 0x95dc54, 4) = copy((ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4) | inferred |
| 270 | 0x436af8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 271 | 0x436af8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 272 | 0x436af8 | (ram, 0x95dc54, 4) = copy((ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4) | inferred |
| 273 | 0x436af8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 274 | 0x436af8 | (ram, 0x95dc54, 4) = copy((ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4) | inferred |
| 275 | 0x436af8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 276 | 0x436afc | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 277 | 0x436afc | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 278 | 0x436afc | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 279 | 0x436afc | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 280 | 0x436b04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x436b04 | (unique, 0x1000039b, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 282 | 0x436b04 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039b, 8), (const, 0x8, 8) | inferred |
| 283 | 0x436b08 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 284 | 0x436b0c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 285 | 0x436b0c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x155, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x155, 4) | inferred |
| 286 | 0x436b0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 287 | 0x436b10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 288 | 0x436b10 | (unique, 0x100003bb, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003bb, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 289 | 0x436b10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bb, 8), (const, 0xc, 8) | inferred |
| 290 | 0x436b14 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 291 | 0x436b14 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x15a, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x15a, 4) | inferred |
| 292 | 0x436b14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 293 | 0x436b18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 294 | 0x436b18 | (unique, 0x100003d3, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 295 | 0x436b18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d3, 8), (const, 0x18, 8) | inferred |
| 296 | 0x436b1c | (unique, 0x79a00, 4) = (register, 0x4060, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (register, 0x4060, 4), (register, 0x4058, 4) | exact |
| 297 | 0x436b1c | (register, 0x4048, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4048, 8) | (unique, 0x79a00, 4) | inferred |
| 298 | 0x436b20 | (register, 0x4010, 8) = int_left((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 299 | 0x436b24 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 300 | 0x436b24 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x162, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x162, 4) | inferred |
| 301 | 0x436b24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 302 | 0x436b28 | (ram, 0x328e30, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (r... | inferred |
| 303 | 0x436b28 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x164, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x164, 4) | inferred |
| 304 | 0x436b2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 305 | 0x436b2c | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 306 | 0x436b2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003eb, 8), (const, 0x4, 8) | inferred |
| 307 | 0x436b34 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | exact |
| 308 | 0x436b38 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 309 | 0x436b38 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x16d, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x16d, 4) | inferred |
| 310 | 0x436b38 | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 311 | 0x436b38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fb, 8), (const, 0x4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x4368c8\n0x4368ec"]
    BB1["Block 1\n0x4368f8\n0x4368fc"]
    BB2["Block 2\n0x436900\n0x436900"]
    BB3["Block 3\n0x4368f0\n0x4368f4"]
    BB4["Block 4\n0x436904\n0x436904"]
    BB5["Block 5\n0x436908\n0x43690c"]
    BB6["Block 6\n0x436910\n0x436910"]
    BB7["Block 7\n0x436914\n0x436920"]
    BB8["Block 8\n0x43692c\n0x436930"]
    BB9["Block 9\n0x436934\n0x436934"]
    BB10["Block 10\n0x436924\n0x436928"]
    BB11["Block 11\n0x436938\n0x436938"]
    BB12["Block 12\n0x43693c\n0x436940"]
    BB13["Block 13\n0x436944\n0x436944"]
    BB14["Block 14\n0x436948\n0x436954"]
    BB15["Block 15\n0x436960\n0x436964"]
    BB16["Block 16\n0x436968\n0x436968"]
    BB17["Block 17\n0x436958\n0x43695c"]
    BB18["Block 18\n0x43696c\n0x43696c"]
    BB19["Block 19\n0x436970\n0x436974"]
    BB20["Block 20\n0x436978\n0x436978"]
    BB21["Block 21\n0x43697c\n0x43697c"]
    BB22["Block 22\n0x4369a0\n0x4369a4"]
    BB23["Block 23\n0x4369a8\n0x4369bc"]
    BB24["Block 24\n0x4369c0\n0x4369dc"]
    BB25["Block 25\n0x4369e0\n0x4369e8"]
    BB26["Block 26\n0x4369ec\n0x4369f0"]
    BB27["Block 27\n0x4369f4\n0x4369fc"]
    BB28["Block 28\n0x436a00\n0x436a04"]
    BB29["Block 29\n0x436af0\n0x436b3c"]
    BB30["Block 30\n0x436a0c\n0x436a10"]
    BB31["Block 31\n0x436a14\n0x436a18"]
    BB32["Block 32\n0x436a1c\n0x436a40"]
    BB33["Block 33\n0x436aa0\n0x436aa4"]
    BB34["Block 34\n0x436a44\n0x436a60"]
    BB35["Block 35\n0x436a60\n0x436a60"]
    BB36["Block 36\n0x436a60\n0x436a74"]
    BB37["Block 37\n0x436a78\n0x436a84"]
    BB38["Block 38\n0x436a84\n0x436a84"]
    BB39["Block 39\n0x436a84\n0x436a8c"]
    BB40["Block 40\n0x436a90\n0x436a9c"]
    BB41["Block 41\n0x436aa8\n0x436ac4"]
    BB42["Block 42\n0x436ac8\n0x436ad4"]
    BB43["Block 43\n0x436980\n0x43699c"]
    BB44["Block 44\n0x436ad8\n0x436af8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB43
    BB22 -->|"branch false"| BB44
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB42
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB42
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB42
    BB31 -->|"branch false"| BB42
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB41
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB24
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4368c8 | 0x4368ec | 0 | 2 |
| 1 | 0x4368f8 | 0x4368fc | 1 | 2 |
| 2 | 0x436900 | 0x436900 | 1 | 1 |
| 3 | 0x4368f0 | 0x4368f4 | 1 | 1 |
| 4 | 0x436904 | 0x436904 | 2 | 1 |
| 5 | 0x436908 | 0x43690c | 2 | 2 |
| 6 | 0x436910 | 0x436910 | 1 | 1 |
| 7 | 0x436914 | 0x436920 | 2 | 2 |
| 8 | 0x43692c | 0x436930 | 1 | 2 |
| 9 | 0x436934 | 0x436934 | 1 | 1 |
| 10 | 0x436924 | 0x436928 | 1 | 1 |
| 11 | 0x436938 | 0x436938 | 2 | 1 |
| 12 | 0x43693c | 0x436940 | 2 | 2 |
| 13 | 0x436944 | 0x436944 | 1 | 1 |
| 14 | 0x436948 | 0x436954 | 2 | 2 |
| 15 | 0x436960 | 0x436964 | 1 | 2 |
| 16 | 0x436968 | 0x436968 | 1 | 1 |
| 17 | 0x436958 | 0x43695c | 1 | 1 |
| 18 | 0x43696c | 0x43696c | 2 | 1 |
| 19 | 0x436970 | 0x436974 | 2 | 2 |
| 20 | 0x436978 | 0x436978 | 1 | 1 |
| 21 | 0x43697c | 0x43697c | 2 | 2 |
| 22 | 0x4369a0 | 0x4369a4 | 1 | 2 |
| 23 | 0x4369a8 | 0x4369bc | 1 | 1 |
| 24 | 0x4369c0 | 0x4369dc | 2 | 2 |
| 25 | 0x4369e0 | 0x4369e8 | 1 | 2 |
| 26 | 0x4369ec | 0x4369f0 | 1 | 2 |
| 27 | 0x4369f4 | 0x4369fc | 1 | 2 |
| 28 | 0x436a00 | 0x436a04 | 1 | 2 |
| 29 | 0x436af0 | 0x436b3c | 2 | 0 |
| 30 | 0x436a0c | 0x436a10 | 1 | 2 |
| 31 | 0x436a14 | 0x436a18 | 2 | 2 |
| 32 | 0x436a1c | 0x436a40 | 1 | 2 |
| 33 | 0x436aa0 | 0x436aa4 | 1 | 1 |
| 34 | 0x436a44 | 0x436a60 | 1 | 2 |
| 35 | 0x436a60 | 0x436a60 | 1 | 1 |
| 36 | 0x436a60 | 0x436a74 | 2 | 2 |
| 37 | 0x436a78 | 0x436a84 | 1 | 2 |
| 38 | 0x436a84 | 0x436a84 | 1 | 1 |
| 39 | 0x436a84 | 0x436a8c | 2 | 2 |
| 40 | 0x436a90 | 0x436a9c | 1 | 1 |
| 41 | 0x436aa8 | 0x436ac4 | 4 | 1 |
| 42 | 0x436ac8 | 0x436ad4 | 5 | 2 |
| 43 | 0x436980 | 0x43699c | 1 | 1 |
| 44 | 0x436ad8 | 0x436af8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x4368c8\n0x4368ef"]
    BB1["Block 1\n0x4368f0\n0x4368f7"]
    BB2["Block 2\n0x4368f8\n0x4368ff"]
    BB3["Block 3\n0x436900\n0x436903"]
    BB4["Block 4\n0x436904\n0x436907"]
    BB5["Block 5\n0x436908\n0x43690f"]
    BB6["Block 6\n0x436910\n0x436913"]
    BB7["Block 7\n0x436914\n0x436923"]
    BB8["Block 8\n0x436924\n0x43692b"]
    BB9["Block 9\n0x43692c\n0x436933"]
    BB10["Block 10\n0x436934\n0x436937"]
    BB11["Block 11\n0x436938\n0x43693b"]
    BB12["Block 12\n0x43693c\n0x436943"]
    BB13["Block 13\n0x436944\n0x436947"]
    BB14["Block 14\n0x436948\n0x436957"]
    BB15["Block 15\n0x436958\n0x43695f"]
    BB16["Block 16\n0x436960\n0x436967"]
    BB17["Block 17\n0x436968\n0x43696b"]
    BB18["Block 18\n0x43696c\n0x43696f"]
    BB19["Block 19\n0x436970\n0x436977"]
    BB20["Block 20\n0x436978\n0x43697b"]
    BB21["Block 21\n0x43697c\n0x43697f"]
    BB22["Block 22\n0x436980\n0x43699f"]
    BB23["Block 23\n0x4369a0\n0x4369a7"]
    BB24["Block 24\n0x4369a8\n0x4369bf"]
    BB25["Block 25\n0x4369c0\n0x4369df"]
    BB26["Block 26\n0x4369e0\n0x4369eb"]
    BB27["Block 27\n0x4369ec\n0x4369f3"]
    BB28["Block 28\n0x4369f4\n0x4369ff"]
    BB29["Block 29\n0x436a00\n0x436a07"]
    BB30["Block 30\n0x436a08\n0x436a0b"]
    BB31["Block 31\n0x436a0c\n0x436a13"]
    BB32["Block 32\n0x436a14\n0x436a1b"]
    BB33["Block 33\n0x436a1c\n0x436a43"]
    BB34["Block 34\n0x436a44\n0x436a77"]
    BB35["Block 35\n0x436a78\n0x436a8f"]
    BB36["Block 36\n0x436a90\n0x436a9f"]
    BB37["Block 37\n0x436aa0\n0x436aa7"]
    BB38["Block 38\n0x436aa8\n0x436ac7"]
    BB39["Block 39\n0x436ac8\n0x436ad7"]
    BB40["Block 40\n0x436ad8\n0x436aef"]
    BB41["Block 41\n0x436af0\n0x436afb"]
    BB42["Block 42\n0x436afc\n0x436b3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB40
    BB23 -->|"CONDITIONAL JUMP"| BB40
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB39
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB39
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB42
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB42
    BB31 -->|"CONDITIONAL JUMP"| BB39
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB39
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB25
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"UNCONDITIONAL JUMP"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4368c8 | 0x4368ef | 10 |
| 1 | 0x4368f0 | 0x4368f7 | 2 |
| 2 | 0x4368f8 | 0x4368ff | 2 |
| 3 | 0x436900 | 0x436903 | 1 |
| 4 | 0x436904 | 0x436907 | 1 |
| 5 | 0x436908 | 0x43690f | 2 |
| 6 | 0x436910 | 0x436913 | 1 |
| 7 | 0x436914 | 0x436923 | 4 |
| 8 | 0x436924 | 0x43692b | 2 |
| 9 | 0x43692c | 0x436933 | 2 |
| 10 | 0x436934 | 0x436937 | 1 |
| 11 | 0x436938 | 0x43693b | 1 |
| 12 | 0x43693c | 0x436943 | 2 |
| 13 | 0x436944 | 0x436947 | 1 |
| 14 | 0x436948 | 0x436957 | 4 |
| 15 | 0x436958 | 0x43695f | 2 |
| 16 | 0x436960 | 0x436967 | 2 |
| 17 | 0x436968 | 0x43696b | 1 |
| 18 | 0x43696c | 0x43696f | 1 |
| 19 | 0x436970 | 0x436977 | 2 |
| 20 | 0x436978 | 0x43697b | 1 |
| 21 | 0x43697c | 0x43697f | 1 |
| 22 | 0x436980 | 0x43699f | 8 |
| 23 | 0x4369a0 | 0x4369a7 | 2 |
| 24 | 0x4369a8 | 0x4369bf | 6 |
| 25 | 0x4369c0 | 0x4369df | 8 |
| 26 | 0x4369e0 | 0x4369eb | 3 |
| 27 | 0x4369ec | 0x4369f3 | 2 |
| 28 | 0x4369f4 | 0x4369ff | 3 |
| 29 | 0x436a00 | 0x436a07 | 2 |
| 30 | 0x436a08 | 0x436a0b | 1 |
| 31 | 0x436a0c | 0x436a13 | 2 |
| 32 | 0x436a14 | 0x436a1b | 2 |
| 33 | 0x436a1c | 0x436a43 | 10 |
| 34 | 0x436a44 | 0x436a77 | 13 |
| 35 | 0x436a78 | 0x436a8f | 6 |
| 36 | 0x436a90 | 0x436a9f | 4 |
| 37 | 0x436aa0 | 0x436aa7 | 2 |
| 38 | 0x436aa8 | 0x436ac7 | 8 |
| 39 | 0x436ac8 | 0x436ad7 | 4 |
| 40 | 0x436ad8 | 0x436aef | 6 |
| 41 | 0x436af0 | 0x436afb | 3 |
| 42 | 0x436afc | 0x436b3f | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 7 | 11 |
| 7 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 14 | 18 |
| 14 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 26 | 30 |
| 26 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 36 | 37 |
| 39 | 40 |
| 21 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clearInput | bool |
| parameter | this | ButtonContainer<3> * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004be, 8) |
| global_write | addr: (unique, 0x100004ce, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100004de, 8) |
| global_write | addr: (unique, 0x100004ee, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    memmove_callee["memmove"]
    Update -->|"call"| memmove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `ButtonContainer<3>` | `0x327240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x436b28` | No | Yes | memmove |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9449d0` | — | — | DATA | No | Yes |
| `0x32724c` | ButtonContainer<3>::Update | ButtonContainer<3> | COMPUTED_CALL | Yes | Yes |
| `0x86ddd8` | — | — | INDIRECTION | No | Yes |
| `0x8a2e20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ButtonContainer<3>::Update | ButtonContainer<3> | WRITE | Yes | Yes |

## Class Context: `ButtonContainer<3>`

```mermaid
classDiagram
    class ButtonContainer_3_ {
        OSPointerState[3] curState
        int curX
        int curY
        float curForce
        int systemX
        Update()
        Update()
    }
    note "No inheritance relations found"
```

