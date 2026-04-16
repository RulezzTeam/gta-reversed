# Function: `Update`

> **Qualified Name:** `ButtonContainer<16>::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x436d78` |
| **Signature** | `bool Update(ButtonContainer<16> * this, bool clearInput)` |
| **Return Type** | `bool` |
| **Namespace** | `ButtonContainer<16>` |
| **Class** | `ButtonContainer<16>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 147 |
| **Body Range** | `0x436d78` .. `0x436fc3` |

## Function Metadata

**Comment:**

LIBInput.cpp:87
DWARF DIE: 244b2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Update(ButtonContainer<16> * this, bool clearInput)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x436d78
 * Qualified namespace: ButtonContainer<16>
 * Class / struct (namespace): ButtonContainer<16>
 * Signature: bool Update(ButtonContainer<16> * this, bool clearInput)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * TYPE: int * | int
 * TYPE: float | float
 * TYPE: ButtonContainer<16> * | ButtonContainer<16>
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: OSPointerState | OSPointerState
 * TYPE: bool | bool
 * TYPE: ButtonStateChange * | ButtonStateChange
 */

/* LIBInput.cpp:87
   DWARF DIE: 244b2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Update(ButtonContainer<16> * this, bool clearInput) */

bool __thiscall ButtonContainer<16>::Update(ButtonContainer<16> *this,bool clearInput)

{
  int iVar1;
  int iVar2;
  float fVar3;
  OSPointerState OVar4;
  uint uVar5;
  int iVar6;
  ButtonStateChange *pBVar7;
  long lVar8;
  OSPointerState OVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  
                    /* Unresolved local var: int stoppedIndex@[???] */
  fVar3 = this->AccumulatedWheelDelta;
  lVar8 = 0;
  this->AccumulatedWheelDelta = 0.0;
  this->WheelDelta = fVar3;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???] */
    if ((uint)(this->curState[lVar8] + OSPS_ButtonUp) < 2) {
      OVar9 = OSPS_ButtonUp;
LAB_00436dbc:
      this->curState[lVar8] = OVar9;
    }
    else if (this->curState[lVar8] == OSPS_ButtonPressed) {
      OVar9 = OSPS_ButtonDown;
      goto LAB_00436dbc;
    }
    if (this->doubleClicked[lVar8] != false) {
      this->doubleClicked[lVar8] = false;
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0x10);
  if (clearInput) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uint i@[???] */
    (this->pendingChanges).numEntries = 0;
    this->doubleClicked[0] = false;
    this->doubleClicked[1] = false;
    this->doubleClicked[2] = false;
    this->doubleClicked[3] = false;
    this->doubleClicked[4] = false;
    this->doubleClicked[5] = false;
    this->doubleClicked[6] = false;
    this->doubleClicked[7] = false;
    this->doubleClicked[8] = false;
    this->doubleClicked[9] = false;
    this->doubleClicked[10] = false;
    this->doubleClicked[0xb] = false;
    this->doubleClicked[0xc] = false;
    this->doubleClicked[0xd] = false;
    this->doubleClicked[0xe] = false;
    this->doubleClicked[0xf] = false;
    this->curState[2] = OSPS_ButtonUp;
    this->curState[3] = OSPS_ButtonUp;
    this->curState[0] = OSPS_ButtonUp;
    this->curState[1] = OSPS_ButtonUp;
    this->curState[4] = OSPS_ButtonUp;
    this->curState[5] = OSPS_ButtonUp;
    this->curState[6] = OSPS_ButtonUp;
    this->curState[9] = OSPS_ButtonUp;
    this->curState[10] = OSPS_ButtonUp;
    this->curState[7] = OSPS_ButtonUp;
    this->curState[8] = OSPS_ButtonUp;
    this->curState[0xd] = OSPS_ButtonUp;
    this->curState[0xe] = OSPS_ButtonUp;
    this->curState[0xb] = OSPS_ButtonUp;
    this->curState[0xc] = OSPS_ButtonUp;
    this->curState[0xf] = OSPS_ButtonUp;
  }
  else {
    uVar11 = (this->pendingChanges).numEntries;
                    /* Begin: lexical_block_3
                       Unresolved local var: uint i@[???] */
    if (uVar11 != 0) {
      uVar10 = 0;
      do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: int button@[???]
                       Begin: inline ButtonStateChange * operator[](OSArray<ButtonStateChange> *
                       this, uint index) */
        pBVar7 = (this->pendingChanges).dataPtr;
        iVar1 = pBVar7[uVar10].buttonIndex;
        OVar9 = pBVar7[uVar10].state;
        OVar4 = this->curState[iVar1];
        if ((OVar4 != OVar9) && (OVar4 != OSPS_ButtonUp || OVar9 != OSPS_ButtonReleased)) {
          if (OVar4 == OSPS_ButtonDown) {
            if (OVar9 == OSPS_ButtonPressed) goto LAB_00436f4c;
          }
          else if (((uint)(OVar4 + OSPS_ButtonUp) < 2) || (OVar4 == OSPS_ButtonPressed)) {
            uVar5 = uVar10 - 1;
                    /* Begin: inline void Remove(OSArray<ButtonStateChange> * this, uint index, uint
                       count) */
            this->curX = pBVar7[uVar5].x;
            this->curY = pBVar7[uVar5].y;
            this->curForce = pBVar7[uVar5].force;
            memmove(pBVar7,pBVar7 + uVar10,(ulong)(uVar11 - uVar10) << 5);
            (this->pendingChanges).numEntries = (this->pendingChanges).numEntries - uVar10;
            return false;
          }
          this->curState[iVar1] = OVar9;
          if (OVar9 == OSPS_ButtonReleased) {
            pBVar7 = (this->pendingChanges).dataPtr;
            if (this->doubleClickDelay <= (float)(pBVar7[uVar10].timeStamp - this->lastUp[iVar1])) {
              piVar12 = this->lastUpX + iVar1;
            }
            else {
              iVar6 = this->curX - this->lastUpX[iVar1];
              iVar2 = -iVar6;
              if (-1 < iVar6) {
                iVar2 = iVar6;
              }
              piVar12 = this->lastUpX + iVar1;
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
            this->lastUp[iVar1] = pBVar7[uVar10].timeStamp;
            *piVar12 = this->curX;
            this->lastUpY[iVar1] = this->curY;
          }
        }
LAB_00436f4c:
        uVar11 = (this->pendingChanges).numEntries;
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar11);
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
| 0 | `0x436d88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x436d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x436d8c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x436d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x436d90` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x436d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x436d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 7 | `0x436d94` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x436d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x436d98` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x436d98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x436d98` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x436d98` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x436d98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x436d9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x436da0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000074b, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 16 | `0x436da0` | **CAST** | `(unique, 0x1000074b, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 17 | `0x436da4` | **CBRANCH** | `` | `(ram, 0x436db0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x436da8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 19 | `0x436dac` | **BRANCH** | `` | `(ram, 0x436dbc, 1)` | Unconditional jump to target address |
| 20 | `0x436db0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 21 | `0x436db4` | **CBRANCH** | `` | `(ram, 0x436dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x436db8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 23 | `0x436dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 24 | `0x436dbc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x436dbc` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x436dbc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x436dbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c0, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x436dc0` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x436dc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x436dc4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x436dc4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x436dc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x436dc8` | **CBRANCH** | `` | `(ram, 0x436dd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x436dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x436dcc` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x436dcc` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x436dcc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000100, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x436dd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 39 | `0x436dd0` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x436dd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 41 | `0x436dd8` | **CBRANCH** | `` | `(ram, 0x436d98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x436ddc` | **CBRANCH** | `` | `(ram, 0x436e24, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 43 | `0x436de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x436de8` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x436de8` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x436de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x436dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x436dec` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x436dec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x436df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x436df0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x436df0` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x436df0` | **PTRADD** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005bb, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x436df0` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x436df0` | **PTRADD** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005cb, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x436df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x436df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x436df4` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x436df4` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x436df4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000138, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x436df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x436df8` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x436df8` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x436df8` | **PTRADD** | `(unique, 0x100005e3, 8)` | `(unique, 0x100005db, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x436df8` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x436df8` | **PTRADD** | `(unique, 0x100005f3, 8)` | `(unique, 0x100005eb, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x436df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x436dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x436dfc` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x436dfc` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x436dfc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x436e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000603, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x436e00` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x436e00` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x436e00` | **PTRADD** | `(unique, 0x10000603, 8)` | `(unique, 0x100005fb, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x436e00` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x436e00` | **PTRADD** | `(unique, 0x10000613, 8)` | `(unique, 0x1000060b, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x436e00` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x436e00` | **PTRADD** | `(unique, 0x10000623, 8)` | `(unique, 0x1000061b, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x436e00` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x436e00` | **PTRADD** | `(unique, 0x10000633, 8)` | `(unique, 0x1000062b, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x436e00` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x436e00` | **PTRADD** | `(unique, 0x10000643, 8)` | `(unique, 0x1000063b, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x436e00` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x436e00` | **PTRADD** | `(unique, 0x10000653, 8)` | `(unique, 0x1000064b, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x436e00` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x436e00` | **PTRADD** | `(unique, 0x10000663, 8)` | `(unique, 0x1000065b, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x436e00` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x436e00` | **PTRADD** | `(unique, 0x10000673, 8)` | `(unique, 0x1000066b, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x436e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000613, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x436e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000623, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x436e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000633, 8), (const, 0x0, 1)` | Store value to memory address |
| 93 | `0x436e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000643, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x436e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000653, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x436e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000663, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x436e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000673, 8), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x436e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x436e04` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x436e04` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x436e04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000178, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x436e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000683, 8), (const, 0x1, 4)` | Store value to memory address |
| 102 | `0x436e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8), (const, 0x1, 4)` | Store value to memory address |
| 103 | `0x436e08` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x436e08` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x436e08` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x436e08` | **PTRADD** | `(unique, 0x10000683, 8)` | `(unique, 0x1000067b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x436e08` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x436e08` | **PTRADD** | `(unique, 0x10000693, 8)` | `(unique, 0x1000068b, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x436e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000693, 8), (const, 0x1, 4)` | Store value to memory address |
| 110 | `0x436e08` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x436e08` | **PTRADD** | `(unique, 0x100006a3, 8)` | `(unique, 0x1000069b, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x436e08` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x436e08` | **PTRADD** | `(unique, 0x100006b3, 8)` | `(unique, 0x100006ab, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x436e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b3, 8), (const, 0x1, 4)` | Store value to memory address |
| 115 | `0x436e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4)` | Store value to memory address |
| 116 | `0x436e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4)` | Store value to memory address |
| 117 | `0x436e0c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x436e0c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x436e0c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x436e0c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x436e0c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001a0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x436e0c` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x100001b0, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x436e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 124 | `0x436e10` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x436e10` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x436e10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001c0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x436e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c3, 8), (const, 0x1, 4)` | Store value to memory address |
| 128 | `0x436e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e3, 8), (const, 0x1, 4)` | Store value to memory address |
| 129 | `0x436e14` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x436e14` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x436e14` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x436e14` | **PTRADD** | `(unique, 0x100006c3, 8)` | `(unique, 0x100006bb, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x436e14` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x436e14` | **PTRADD** | `(unique, 0x100006d3, 8)` | `(unique, 0x100006cb, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x436e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d3, 8), (const, 0x1, 4)` | Store value to memory address |
| 136 | `0x436e14` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x436e14` | **PTRADD** | `(unique, 0x100006e3, 8)` | `(unique, 0x100006db, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x436e14` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x436e14` | **PTRADD** | `(unique, 0x100006f3, 8)` | `(unique, 0x100006eb, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x436e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f3, 8), (const, 0x1, 4)` | Store value to memory address |
| 141 | `0x436e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000703, 8), (const, 0x1, 4)` | Store value to memory address |
| 142 | `0x436e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000723, 8), (const, 0x1, 4)` | Store value to memory address |
| 143 | `0x436e18` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x436e18` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x436e18` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x436e18` | **PTRADD** | `(unique, 0x10000703, 8)` | `(unique, 0x100006fb, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x436e18` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x436e18` | **PTRADD** | `(unique, 0x10000713, 8)` | `(unique, 0x1000070b, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x436e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000713, 8), (const, 0x1, 4)` | Store value to memory address |
| 150 | `0x436e18` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x436e18` | **PTRADD** | `(unique, 0x10000723, 8)` | `(unique, 0x1000071b, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x436e18` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x436e18` | **PTRADD** | `(unique, 0x10000733, 8)` | `(unique, 0x1000072b, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x436e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000733, 8), (const, 0x1, 4)` | Store value to memory address |
| 155 | `0x436e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 156 | `0x436e1c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x436e1c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x436e1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000210, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x436e20` | **BRANCH** | `` | `(ram, 0x436f5c, 1)` | Unconditional jump to target address |
| 160 | `0x436e24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x436e24` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x436e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000220, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x436e28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x436e28` | **CBRANCH** | `` | `(ram, 0x436f5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 165 | `0x436e38` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 166 | `0x436e44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x436e44` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x436e44` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x436e44` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x436e44` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x436e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000230, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x436e48` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x436e48` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 174 | `0x436e48` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 175 | `0x436e48` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 176 | `0x436e4c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x436e50` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 178 | `0x436e50` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 179 | `0x436e50` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x436e50` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x436e54` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 182 | `0x436e54` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 183 | `0x436e54` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 184 | `0x436e54` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 185 | `0x436e54` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 186 | `0x436e54` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 187 | `0x436e54` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 188 | `0x436e54` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 189 | `0x436e54` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 190 | `0x436e58` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 191 | `0x436e58` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x436e58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000258, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x436e5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 194 | `0x436e60` | **CBRANCH** | `` | `(ram, 0x436f4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x436e64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 196 | `0x436e68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 197 | `0x436e6c` | **CBRANCH** | `` | `(ram, 0x436f4c, 1), (unique, 0x1000008a, 1)` | Conditional branch based on boolean condition |
| 198 | `0x436e6c` | **BOOL_OR** | `(unique, 0x1000008a, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 199 | `0x436e70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 200 | `0x436e74` | **CBRANCH** | `` | `(ram, 0x436e90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x436e78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 202 | `0x436e7c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000074f, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 203 | `0x436e7c` | **CAST** | `(unique, 0x1000074f, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 204 | `0x436e80` | **CBRANCH** | `` | `(ram, 0x436f80, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 205 | `0x436e84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 206 | `0x436e88` | **CBRANCH** | `` | `(ram, 0x436e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x436e90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 208 | `0x436e94` | **CBRANCH** | `` | `(ram, 0x436f4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x436e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 210 | `0x436e98` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x436e98` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x436e98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000268, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x436e9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 214 | `0x436e9c` | **CBRANCH** | `` | `(ram, 0x436f4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 215 | `0x436ea0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x436ea0` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x436ea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000278, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x436eac` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x436eac` | **PTRADD** | `(unique, 0x10000298, 8)` | `(register, 0x4068, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x436eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000298, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x436eb0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 222 | `0x436eb0` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x436eb0` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x100002b0, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x436eb4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x436eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x436eb8` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 227 | `0x436ebc` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 228 | `0x436ec4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 229 | `0x436ec4` | **CBRANCH** | `` | `(ram, 0x436f24, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 230 | `0x436ed0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x436ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x436ed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x436ed4` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x436ed4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000308, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x436edc` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 236 | `0x436edc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 237 | `0x436ee8` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 238 | `0x436ee8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 239 | `0x436ee8` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000743, 4), (unique, 0x10000747, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x436ee8` | **COPY** | `(unique, 0x10000743, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 241 | `0x436ee8` | **COPY** | `(unique, 0x10000747, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 242 | `0x436eec` | **INT_SDIV** | `(unique, 0x1000007d, 4)` | `(ram, 0x95dc54, 4), (const, 0xa, 4)` | Signed integer division |
| 243 | `0x436ef4` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x436ef4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000320, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x436ef8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x39c00, 4), (unique, 0x1000007d, 4)` | Signed integer less-than (<) |
| 246 | `0x436ef8` | **CBRANCH** | `` | `(ram, 0x436f2c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 247 | `0x436efc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x436efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x436f00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x436f00` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x436f00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000340, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x436f04` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 253 | `0x436f04` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 254 | `0x436f08` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 255 | `0x436f08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 256 | `0x436f08` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x1000073b, 4), (unique, 0x1000073f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x436f08` | **COPY** | `(unique, 0x1000073b, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 258 | `0x436f08` | **COPY** | `(unique, 0x1000073f, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 259 | `0x436f10` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x39c00, 4), (unique, 0x1000007d, 4)` | Signed integer less-than (<) |
| 260 | `0x436f10` | **CBRANCH** | `` | `(ram, 0x436f2c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 261 | `0x436f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 262 | `0x436f18` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x436f18` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x436f18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000360, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x436f1c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x436f1c` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x436f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000370, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x436f20` | **BRANCH** | `` | `(ram, 0x436f2c, 1)` | Unconditional jump to target address |
| 269 | `0x436f28` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x436f28` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000390, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x436f2c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x436f2c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x436f2c` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x436f30` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x436f30` | **PTRADD** | `(unique, 0x100003a8, 8)` | `(register, 0x4068, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x436f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x436f38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4068, 8)` | Store value to memory address |
| 278 | `0x436f38` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x436f3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 280 | `0x436f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x436f40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 282 | `0x436f40` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x436f44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 284 | `0x436f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x436f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 286 | `0x436f48` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x436f48` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x436f48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003d8, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x436f4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x436f4c` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x436f4c` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x436f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x436f50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 294 | `0x436f54` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 295 | `0x436f58` | **CBRANCH** | `` | `(ram, 0x436e44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 296 | `0x436f5c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 297 | `0x436f5c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 298 | `0x436f5c` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x436f5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x436f5c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x436f60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x436f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x436f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 304 | `0x436f68` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x436f68` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x436f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000410, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x436f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 308 | `0x436f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 309 | `0x436f6c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x436f6c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x436f6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x436f6c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x436f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 314 | `0x436f70` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x436f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x436f74` | **COPY** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4)` | Direct copy/assignment of a value |
| 317 | `0x436f7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 318 | `0x436f7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 319 | `0x436f7c` | **COPY** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4)` | Direct copy/assignment of a value |
| 320 | `0x436f7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 321 | `0x436f7c` | **COPY** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4)` | Direct copy/assignment of a value |
| 322 | `0x436f7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 323 | `0x436f80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 324 | `0x436f80` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 325 | `0x436f80` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 326 | `0x436f80` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 327 | `0x436f88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 328 | `0x436f88` | **PTRADD** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x436f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000468, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x436f8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x436f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 332 | `0x436f90` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x436f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x436f94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x436f94` | **PTRADD** | `(unique, 0x10000488, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x436f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000488, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x436f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 338 | `0x436f98` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x436f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x436f9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 341 | `0x436f9c` | **PTRADD** | `(unique, 0x100004a0, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x436f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x436fa0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer subtraction |
| 344 | `0x436fa0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 345 | `0x436fa4` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Left bit shift |
| 346 | `0x436fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 347 | `0x436fa8` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x436fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x436fac` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 350 | `0x436fac` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x436fb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 352 | `0x436fb0` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x436fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x436fb8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 355 | `0x436fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 356 | `0x436fbc` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x436fbc` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x436fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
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
| piVar12 | (unique, 0x23700, 8) | ? | — | 1166 | 1620 | 454 |
| piVar12 | (unique, 0x23700, 8) | ? | — | 1166 | 1623 | 457 |
| piVar12 | (register, 0x4070, 8) | ? | — | 563 | 1166 | 603 |
| iVar2 | (unique, 0x39c00, 4) | ? | — | 492 | 866 | 374 |
| iVar2 | (unique, 0x39c00, 4) | ? | — | 524 | 864 | 340 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 160 | 176 | 16 |
| iVar2 | (unique, 0x1000073b, 4) | ? | — | 864 | 1710 | 846 |
| iVar2 | (unique, 0x1000073f, 4) | ? | — | 864 | 1711 | 847 |
| iVar2 | (unique, 0x10000743, 4) | ? | — | 866 | 1712 | 846 |
| iVar2 | (unique, 0x10000747, 4) | ? | — | 866 | 1713 | 847 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 21 | 28 | 7 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 165 | 178 | 13 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 221 | 1709 | 1488 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 157 | 174 | 17 |
| this | (register, 0x4000, 8) | ? | — | 1459 | 1694 | 235 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 575 | 1317 | 742 |
| uVar10 | (register, 0x4058, 4) | ? | — | 320 | 1700 | 1380 |
| uVar10 | (register, 0x4058, 4) | ? | — | 1316 | 1317 | 1 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 195 | 1314 | 1119 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 570 | 1314 | 744 |
| uVar11 | (register, 0x4060, 4) | ? | — | 351 | 1314 | 963 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 80 | 1074 | 994 |
| lVar8 | (register, 0x4040, 8) | ? | — | 80 | 1602 | 1522 |
| lVar8 | (register, 0x4040, 8) | ? | — | 23 | 1074 | 1051 |
| OVar9 | (unique, 0x48000, 4) | ? | — | 224 | 1384 | 1160 |
| OVar9 | (register, 0x4048, 4) | ? | — | 60 | 1309 | 1249 |
| OVar9 | (register, 0x4048, 4) | ? | — | 1309 | 1310 | 1 |
| OVar9 | (register, 0x4048, 4) | ? | — | 1308 | 1309 | 1 |
| iVar6 | (unique, 0x7b600, 4) | ? | — | 455 | 1713 | 1258 |
| iVar6 | (unique, 0x7b600, 4) | ? | — | 503 | 1711 | 1208 |
| clearInput | (register, 0x4008, 1) | ? | — | 100 | 100 | 0 |
| pBVar7 | (register, 0x4000, 8) | ? | — | 210 | 1591 | 1381 |
| pBVar7 | (register, 0x4068, 8) | ? | — | 1137 | 1557 | 420 |
| pBVar7 | (register, 0x4068, 8) | ? | — | 377 | 1523 | 1146 |
| pBVar7 | (register, 0x4068, 8) | ? | — | 537 | 1137 | 600 |
| OVar4 | (unique, 0x49a00, 4) | ? | — | 233 | 312 | 79 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 320 | 1583 | 1263 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ButtonContainer<16> * | 1 |
| clearInput | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar12 | (register, 0x4070, 8) | 0x436f2c | STORE@0x436f40 |
| iVar2 | (unique, 0x39c00, 4) | 0x436ee8 | INT_SLESS@0x436ef8 |
| iVar2 | (unique, 0x39c00, 4) | 0x436f08 | INT_SLESS@0x436f10 |
| uVar10 | (register, 0x4058, 4) | 0x436e44 | INT_ZEXT@0x436e48, INT_SUB@0x436f80, INT_ZEXT@0x436e48, INT_SUB@0x436fa0, INT_SUB@0x436... |
| uVar11 | (register, 0x4060, 4) | 0x436e44 | INT_SUB@0x436fa0 |
| lVar8 | (register, 0x4040, 8) | 0x436d98 | PTRADD@0x436d98, PTRADD@0x436dbc, PTRADD@0x436dc4, PTRADD@0x436dcc, INT_ADD@0x436dd0 |
| OVar9 | (register, 0x4048, 4) | 0x436dbc | STORE@0x436dbc |
| pBVar7 | (register, 0x4068, 8) | 0x436f2c | PTRADD@0x436f30 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 189

## Decompiler AST

Nodes: 752 | Edges: 751

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x436d78 | — |
| block_1 | BlockNode | B1 | 0x436d98 | — |
| block_2 | BlockNode | B2 | 0x436db0 | — |
| block_3 | BlockNode | B3 | 0x436db8 | — |
| block_4 | BlockNode | B4 | 0x436da8 | — |
| block_5 | BlockNode | B5 | 0x436dbc | — |
| block_6 | BlockNode | B6 | 0x436dc0 | — |
| block_7 | BlockNode | B7 | 0x436dcc | — |
| block_8 | BlockNode | B8 | 0x436dd0 | — |
| block_9 | BlockNode | B9 | 0x436ddc | — |
| block_10 | BlockNode | B10 | 0x436e24 | — |
| block_11 | BlockNode | B11 | 0x436e2c | — |
| block_12 | BlockNode | B12 | 0x436e44 | — |
| block_13 | BlockNode | B13 | 0x436e64 | — |
| block_14 | BlockNode | B14 | 0x436e70 | — |
| block_15 | BlockNode | B15 | 0x436e78 | — |
| block_16 | BlockNode | B16 | 0x436e84 | — |
| block_17 | BlockNode | B17 | 0x436f74 | — |
| block_18 | BlockNode | B18 | 0x436e90 | — |
| block_19 | BlockNode | B19 | 0x436e98 | — |
| block_20 | BlockNode | B20 | 0x436ea0 | — |
| block_21 | BlockNode | B21 | 0x436f24 | — |
| block_22 | BlockNode | B22 | 0x436ec8 | — |
| block_23 | BlockNode | B23 | 0x436ee8 | — |
| block_24 | BlockNode | B24 | 0x436ee8 | — |
| block_25 | BlockNode | B25 | 0x436efc | — |
| block_26 | BlockNode | B26 | 0x436f08 | — |
| block_27 | BlockNode | B27 | 0x436f08 | — |
| block_28 | BlockNode | B28 | 0x436f14 | — |
| block_29 | BlockNode | B29 | 0x436f2c | — |
| block_30 | BlockNode | B30 | 0x436f4c | — |
| block_31 | BlockNode | B31 | 0x436de0 | — |
| block_32 | BlockNode | B32 | 0x436f5c | — |
| stmt_0 | StmtNode | load | 0x436d88 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x436d88 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x436d8c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x436d90 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x436d90 | 4 |
| expr_9 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x436d90 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_12 | StmtNode | store | 0x436d94 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x436d94 | 7 |
| expr_15 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x436d94 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x184, 8) | — | — |
| stmt_18 | StmtNode | load | 0x436d98 | 9 |
| expr_19 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x436d98 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x436d98 | 11 |
| expr_23 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x436d98 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x436d98 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x436d9c | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x436da0 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x1000074b, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x436da0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000074b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x436da4 | 17 |
| expr_35 | ExprNode | None (ram, 0x436db0, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x436da8 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x436dac | 19 |
| expr_39 | ExprNode | None (ram, 0x436dbc, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x436db0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x436db4 | 21 |
| expr_43 | ExprNode | None (ram, 0x436dc0, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x436db8 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | store | 0x436dbc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x436dbc | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x436dbc | 25 |
| expr_51 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x436dbc | 26 |
| expr_53 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x436dbc | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c0, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x436dc0 | 28 |
| expr_57 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_58 | StmtNode | load | 0x436dc4 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x436dc4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x436dc4 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x436dc8 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x436dc8 | 33 |
| expr_67 | ExprNode | None (ram, 0x436dd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | store | 0x436dcc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x436dcc | 35 |
| expr_71 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x4c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x436dcc | 36 |
| expr_73 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x436dcc | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000100, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x436dd0 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x436dd0 | 39 |
| expr_79 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x436dd4 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x436dd8 | 41 |
| expr_83 | ExprNode | None (ram, 0x436d98, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x436ddc | 42 |
| expr_85 | ExprNode | None (ram, 0x436e24, 1), (register, 0x4008, 1) | — | — |
| stmt_86 | StmtNode | store | 0x436de8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x436de8 | 44 |
| expr_89 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x6e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x436de8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x436de8 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x436dec | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x436dec | 48 |
| expr_97 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x72, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x436dec | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_100 | StmtNode | store | 0x436df0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c3, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x436df0 | 51 |
| expr_103 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x76, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x436df0 | 52 |
| expr_105 | ExprNode | (unique, 0x100005bb, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x436df0 | 53 |
| expr_107 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x100005bb, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_108 | StmtNode | assignment | 0x436df0 | 54 |
| expr_109 | ExprNode | (unique, 0x100005cb, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x436df0 | 55 |
| expr_111 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x100005cb, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_112 | StmtNode | store | 0x436df0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d3, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x436df4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x436df4 | 58 |
| expr_117 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x7a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x436df4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x436df4 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000138, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | store | 0x436df8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e3, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x436df8 | 62 |
| expr_125 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x7e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x436df8 | 63 |
| expr_127 | ExprNode | (unique, 0x100005db, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x436df8 | 64 |
| expr_129 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x100005db, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | assignment | 0x436df8 | 65 |
| expr_131 | ExprNode | (unique, 0x100005eb, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x436df8 | 66 |
| expr_133 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x100005eb, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_134 | StmtNode | store | 0x436df8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f3, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | store | 0x436dfc | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x436dfc | 69 |
| expr_139 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x82, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x436dfc | 70 |
| expr_141 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x436dfc | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | store | 0x436e00 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000603, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x436e00 | 73 |
| expr_147 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x86, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x436e00 | 74 |
| expr_149 | ExprNode | (unique, 0x100005fb, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x436e00 | 75 |
| expr_151 | ExprNode | (unique, 0x10000603, 8) (unique, 0x100005fb, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_152 | StmtNode | assignment | 0x436e00 | 76 |
| expr_153 | ExprNode | (unique, 0x1000060b, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x436e00 | 77 |
| expr_155 | ExprNode | (unique, 0x10000613, 8) (unique, 0x1000060b, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_156 | StmtNode | assignment | 0x436e00 | 78 |
| expr_157 | ExprNode | (unique, 0x1000061b, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x436e00 | 79 |
| expr_159 | ExprNode | (unique, 0x10000623, 8) (unique, 0x1000061b, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_160 | StmtNode | assignment | 0x436e00 | 80 |
| expr_161 | ExprNode | (unique, 0x1000062b, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x436e00 | 81 |
| expr_163 | ExprNode | (unique, 0x10000633, 8) (unique, 0x1000062b, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_164 | StmtNode | assignment | 0x436e00 | 82 |
| expr_165 | ExprNode | (unique, 0x1000063b, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x436e00 | 83 |
| expr_167 | ExprNode | (unique, 0x10000643, 8) (unique, 0x1000063b, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | assignment | 0x436e00 | 84 |
| expr_169 | ExprNode | (unique, 0x1000064b, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x436e00 | 85 |
| expr_171 | ExprNode | (unique, 0x10000653, 8) (unique, 0x1000064b, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | assignment | 0x436e00 | 86 |
| expr_173 | ExprNode | (unique, 0x1000065b, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x436e00 | 87 |
| expr_175 | ExprNode | (unique, 0x10000663, 8) (unique, 0x1000065b, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_176 | StmtNode | assignment | 0x436e00 | 88 |
| expr_177 | ExprNode | (unique, 0x1000066b, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x436e00 | 89 |
| expr_179 | ExprNode | (unique, 0x10000673, 8) (unique, 0x1000066b, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | store | 0x436e00 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000613, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | store | 0x436e00 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000623, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | store | 0x436e00 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000633, 8), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | store | 0x436e00 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000643, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | store | 0x436e00 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000653, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | store | 0x436e00 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000663, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | store | 0x436e00 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000673, 8), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | store | 0x436e04 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x436e04 | 98 |
| expr_197 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x8a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x436e04 | 99 |
| expr_199 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x436e04 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000178, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | store | 0x436e08 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000683, 8), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | store | 0x436e08 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a3, 8), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x436e08 | 103 |
| expr_207 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x27a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x436e08 | 104 |
| expr_209 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x27b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x436e08 | 105 |
| expr_211 | ExprNode | (unique, 0x1000067b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x436e08 | 106 |
| expr_213 | ExprNode | (unique, 0x10000683, 8) (unique, 0x1000067b, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_214 | StmtNode | assignment | 0x436e08 | 107 |
| expr_215 | ExprNode | (unique, 0x1000068b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x436e08 | 108 |
| expr_217 | ExprNode | (unique, 0x10000693, 8) (unique, 0x1000068b, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_218 | StmtNode | store | 0x436e08 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000693, 8), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x436e08 | 110 |
| expr_221 | ExprNode | (unique, 0x1000069b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x436e08 | 111 |
| expr_223 | ExprNode | (unique, 0x100006a3, 8) (unique, 0x1000069b, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_224 | StmtNode | assignment | 0x436e08 | 112 |
| expr_225 | ExprNode | (unique, 0x100006ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x436e08 | 113 |
| expr_227 | ExprNode | (unique, 0x100006b3, 8) (unique, 0x100006ab, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_228 | StmtNode | store | 0x436e08 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b3, 8), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | store | 0x436e0c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | store | 0x436e0c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x436e0c | 117 |
| expr_235 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x90, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x436e0c | 118 |
| expr_237 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x92, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x436e0c | 119 |
| expr_239 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x436e0c | 120 |
| expr_241 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x436e0c | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x436e0c | 122 |
| expr_245 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001b0, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | store | 0x436e10 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x436e10 | 124 |
| expr_249 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x94, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x436e10 | 125 |
| expr_251 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x436e10 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | store | 0x436e14 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c3, 8), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | store | 0x436e14 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e3, 8), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x436e14 | 129 |
| expr_259 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x27d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x436e14 | 130 |
| expr_261 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x27e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x436e14 | 131 |
| expr_263 | ExprNode | (unique, 0x100006bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x436e14 | 132 |
| expr_265 | ExprNode | (unique, 0x100006c3, 8) (unique, 0x100006bb, 8), (const, 0x9, 8), (const, 0x4... | — | — |
| stmt_266 | StmtNode | assignment | 0x436e14 | 133 |
| expr_267 | ExprNode | (unique, 0x100006cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x436e14 | 134 |
| expr_269 | ExprNode | (unique, 0x100006d3, 8) (unique, 0x100006cb, 8), (const, 0xa, 8), (const, 0x4... | — | — |
| stmt_270 | StmtNode | store | 0x436e14 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d3, 8), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x436e14 | 136 |
| expr_273 | ExprNode | (unique, 0x100006db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x436e14 | 137 |
| expr_275 | ExprNode | (unique, 0x100006e3, 8) (unique, 0x100006db, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_276 | StmtNode | assignment | 0x436e14 | 138 |
| expr_277 | ExprNode | (unique, 0x100006eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x436e14 | 139 |
| expr_279 | ExprNode | (unique, 0x100006f3, 8) (unique, 0x100006eb, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_280 | StmtNode | store | 0x436e14 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f3, 8), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | store | 0x436e18 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000703, 8), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | store | 0x436e18 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000723, 8), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x436e18 | 143 |
| expr_287 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x280, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x436e18 | 144 |
| expr_289 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x281, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x436e18 | 145 |
| expr_291 | ExprNode | (unique, 0x100006fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x436e18 | 146 |
| expr_293 | ExprNode | (unique, 0x10000703, 8) (unique, 0x100006fb, 8), (const, 0xd, 8), (const, 0x4... | — | — |
| stmt_294 | StmtNode | assignment | 0x436e18 | 147 |
| expr_295 | ExprNode | (unique, 0x1000070b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x436e18 | 148 |
| expr_297 | ExprNode | (unique, 0x10000713, 8) (unique, 0x1000070b, 8), (const, 0xe, 8), (const, 0x4... | — | — |
| stmt_298 | StmtNode | store | 0x436e18 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000713, 8), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x436e18 | 150 |
| expr_301 | ExprNode | (unique, 0x1000071b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x436e18 | 151 |
| expr_303 | ExprNode | (unique, 0x10000723, 8) (unique, 0x1000071b, 8), (const, 0xb, 8), (const, 0x4... | — | — |
| stmt_304 | StmtNode | assignment | 0x436e18 | 152 |
| expr_305 | ExprNode | (unique, 0x1000072b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x436e18 | 153 |
| expr_307 | ExprNode | (unique, 0x10000733, 8) (unique, 0x1000072b, 8), (const, 0xc, 8), (const, 0x4... | — | — |
| stmt_308 | StmtNode | store | 0x436e18 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000733, 8), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | store | 0x436e1c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x436e1c | 156 |
| expr_313 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x9a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x436e1c | 157 |
| expr_315 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x436e1c | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000210, 8), (const, 0xf, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x436e20 | 159 |
| expr_319 | ExprNode | None (ram, 0x436f5c, 1) | — | — |
| stmt_320 | StmtNode | load | 0x436e24 | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x436e24 | 161 |
| expr_323 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x436e24 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000220, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x436e28 | 163 |
| expr_327 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x436e28 | 164 |
| expr_329 | ExprNode | None (ram, 0x436f5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x436e38 | 165 |
| expr_331 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | load | 0x436e44 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x436e44 | 167 |
| expr_335 | ExprNode | (register, 0x4060, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x436e44 | 168 |
| expr_337 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x436e44 | 169 |
| expr_339 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x436e44 | 170 |
| expr_341 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x436e44 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000230, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x436e48 | 172 |
| expr_345 | ExprNode | (register, 0x40a0, 8) (register, 0x4058, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x436e48 | 173 |
| expr_347 | ExprNode | (register, 0x40a0, 8) (register, 0x4058, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x436e48 | 174 |
| expr_349 | ExprNode | (register, 0x40a0, 8) (register, 0x4058, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x436e48 | 175 |
| expr_351 | ExprNode | (register, 0x40a0, 8) (register, 0x4058, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x436e4c | 176 |
| expr_353 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x... | — | — |
| stmt_354 | StmtNode | load | 0x436e50 | 177 |
| expr_355 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000248, 8) | — | — |
| stmt_356 | StmtNode | load | 0x436e50 | 178 |
| expr_357 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x436e50 | 179 |
| expr_359 | ExprNode | (unique, 0x10000248, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x436e50 | 180 |
| expr_361 | ExprNode | (unique, 0x47f00, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x436e54 | 181 |
| expr_363 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x436e54 | 182 |
| expr_365 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x436e54 | 183 |
| expr_367 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x436e54 | 184 |
| expr_369 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x436e54 | 185 |
| expr_371 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x436e54 | 186 |
| expr_373 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x436e54 | 187 |
| expr_375 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x436e54 | 188 |
| expr_377 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x436e54 | 189 |
| expr_379 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_380 | StmtNode | load | 0x436e58 | 190 |
| expr_381 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x436e58 | 191 |
| expr_383 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x436e58 | 192 |
| expr_385 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000258, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_386 | StmtNode | assignment | 0x436e5c | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (unique, 0x48000, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x436e60 | 194 |
| expr_389 | ExprNode | None (ram, 0x436f4c, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x436e64 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x436e68 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x436e6c | 197 |
| expr_395 | ExprNode | None (ram, 0x436f4c, 1), (unique, 0x1000008a, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x436e6c | 198 |
| expr_397 | ExprNode | (unique, 0x1000008a, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x436e70 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x436e74 | 200 |
| expr_401 | ExprNode | None (ram, 0x436e90, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x436e78 | 201 |
| expr_403 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x436e7c | 202 |
| expr_405 | ExprNode | (register, 0x105, 1) (unique, 0x1000074f, 4), (const, 0x2, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x436e7c | 203 |
| expr_407 | ExprNode | (unique, 0x1000074f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x436e80 | 204 |
| expr_409 | ExprNode | None (ram, 0x436f80, 1), (register, 0x105, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x436e84 | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x436e88 | 206 |
| expr_413 | ExprNode | None (ram, 0x436e98, 1), (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x436e90 | 207 |
| expr_415 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x2, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x436e94 | 208 |
| expr_417 | ExprNode | None (ram, 0x436f4c, 1), (register, 0x108, 1) | — | — |
| stmt_418 | StmtNode | store | 0x436e98 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x436e98 | 210 |
| expr_421 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x175, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x436e98 | 211 |
| expr_423 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x436e98 | 212 |
| expr_425 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000268, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_426 | StmtNode | assignment | 0x436e9c | 213 |
| expr_427 | ExprNode | (unique, 0x31300, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x436e9c | 214 |
| expr_429 | ExprNode | None (ram, 0x436f4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_430 | StmtNode | load | 0x436ea0 | 215 |
| expr_431 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x436ea0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x436ea0 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000278, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | load | 0x436eac | 218 |
| expr_437 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x436eac | 219 |
| expr_439 | ExprNode | (unique, 0x10000298, 8) (register, 0x4068, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_440 | StmtNode | assignment | 0x436eac | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000298, 8), (const, 0x10, 8) | — | — |
| stmt_442 | StmtNode | load | 0x436eb0 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x436eb0 | 222 |
| expr_445 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x436eb0 | 223 |
| expr_447 | ExprNode | (register, 0x4060, 8) (unique, 0x100002b0, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_448 | StmtNode | load | 0x436eb4 | 224 |
| expr_449 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x436eb4 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x436eb8 | 226 |
| expr_453 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x436ebc | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x436ec4 | 228 |
| expr_457 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x436ec4 | 229 |
| expr_459 | ExprNode | None (ram, 0x436f24, 1), (unique, 0x2b00, 1) | — | — |
| stmt_460 | StmtNode | load | 0x436ed0 | 230 |
| expr_461 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x436ed0 | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_464 | StmtNode | load | 0x436ed4 | 232 |
| expr_465 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x436d88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x436d88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 2 | 0x436d8c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x436d90 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 4 | 0x436d90 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x1a, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x1a, 4) | inferred |
| 5 | 0x436d90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 6 | 0x436d94 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 7 | 0x436d94 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x1c, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x1c, 4) | inferred |
| 8 | 0x436d94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x184, 8) | inferred |
| 9 | 0x436d98 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x436d98 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x436d98 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 12 | 0x436d98 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x436d98 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 14 | 0x436d9c | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 15 | 0x436da0 | (register, 0x105, 1) = int_less((unique, 0x1000074b, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x1000074b, 4), (const, 0x2, 4) | inferred |
| 16 | 0x436da0 | (unique, 0x1000074b, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000074b, 4) | (unique, 0x22f00, 4) | inferred |
| 17 | 0x436da4 | if ((register, 0x105, 1)) goto (ram, 0x436db0, 1) |  | (ram, 0x436db0, 1), (register, 0x105, 1) | inferred |
| 18 | 0x436da8 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 19 | 0x436dac | branch((ram, 0x436dbc, 1)) |  | (ram, 0x436dbc, 1) | inferred |
| 20 | 0x436db0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 21 | 0x436db4 | if ((register, 0x108, 1)) goto (ram, 0x436dc0, 1) |  | (ram, 0x436dc0, 1), (register, 0x108, 1) | inferred |
| 22 | 0x436db8 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 23 | 0x436dbc | *((unique, 0xe300, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | exact |
| 24 | 0x436dbc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 25 | 0x436dbc | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x3c, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x3c, 4) | inferred |
| 26 | 0x436dbc | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x436dbc | (unique, 0xe300, 8) = ptradd((unique, 0x100000c0, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c0, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 28 | 0x436dc0 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 29 | 0x436dc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x436dc4 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 31 | 0x436dc4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000e8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 32 | 0x436dc8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x436dc8 | if ((unique, 0x31500, 1)) goto (ram, 0x436dd0, 1) |  | (ram, 0x436dd0, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x436dcc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 35 | 0x436dcc | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x4c, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x4c, 4) | inferred |
| 36 | 0x436dcc | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 37 | 0x436dcc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000100, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000100, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 38 | 0x436dd0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 39 | 0x436dd0 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 40 | 0x436dd4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 41 | 0x436dd8 | if ((register, 0x108, 1)) goto (ram, 0x436d98, 1) |  | (ram, 0x436d98, 1), (register, 0x108, 1) | inferred |
| 42 | 0x436ddc | if ((register, 0x4008, 1)) goto (ram, 0x436e24, 1) |  | (ram, 0x436e24, 1), (register, 0x4008, 1) | inferred |
| 43 | 0x436de8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 44 | 0x436de8 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x6e, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x6e, 4) | inferred |
| 45 | 0x436de8 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 46 | 0x436de8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0x4, 8) | inferred |
| 47 | 0x436dec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 48 | 0x436dec | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x72, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x72, 4) | inferred |
| 49 | 0x436dec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 50 | 0x436df0 | *((unique, 0x100005c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005c3, 8), (const, 0x0, 1) | exact |
| 51 | 0x436df0 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x76, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x76, 4) | inferred |
| 52 | 0x436df0 | (unique, 0x100005bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100005bb, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 53 | 0x436df0 | (unique, 0x100005c3, 8) = ptradd((unique, 0x100005bb, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100005bb, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 54 | 0x436df0 | (unique, 0x100005cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100005cb, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 55 | 0x436df0 | (unique, 0x100005d3, 8) = ptradd((unique, 0x100005cb, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100005cb, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 56 | 0x436df0 | *((unique, 0x100005d3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005d3, 8), (const, 0x0, 1) | exact |
| 57 | 0x436df4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 58 | 0x436df4 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x7a, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x7a, 4) | inferred |
| 59 | 0x436df4 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 60 | 0x436df4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000138, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000138, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 61 | 0x436df8 | *((unique, 0x100005e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005e3, 8), (const, 0x0, 1) | exact |
| 62 | 0x436df8 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x7e, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x7e, 4) | inferred |
| 63 | 0x436df8 | (unique, 0x100005db, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100005db, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 64 | 0x436df8 | (unique, 0x100005e3, 8) = ptradd((unique, 0x100005db, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100005e3, 8) | (unique, 0x100005db, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 65 | 0x436df8 | (unique, 0x100005eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100005eb, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 66 | 0x436df8 | (unique, 0x100005f3, 8) = ptradd((unique, 0x100005eb, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100005f3, 8) | (unique, 0x100005eb, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 67 | 0x436df8 | *((unique, 0x100005f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005f3, 8), (const, 0x0, 1) | exact |
| 68 | 0x436dfc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 69 | 0x436dfc | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x82, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x82, 4) | inferred |
| 70 | 0x436dfc | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 71 | 0x436dfc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 72 | 0x436e00 | *((unique, 0x10000603, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000603, 8), (const, 0x0, 1) | exact |
| 73 | 0x436e00 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x86, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x86, 4) | inferred |
| 74 | 0x436e00 | (unique, 0x100005fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100005fb, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 75 | 0x436e00 | (unique, 0x10000603, 8) = ptradd((unique, 0x100005fb, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000603, 8) | (unique, 0x100005fb, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 76 | 0x436e00 | (unique, 0x1000060b, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x1000060b, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 77 | 0x436e00 | (unique, 0x10000613, 8) = ptradd((unique, 0x1000060b, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000613, 8) | (unique, 0x1000060b, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 78 | 0x436e00 | (unique, 0x1000061b, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x1000061b, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 79 | 0x436e00 | (unique, 0x10000623, 8) = ptradd((unique, 0x1000061b, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x10000623, 8) | (unique, 0x1000061b, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 80 | 0x436e00 | (unique, 0x1000062b, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x1000062b, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 81 | 0x436e00 | (unique, 0x10000633, 8) = ptradd((unique, 0x1000062b, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x10000633, 8) | (unique, 0x1000062b, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 82 | 0x436e00 | (unique, 0x1000063b, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x1000063b, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 83 | 0x436e00 | (unique, 0x10000643, 8) = ptradd((unique, 0x1000063b, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x10000643, 8) | (unique, 0x1000063b, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 84 | 0x436e00 | (unique, 0x1000064b, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x1000064b, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 85 | 0x436e00 | (unique, 0x10000653, 8) = ptradd((unique, 0x1000064b, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x10000653, 8) | (unique, 0x1000064b, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 86 | 0x436e00 | (unique, 0x1000065b, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x1000065b, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 87 | 0x436e00 | (unique, 0x10000663, 8) = ptradd((unique, 0x1000065b, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x10000663, 8) | (unique, 0x1000065b, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 88 | 0x436e00 | (unique, 0x1000066b, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x1000066b, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 89 | 0x436e00 | (unique, 0x10000673, 8) = ptradd((unique, 0x1000066b, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x10000673, 8) | (unique, 0x1000066b, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 90 | 0x436e00 | *((unique, 0x10000613, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000613, 8), (const, 0x0, 1) | exact |
| 91 | 0x436e00 | *((unique, 0x10000623, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000623, 8), (const, 0x0, 1) | exact |
| 92 | 0x436e00 | *((unique, 0x10000633, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000633, 8), (const, 0x0, 1) | exact |
| 93 | 0x436e00 | *((unique, 0x10000643, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000643, 8), (const, 0x0, 1) | exact |
| 94 | 0x436e00 | *((unique, 0x10000653, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000653, 8), (const, 0x0, 1) | exact |
| 95 | 0x436e00 | *((unique, 0x10000663, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000663, 8), (const, 0x0, 1) | exact |
| 96 | 0x436e00 | *((unique, 0x10000673, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000673, 8), (const, 0x0, 1) | exact |
| 97 | 0x436e04 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 98 | 0x436e04 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x8a, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x8a, 4) | inferred |
| 99 | 0x436e04 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 100 | 0x436e04 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000178, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000178, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 101 | 0x436e08 | *((unique, 0x10000683, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000683, 8), (const, 0x1, 4) | exact |
| 102 | 0x436e08 | *((unique, 0x100006a3, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a3, 8), (const, 0x1, 4) | exact |
| 103 | 0x436e08 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x27a, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x27a, 4) | inferred |
| 104 | 0x436e08 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x27b, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x27b, 4) | inferred |
| 105 | 0x436e08 | (unique, 0x1000067b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000067b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x436e08 | (unique, 0x10000683, 8) = ptradd((unique, 0x1000067b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000683, 8) | (unique, 0x1000067b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 107 | 0x436e08 | (unique, 0x1000068b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x436e08 | (unique, 0x10000693, 8) = ptradd((unique, 0x1000068b, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000693, 8) | (unique, 0x1000068b, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 109 | 0x436e08 | *((unique, 0x10000693, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000693, 8), (const, 0x1, 4) | exact |
| 110 | 0x436e08 | (unique, 0x1000069b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x436e08 | (unique, 0x100006a3, 8) = ptradd((unique, 0x1000069b, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100006a3, 8) | (unique, 0x1000069b, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 112 | 0x436e08 | (unique, 0x100006ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x436e08 | (unique, 0x100006b3, 8) = ptradd((unique, 0x100006ab, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100006b3, 8) | (unique, 0x100006ab, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 114 | 0x436e08 | *((unique, 0x100006b3, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b3, 8), (const, 0x1, 4) | exact |
| 115 | 0x436e0c | *((unique, 0xef00, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | exact |
| 116 | 0x436e0c | *((unique, 0x73e00, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4) | exact |
| 117 | 0x436e0c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x90, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x90, 4) | inferred |
| 118 | 0x436e0c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x92, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x92, 4) | inferred |
| 119 | 0x436e0c | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x436e0c | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x436e0c | (unique, 0xef00, 8) = ptradd((unique, 0x100001a0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 122 | 0x436e0c | (unique, 0x73e00, 8) = ptradd((unique, 0x100001b0, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001b0, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 123 | 0x436e10 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 124 | 0x436e10 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x94, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x94, 4) | inferred |
| 125 | 0x436e10 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x436e10 | (unique, 0xc000, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 127 | 0x436e14 | *((unique, 0x100006c3, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006c3, 8), (const, 0x1, 4) | exact |
| 128 | 0x436e14 | *((unique, 0x100006e3, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e3, 8), (const, 0x1, 4) | exact |
| 129 | 0x436e14 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x27d, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x27d, 4) | inferred |
| 130 | 0x436e14 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x27e, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x27e, 4) | inferred |
| 131 | 0x436e14 | (unique, 0x100006bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x436e14 | (unique, 0x100006c3, 8) = ptradd((unique, 0x100006bb, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x100006c3, 8) | (unique, 0x100006bb, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 133 | 0x436e14 | (unique, 0x100006cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x436e14 | (unique, 0x100006d3, 8) = ptradd((unique, 0x100006cb, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x100006d3, 8) | (unique, 0x100006cb, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 135 | 0x436e14 | *((unique, 0x100006d3, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d3, 8), (const, 0x1, 4) | exact |
| 136 | 0x436e14 | (unique, 0x100006db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x436e14 | (unique, 0x100006e3, 8) = ptradd((unique, 0x100006db, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x100006e3, 8) | (unique, 0x100006db, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 138 | 0x436e14 | (unique, 0x100006eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x436e14 | (unique, 0x100006f3, 8) = ptradd((unique, 0x100006eb, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x100006f3, 8) | (unique, 0x100006eb, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 140 | 0x436e14 | *((unique, 0x100006f3, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f3, 8), (const, 0x1, 4) | exact |
| 141 | 0x436e18 | *((unique, 0x10000703, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000703, 8), (const, 0x1, 4) | exact |
| 142 | 0x436e18 | *((unique, 0x10000723, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000723, 8), (const, 0x1, 4) | exact |
| 143 | 0x436e18 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x280, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x280, 4) | inferred |
| 144 | 0x436e18 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x281, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x281, 4) | inferred |
| 145 | 0x436e18 | (unique, 0x100006fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x436e18 | (unique, 0x10000703, 8) = ptradd((unique, 0x100006fb, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x10000703, 8) | (unique, 0x100006fb, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 147 | 0x436e18 | (unique, 0x1000070b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000070b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x436e18 | (unique, 0x10000713, 8) = ptradd((unique, 0x1000070b, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x10000713, 8) | (unique, 0x1000070b, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 149 | 0x436e18 | *((unique, 0x10000713, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000713, 8), (const, 0x1, 4) | exact |
| 150 | 0x436e18 | (unique, 0x1000071b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x436e18 | (unique, 0x10000723, 8) = ptradd((unique, 0x1000071b, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x10000723, 8) | (unique, 0x1000071b, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 152 | 0x436e18 | (unique, 0x1000072b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000072b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x436e18 | (unique, 0x10000733, 8) = ptradd((unique, 0x1000072b, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x10000733, 8) | (unique, 0x1000072b, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 154 | 0x436e18 | *((unique, 0x10000733, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000733, 8), (const, 0x1, 4) | exact |
| 155 | 0x436e1c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 156 | 0x436e1c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x9a, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x9a, 4) | inferred |
| 157 | 0x436e1c | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x436e1c | (unique, 0xc000, 8) = ptradd((unique, 0x10000210, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000210, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 159 | 0x436e20 | branch((ram, 0x436f5c, 1)) |  | (ram, 0x436f5c, 1) | inferred |
| 160 | 0x436e24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x436e24 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 162 | 0x436e24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000220, 8), (const, 0x4, 8) | inferred |
| 163 | 0x436e28 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 164 | 0x436e28 | if ((unique, 0x31500, 1)) goto (ram, 0x436f5c, 1) |  | (ram, 0x436f5c, 1), (unique, 0x31500, 1) | inferred |
| 165 | 0x436e38 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 166 | 0x436e44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x436e44 | (register, 0x4060, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4060, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 168 | 0x436e44 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 169 | 0x436e44 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 170 | 0x436e44 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 171 | 0x436e44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000230, 8), (const, 0x8, 8) | inferred |
| 172 | 0x436e48 | (register, 0x40a0, 8) = int_zext((register, 0x4058, 4)) | (register, 0x40a0, 8) | (register, 0x4058, 4) | inferred |
| 173 | 0x436e48 | (register, 0x40a0, 8) = int_zext((register, 0x4058, 4)) | (register, 0x40a0, 8) | (register, 0x4058, 4) | inferred |
| 174 | 0x436e48 | (register, 0x40a0, 8) = int_zext((register, 0x4058, 4)) | (register, 0x40a0, 8) | (register, 0x4058, 4) | inferred |
| 175 | 0x436e48 | (register, 0x40a0, 8) = int_zext((register, 0x4058, 4)) | (register, 0x40a0, 8) | (register, 0x4058, 4) | inferred |
| 176 | 0x436e4c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 177 | 0x436e50 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 178 | 0x436e50 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 179 | 0x436e50 | (unique, 0x10000248, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 180 | 0x436e50 | (unique, 0x47f00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 181 | 0x436e54 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 182 | 0x436e54 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 183 | 0x436e54 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 184 | 0x436e54 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 185 | 0x436e54 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 186 | 0x436e54 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 187 | 0x436e54 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 188 | 0x436e54 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 189 | 0x436e54 | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 190 | 0x436e58 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 191 | 0x436e58 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x436e58 | (unique, 0xe300, 8) = ptradd((unique, 0x10000258, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000258, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 193 | 0x436e5c | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x48000, 4) | inferred |
| 194 | 0x436e60 | if ((register, 0x108, 1)) goto (ram, 0x436f4c, 1) |  | (ram, 0x436f4c, 1), (register, 0x108, 1) | inferred |
| 195 | 0x436e64 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 196 | 0x436e68 | (register, 0x108, 1) = int_notequal((unique, 0x48000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 197 | 0x436e6c | if ((unique, 0x1000008a, 1)) goto (ram, 0x436f4c, 1) |  | (ram, 0x436f4c, 1), (unique, 0x1000008a, 1) | inferred |
| 198 | 0x436e6c | (unique, 0x1000008a, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000008a, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 199 | 0x436e70 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 200 | 0x436e74 | if ((register, 0x108, 1)) goto (ram, 0x436e90, 1) |  | (ram, 0x436e90, 1), (register, 0x108, 1) | inferred |
| 201 | 0x436e78 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 202 | 0x436e7c | (register, 0x105, 1) = int_less((unique, 0x1000074f, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x1000074f, 4), (const, 0x2, 4) | inferred |
| 203 | 0x436e7c | (unique, 0x1000074f, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000074f, 4) | (unique, 0x22f00, 4) | inferred |
| 204 | 0x436e80 | if ((register, 0x105, 1)) goto (ram, 0x436f80, 1) |  | (ram, 0x436f80, 1), (register, 0x105, 1) | inferred |
| 205 | 0x436e84 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 206 | 0x436e88 | if ((register, 0x108, 1)) goto (ram, 0x436e98, 1) |  | (ram, 0x436e98, 1), (register, 0x108, 1) | inferred |
| 207 | 0x436e90 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x2, 4) | inferred |
| 208 | 0x436e94 | if ((register, 0x108, 1)) goto (ram, 0x436f4c, 1) |  | (ram, 0x436f4c, 1), (register, 0x108, 1) | inferred |
| 209 | 0x436e98 | *((unique, 0xe300, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4) | exact |
| 210 | 0x436e98 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x175, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x175, 4) | inferred |
| 211 | 0x436e98 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x436e98 | (unique, 0xe300, 8) = ptradd((unique, 0x10000268, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000268, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 213 | 0x436e9c | (unique, 0x31300, 1) = int_equal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 214 | 0x436e9c | if ((unique, 0x31300, 1)) goto (ram, 0x436f4c, 1) |  | (ram, 0x436f4c, 1), (unique, 0x31300, 1) | inferred |
| 215 | 0x436ea0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x436ea0 | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 217 | 0x436ea0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000278, 8), (const, 0x8, 8) | inferred |
| 218 | 0x436eac | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x436eac | (unique, 0x10000298, 8) = ptradd((register, 0x4068, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000298, 8) | (register, 0x4068, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 220 | 0x436eac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000298, 8), (const, 0x10, 8) | inferred |
| 221 | 0x436eb0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 222 | 0x436eb0 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 223 | 0x436eb0 | (register, 0x4060, 8) = ptradd((unique, 0x100002b0, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (unique, 0x100002b0, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 224 | 0x436eb4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x436eb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 226 | 0x436eb8 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 227 | 0x436ebc | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 228 | 0x436ec4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 229 | 0x436ec4 | if ((unique, 0x2b00, 1)) goto (ram, 0x436f24, 1) |  | (ram, 0x436f24, 1), (unique, 0x2b00, 1) | inferred |
| 230 | 0x436ed0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x436ed0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 232 | 0x436ed4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x436ed4 | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 234 | 0x436ed4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000308, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000308, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 235 | 0x436edc | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 236 | 0x436edc | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7b600, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7b600, 4) | inferred |
| 237 | 0x436ee8 | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 238 | 0x436ee8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 239 | 0x436ee8 | (unique, 0x39c00, 4) = phi((unique, 0x10000743, 4), (unique, 0x10000747, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000743, 4), (unique, 0x10000747, 4) | inferred |
| 240 | 0x436ee8 | (unique, 0x10000743, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000743, 4) | (unique, 0x39c00, 4) | inferred |
| 241 | 0x436ee8 | (unique, 0x10000747, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x10000747, 4) | (unique, 0x7b600, 4) | inferred |
| 242 | 0x436eec | (unique, 0x1000007d, 4) = int_sdiv((ram, 0x95dc54, 4), (const, 0xa, 4)) | (unique, 0x1000007d, 4) | (ram, 0x95dc54, 4), (const, 0xa, 4) | inferred |
| 243 | 0x436ef4 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 244 | 0x436ef4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000320, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000320, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 245 | 0x436ef8 | (unique, 0x2200, 1) = int_sless((unique, 0x39c00, 4), (unique, 0x1000007d, 4)) | (unique, 0x2200, 1) | (unique, 0x39c00, 4), (unique, 0x1000007d, 4) | inferred |
| 246 | 0x436ef8 | if ((unique, 0x2200, 1)) goto (ram, 0x436f2c, 1) |  | (ram, 0x436f2c, 1), (unique, 0x2200, 1) | inferred |
| 247 | 0x436efc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x436efc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 249 | 0x436f00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x436f00 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 251 | 0x436f00 | (unique, 0xc000, 8) = ptradd((unique, 0x10000340, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000340, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 252 | 0x436f04 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 253 | 0x436f04 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7b600, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7b600, 4) | inferred |
| 254 | 0x436f08 | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 255 | 0x436f08 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 256 | 0x436f08 | (unique, 0x39c00, 4) = phi((unique, 0x1000073b, 4), (unique, 0x1000073f, 4)) | (unique, 0x39c00, 4) | (unique, 0x1000073b, 4), (unique, 0x1000073f, 4) | inferred |
| 257 | 0x436f08 | (unique, 0x1000073b, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x1000073b, 4) | (unique, 0x39c00, 4) | inferred |
| 258 | 0x436f08 | (unique, 0x1000073f, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x1000073f, 4) | (unique, 0x7b600, 4) | inferred |
| 259 | 0x436f10 | (unique, 0x2200, 1) = int_sless((unique, 0x39c00, 4), (unique, 0x1000007d, 4)) | (unique, 0x2200, 1) | (unique, 0x39c00, 4), (unique, 0x1000007d, 4) | inferred |
| 260 | 0x436f10 | if ((unique, 0x2200, 1)) goto (ram, 0x436f2c, 1) |  | (ram, 0x436f2c, 1), (unique, 0x2200, 1) | inferred |
| 261 | 0x436f18 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 262 | 0x436f18 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x217, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x217, 4) | inferred |
| 263 | 0x436f18 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 264 | 0x436f18 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000360, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000360, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 265 | 0x436f1c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x436f1c | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 267 | 0x436f1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000370, 8), (const, 0x8, 8) | inferred |
| 268 | 0x436f20 | branch((ram, 0x436f2c, 1)) |  | (ram, 0x436f2c, 1) | inferred |
| 269 | 0x436f28 | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 270 | 0x436f28 | (unique, 0x23700, 8) = ptradd((unique, 0x10000390, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000390, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 271 | 0x436f2c | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)... | inferred |
| 272 | 0x436f2c | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 273 | 0x436f2c | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0... | inferred |
| 274 | 0x436f30 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x436f30 | (unique, 0x100003a8, 8) = ptradd((register, 0x4068, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100003a8, 8) | (register, 0x4068, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 276 | 0x436f30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a8, 8), (const, 0x10, 8) | inferred |
| 277 | 0x436f38 | *((register, 0x4060, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4068, 8) | exact |
| 278 | 0x436f38 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x22e, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x22e, 4) | inferred |
| 279 | 0x436f3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 280 | 0x436f3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 281 | 0x436f40 | *((register, 0x4070, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x48f00, 4) | exact |
| 282 | 0x436f40 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x233, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x233, 4) | inferred |
| 283 | 0x436f44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 284 | 0x436f44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 285 | 0x436f48 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 286 | 0x436f48 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x238, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x238, 4) | inferred |
| 287 | 0x436f48 | (unique, 0x100003d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 288 | 0x436f48 | (unique, 0xc000, 8) = ptradd((unique, 0x100003d8, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d8, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 289 | 0x436f4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x436f4c | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0... | inferred |
| 291 | 0x436f4c | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 292 | 0x436f4c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e8, 8), (const, 0x4, 8) | inferred |
| 293 | 0x436f50 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 294 | 0x436f54 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 295 | 0x436f58 | if ((register, 0x105, 1)) goto (ram, 0x436e44, 1) |  | (ram, 0x436e44, 1), (register, 0x105, 1) | inferred |
| 296 | 0x436f5c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 297 | 0x436f5c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 298 | 0x436f5c | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 299 | 0x436f5c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 300 | 0x436f5c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 301 | 0x436f60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x436f60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 303 | 0x436f68 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 304 | 0x436f68 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xaa, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xaa, 4) | inferred |
| 305 | 0x436f68 | (unique, 0x10000410, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000410, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 306 | 0x436f68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000410, 8), (const, 0x4, 8) | inferred |
| 307 | 0x436f6c | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 308 | 0x436f6c | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 309 | 0x436f6c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xae, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xae, 4) | inferred |
| 310 | 0x436f6c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xb0, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xb0, 4) | inferred |
| 311 | 0x436f6c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 312 | 0x436f6c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 313 | 0x436f70 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 314 | 0x436f70 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xb2, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xb2, 4) | inferred |
| 315 | 0x436f70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 316 | 0x436f74 | (ram, 0x95dc54, 4) = copy((ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4) | inferred |
| 317 | 0x436f7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 318 | 0x436f7c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 319 | 0x436f7c | (ram, 0x95dc54, 4) = copy((ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4) | inferred |
| 320 | 0x436f7c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 321 | 0x436f7c | (ram, 0x95dc54, 4) = copy((ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4) | inferred |
| 322 | 0x436f7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 323 | 0x436f80 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 324 | 0x436f80 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 325 | 0x436f80 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 326 | 0x436f80 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 327 | 0x436f88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 328 | 0x436f88 | (unique, 0x10000468, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 329 | 0x436f88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000468, 8), (const, 0x8, 8) | inferred |
| 330 | 0x436f8c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 331 | 0x436f90 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 332 | 0x436f90 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x156, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x156, 4) | inferred |
| 333 | 0x436f90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 334 | 0x436f94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x436f94 | (unique, 0x10000488, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000488, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 336 | 0x436f94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000488, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000488, 8), (const, 0xc, 8) | inferred |
| 337 | 0x436f98 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 338 | 0x436f98 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x15b, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x15b, 4) | inferred |
| 339 | 0x436f98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 340 | 0x436f9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 341 | 0x436f9c | (unique, 0x100004a0, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100004a0, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 342 | 0x436f9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a0, 8), (const, 0x18, 8) | inferred |
| 343 | 0x436fa0 | (unique, 0x79a00, 4) = (register, 0x4060, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (register, 0x4060, 4), (register, 0x4058, 4) | exact |
| 344 | 0x436fa0 | (register, 0x4048, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4048, 8) | (unique, 0x79a00, 4) | inferred |
| 345 | 0x436fa4 | (register, 0x4010, 8) = int_left((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 346 | 0x436fa8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 347 | 0x436fa8 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x163, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x163, 4) | inferred |
| 348 | 0x436fa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 349 | 0x436fac | (ram, 0x328e30, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (r... | inferred |
| 350 | 0x436fac | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x165, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x165, 4) | inferred |
| 351 | 0x436fb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 352 | 0x436fb0 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100004b8, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 353 | 0x436fb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b8, 8), (const, 0x4, 8) | inferred |
| 354 | 0x436fb8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | exact |
| 355 | 0x436fbc | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 356 | 0x436fbc | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x16e, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x16e, 4) | inferred |
| 357 | 0x436fbc | (unique, 0x100004c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100004c8, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 358 | 0x436fbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c8, 8), (const, 0x4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x436d78\n0x436d94"]
    BB1["Block 1\n0x436d98\n0x436da4"]
    BB2["Block 2\n0x436db0\n0x436db4"]
    BB3["Block 3\n0x436db8\n0x436db8"]
    BB4["Block 4\n0x436da8\n0x436dac"]
    BB5["Block 5\n0x436dbc\n0x436dbc"]
    BB6["Block 6\n0x436dc0\n0x436dc8"]
    BB7["Block 7\n0x436dcc\n0x436dcc"]
    BB8["Block 8\n0x436dd0\n0x436dd8"]
    BB9["Block 9\n0x436ddc\n0x436ddc"]
    BB10["Block 10\n0x436e24\n0x436e28"]
    BB11["Block 11\n0x436e2c\n0x436e40"]
    BB12["Block 12\n0x436e44\n0x436e60"]
    BB13["Block 13\n0x436e64\n0x436e6c"]
    BB14["Block 14\n0x436e70\n0x436e74"]
    BB15["Block 15\n0x436e78\n0x436e80"]
    BB16["Block 16\n0x436e84\n0x436e88"]
    BB17["Block 17\n0x436f74\n0x436fc0"]
    BB18["Block 18\n0x436e90\n0x436e94"]
    BB19["Block 19\n0x436e98\n0x436e9c"]
    BB20["Block 20\n0x436ea0\n0x436ec4"]
    BB21["Block 21\n0x436f24\n0x436f28"]
    BB22["Block 22\n0x436ec8\n0x436ee8"]
    BB23["Block 23\n0x436ee8\n0x436ee8"]
    BB24["Block 24\n0x436ee8\n0x436ef8"]
    BB25["Block 25\n0x436efc\n0x436f08"]
    BB26["Block 26\n0x436f08\n0x436f08"]
    BB27["Block 27\n0x436f08\n0x436f10"]
    BB28["Block 28\n0x436f14\n0x436f20"]
    BB29["Block 29\n0x436f2c\n0x436f48"]
    BB30["Block 30\n0x436f4c\n0x436f58"]
    BB31["Block 31\n0x436de0\n0x436e20"]
    BB32["Block 32\n0x436f5c\n0x436f7c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB31
    BB10 -->|"branch false"| BB32
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB30
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB30
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB29
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB12
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x436d78 | 0x436d94 | 0 | 1 |
| 1 | 0x436d98 | 0x436da4 | 2 | 2 |
| 2 | 0x436db0 | 0x436db4 | 1 | 2 |
| 3 | 0x436db8 | 0x436db8 | 1 | 1 |
| 4 | 0x436da8 | 0x436dac | 1 | 1 |
| 5 | 0x436dbc | 0x436dbc | 2 | 1 |
| 6 | 0x436dc0 | 0x436dc8 | 2 | 2 |
| 7 | 0x436dcc | 0x436dcc | 1 | 1 |
| 8 | 0x436dd0 | 0x436dd8 | 2 | 2 |
| 9 | 0x436ddc | 0x436ddc | 1 | 2 |
| 10 | 0x436e24 | 0x436e28 | 1 | 2 |
| 11 | 0x436e2c | 0x436e40 | 1 | 1 |
| 12 | 0x436e44 | 0x436e60 | 2 | 2 |
| 13 | 0x436e64 | 0x436e6c | 1 | 2 |
| 14 | 0x436e70 | 0x436e74 | 1 | 2 |
| 15 | 0x436e78 | 0x436e80 | 1 | 2 |
| 16 | 0x436e84 | 0x436e88 | 1 | 2 |
| 17 | 0x436f74 | 0x436fc0 | 2 | 0 |
| 18 | 0x436e90 | 0x436e94 | 1 | 2 |
| 19 | 0x436e98 | 0x436e9c | 2 | 2 |
| 20 | 0x436ea0 | 0x436ec4 | 1 | 2 |
| 21 | 0x436f24 | 0x436f28 | 1 | 1 |
| 22 | 0x436ec8 | 0x436ee8 | 1 | 2 |
| 23 | 0x436ee8 | 0x436ee8 | 1 | 1 |
| 24 | 0x436ee8 | 0x436ef8 | 2 | 2 |
| 25 | 0x436efc | 0x436f08 | 1 | 2 |
| 26 | 0x436f08 | 0x436f08 | 1 | 1 |
| 27 | 0x436f08 | 0x436f10 | 2 | 2 |
| 28 | 0x436f14 | 0x436f20 | 1 | 1 |
| 29 | 0x436f2c | 0x436f48 | 4 | 1 |
| 30 | 0x436f4c | 0x436f58 | 5 | 2 |
| 31 | 0x436de0 | 0x436e20 | 1 | 1 |
| 32 | 0x436f5c | 0x436f7c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x436d78\n0x436d97"]
    BB1["Block 1\n0x436d98\n0x436da7"]
    BB2["Block 2\n0x436da8\n0x436daf"]
    BB3["Block 3\n0x436db0\n0x436db7"]
    BB4["Block 4\n0x436db8\n0x436dbb"]
    BB5["Block 5\n0x436dbc\n0x436dbf"]
    BB6["Block 6\n0x436dc0\n0x436dcb"]
    BB7["Block 7\n0x436dcc\n0x436dcf"]
    BB8["Block 8\n0x436dd0\n0x436ddb"]
    BB9["Block 9\n0x436ddc\n0x436ddf"]
    BB10["Block 10\n0x436de0\n0x436e23"]
    BB11["Block 11\n0x436e24\n0x436e2b"]
    BB12["Block 12\n0x436e2c\n0x436e43"]
    BB13["Block 13\n0x436e44\n0x436e63"]
    BB14["Block 14\n0x436e64\n0x436e6f"]
    BB15["Block 15\n0x436e70\n0x436e77"]
    BB16["Block 16\n0x436e78\n0x436e83"]
    BB17["Block 17\n0x436e84\n0x436e8b"]
    BB18["Block 18\n0x436e8c\n0x436e8f"]
    BB19["Block 19\n0x436e90\n0x436e97"]
    BB20["Block 20\n0x436e98\n0x436e9f"]
    BB21["Block 21\n0x436ea0\n0x436ec7"]
    BB22["Block 22\n0x436ec8\n0x436efb"]
    BB23["Block 23\n0x436efc\n0x436f13"]
    BB24["Block 24\n0x436f14\n0x436f23"]
    BB25["Block 25\n0x436f24\n0x436f2b"]
    BB26["Block 26\n0x436f2c\n0x436f4b"]
    BB27["Block 27\n0x436f4c\n0x436f5b"]
    BB28["Block 28\n0x436f5c\n0x436f73"]
    BB29["Block 29\n0x436f74\n0x436f7f"]
    BB30["Block 30\n0x436f80\n0x436fc3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB28
    BB11 -->|"CONDITIONAL JUMP"| BB28
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB27
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB30
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB30
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB13
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"UNCONDITIONAL JUMP"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x436d78 | 0x436d97 | 8 |
| 1 | 0x436d98 | 0x436da7 | 4 |
| 2 | 0x436da8 | 0x436daf | 2 |
| 3 | 0x436db0 | 0x436db7 | 2 |
| 4 | 0x436db8 | 0x436dbb | 1 |
| 5 | 0x436dbc | 0x436dbf | 1 |
| 6 | 0x436dc0 | 0x436dcb | 3 |
| 7 | 0x436dcc | 0x436dcf | 1 |
| 8 | 0x436dd0 | 0x436ddb | 3 |
| 9 | 0x436ddc | 0x436ddf | 1 |
| 10 | 0x436de0 | 0x436e23 | 17 |
| 11 | 0x436e24 | 0x436e2b | 2 |
| 12 | 0x436e2c | 0x436e43 | 6 |
| 13 | 0x436e44 | 0x436e63 | 8 |
| 14 | 0x436e64 | 0x436e6f | 3 |
| 15 | 0x436e70 | 0x436e77 | 2 |
| 16 | 0x436e78 | 0x436e83 | 3 |
| 17 | 0x436e84 | 0x436e8b | 2 |
| 18 | 0x436e8c | 0x436e8f | 1 |
| 19 | 0x436e90 | 0x436e97 | 2 |
| 20 | 0x436e98 | 0x436e9f | 2 |
| 21 | 0x436ea0 | 0x436ec7 | 10 |
| 22 | 0x436ec8 | 0x436efb | 13 |
| 23 | 0x436efc | 0x436f13 | 6 |
| 24 | 0x436f14 | 0x436f23 | 4 |
| 25 | 0x436f24 | 0x436f2b | 2 |
| 26 | 0x436f2c | 0x436f4b | 8 |
| 27 | 0x436f4c | 0x436f5b | 4 |
| 28 | 0x436f5c | 0x436f73 | 6 |
| 29 | 0x436f74 | 0x436f7f | 3 |
| 30 | 0x436f80 | 0x436fc3 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 14 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 24 | 25 |
| 27 | 28 |
| 9 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ButtonContainer<16> * |
| parameter | clearInput | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100005c3, 8) |
| global_write | addr: (unique, 0x100005d3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100005e3, 8) |
| global_write | addr: (unique, 0x100005f3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000603, 8) |
| global_write | addr: (unique, 0x10000613, 8) |
| global_write | addr: (unique, 0x10000623, 8) |
| global_write | addr: (unique, 0x10000633, 8) |
| global_write | addr: (unique, 0x10000643, 8) |
| global_write | addr: (unique, 0x10000653, 8) |
| global_write | addr: (unique, 0x10000663, 8) |
| global_write | addr: (unique, 0x10000673, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000683, 8) |
| global_write | addr: (unique, 0x100006a3, 8) |
| global_write | addr: (unique, 0x10000693, 8) |
| global_write | addr: (unique, 0x100006b3, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006c3, 8) |
| global_write | addr: (unique, 0x100006e3, 8) |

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
| `Update` | `ButtonContainer<16>` | `0x32bcb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x436fac` | No | Yes | memmove |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946f08` | — | — | DATA | No | Yes |
| `0x32bcbc` | ButtonContainer<16>::Update | ButtonContainer<16> | COMPUTED_CALL | Yes | Yes |
| `0x86dde8` | — | — | INDIRECTION | No | Yes |
| `0x8a2e60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ButtonContainer<16>::Update | ButtonContainer<16> | WRITE | Yes | Yes |

## Class Context: `ButtonContainer<16>`

```mermaid
classDiagram
    class ButtonContainer_16_ {
        OSPointerState[16] curState
        int curX
        int curY
        float curForce
        int systemX
        Update()
        Update()
    }
    note "No inheritance relations found"
```

