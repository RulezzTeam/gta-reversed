# Function: `Update`

> **Qualified Name:** `ButtonContainer<100>::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x436b40` |
| **Signature** | `bool Update(ButtonContainer<100> * this, bool clearInput)` |
| **Return Type** | `bool` |
| **Namespace** | `ButtonContainer<100>` |
| **Class** | `ButtonContainer<100>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 142 |
| **Body Range** | `0x436b40` .. `0x436d77` |

## Function Metadata

**Comment:**

LIBInput.cpp:87
DWARF DIE: 2449d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Update(ButtonContainer<100> * this, bool clearInput)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x436b40
 * Qualified namespace: ButtonContainer<100>
 * Class / struct (namespace): ButtonContainer<100>
 * Signature: bool Update(ButtonContainer<100> * this, bool clearInput)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * TYPE: int * | int
 * TYPE: ButtonContainer<100> * | ButtonContainer<100>
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: ButtonStateChange * | ButtonStateChange
 * TYPE: OSPointerState | OSPointerState
 * TYPE: uint | uint
 * TYPE: long | long
 */

/* LIBInput.cpp:87
   DWARF DIE: 2449d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Update(ButtonContainer<100> * this, bool clearInput) */

bool __thiscall ButtonContainer<100>::Update(ButtonContainer<100> *this,bool clearInput)

{
  int iVar1;
  float fVar2;
  int iVar3;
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
  fVar2 = this->AccumulatedWheelDelta;
  lVar8 = 0;
  this->AccumulatedWheelDelta = 0.0;
  this->WheelDelta = fVar2;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???] */
    if ((uint)(this->curState[lVar8] + OSPS_ButtonUp) < 2) {
      OVar9 = OSPS_ButtonUp;
LAB_00436b84:
      this->curState[lVar8] = OVar9;
    }
    else if (this->curState[lVar8] == OSPS_ButtonPressed) {
      OVar9 = OSPS_ButtonDown;
      goto LAB_00436b84;
    }
    if (this->doubleClicked[lVar8] != false) {
      this->doubleClicked[lVar8] = false;
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 100);
  if (clearInput) {
    lVar8 = 0;
    (this->pendingChanges).numEntries = 0;
    do {
                    /* Begin: lexical_block_2
                       Unresolved local var: uint i@[???] */
      this->doubleClicked[lVar8] = false;
      this->curState[lVar8] = OSPS_ButtonUp;
      lVar8 = lVar8 + 1;
    } while (lVar8 != 100);
  }
                    /* Begin: lexical_block_3
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(OSArray<ButtonStateChange> * this) */
  uVar11 = (this->pendingChanges).numEntries;
  if (uVar11 != 0) {
    uVar10 = 0;
    do {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: int button@[???]
                       Begin: inline ButtonStateChange * operator[](OSArray<ButtonStateChange> *
                       this, uint index) */
      pBVar7 = (this->pendingChanges).dataPtr;
      iVar1 = pBVar7[uVar10].buttonIndex;
      OVar9 = pBVar7[uVar10].state;
      OVar4 = this->curState[iVar1];
      if ((OVar4 != OVar9) && (OVar4 != OSPS_ButtonUp || OVar9 != OSPS_ButtonReleased)) {
        if (OVar4 == OSPS_ButtonDown) {
          if (OVar9 == OSPS_ButtonPressed) goto LAB_00436cf8;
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
            iVar3 = -iVar6;
            if (-1 < iVar6) {
              iVar3 = iVar6;
            }
            piVar12 = this->lastUpX + iVar1;
            if (iVar3 < windowSize[0] / 10) {
              iVar6 = this->curY - this->lastUpY[iVar1];
              iVar3 = -iVar6;
              if (-1 < iVar6) {
                iVar3 = iVar6;
              }
              if (iVar3 < windowSize[0] / 10) {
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
LAB_00436cf8:
      uVar11 = (this->pendingChanges).numEntries;
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar11);
  }
  iVar1 = this->systemX;
  iVar3 = this->systemY;
  fVar2 = this->systemForce;
  (this->pendingChanges).numEntries = 0;
  this->curX = iVar1;
  this->curY = iVar3;
  this->curForce = fVar2;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x436b50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x436b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x860, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x436b54` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x436b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x436b58` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x436b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x860, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x436b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 7 | `0x436b5c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x436b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x864, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x436b60` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x436b60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x436b60` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x436b60` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x436b60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a1, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x436b64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x436b68` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100004e4, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 16 | `0x436b68` | **CAST** | `(unique, 0x100004e4, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 17 | `0x436b6c` | **CBRANCH** | `` | `(ram, 0x436b78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x436b70` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 19 | `0x436b74` | **BRANCH** | `` | `(ram, 0x436b84, 1)` | Unconditional jump to target address |
| 20 | `0x436b78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 21 | `0x436b7c` | **CBRANCH** | `` | `(ram, 0x436b88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x436b80` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 23 | `0x436b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 24 | `0x436b84` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x436b84` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x436b84` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x436b84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b1, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x436b88` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x436b8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x436b8c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x436b8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d9, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x436b90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x436b90` | **CBRANCH** | `` | `(ram, 0x436b98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x436b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x436b94` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x436b94` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x436b94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f1, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x436b98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 39 | `0x436b98` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x436b9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x64, 8)` | Integer inequality comparison (!=) |
| 41 | `0x436ba0` | **CBRANCH** | `` | `(ram, 0x436b60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x436ba4` | **CBRANCH** | `` | `(ram, 0x436bcc, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 43 | `0x436ba8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x436bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x436bb0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x436bb0` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x436bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000101, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x436bb4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x436bb4` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x436bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x436bb8` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x436bb8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x436bb8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000121, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x436bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 55 | `0x436bbc` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x436bbc` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x436bbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000131, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x436bc0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 59 | `0x436bc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x64, 8)` | Integer inequality comparison (!=) |
| 60 | `0x436bc8` | **CBRANCH** | `` | `(ram, 0x436bb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x436bcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x436bcc` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x436bcc` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x436bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x436bd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x436bd0` | **CBRANCH** | `` | `(ram, 0x436d08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x436be0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x436bec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x436bec` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x436bec` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x436bec` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x436bec` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x436bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x436bf0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x436bf0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x436bf0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x436bf0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x436bf4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x436bf8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 80 | `0x436bf8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 81 | `0x436bf8` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x436bf8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x436bfc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x436bfc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x436bfc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x436bfc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x436bfc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x436bfc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x436bfc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x436bfc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 91 | `0x436bfc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x436bfc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 93 | `0x436c00` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 94 | `0x436c00` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x436c00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000179, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x436c04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 97 | `0x436c08` | **CBRANCH** | `` | `(ram, 0x436cf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x436c0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 99 | `0x436c10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x436c14` | **CBRANCH** | `` | `(ram, 0x436cf8, 1), (unique, 0x1000007b, 1)` | Conditional branch based on boolean condition |
| 101 | `0x436c14` | **BOOL_OR** | `(unique, 0x1000007b, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 102 | `0x436c18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 103 | `0x436c1c` | **CBRANCH** | `` | `(ram, 0x436c38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x436c20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 105 | `0x436c24` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100004e8, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 106 | `0x436c24` | **CAST** | `(unique, 0x100004e8, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 107 | `0x436c28` | **CBRANCH** | `` | `(ram, 0x436d34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 108 | `0x436c2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 109 | `0x436c30` | **CBRANCH** | `` | `(ram, 0x436c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x436c38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 111 | `0x436c3c` | **CBRANCH** | `` | `(ram, 0x436cf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x436c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 113 | `0x436c40` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x436c40` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x436c40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000189, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x436c44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 117 | `0x436c44` | **CBRANCH** | `` | `(ram, 0x436cf8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x436c48` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x436c48` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x436c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000199, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x436c50` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x436c50` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x436c50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d1, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x436c54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x436c54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x436c5c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x436c5c` | **PTRADD** | `(unique, 0x100001f1, 8)` | `(register, 0x4060, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x436c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x436c60` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x436c60` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000209, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x436c64` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 132 | `0x436c68` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 133 | `0x436c70` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 134 | `0x436c70` | **CBRANCH** | `` | `(ram, 0x436cd0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x436c7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x436c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x436c80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x436c80` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x436c80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000259, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x436c88` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 141 | `0x436c88` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 142 | `0x436c94` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 143 | `0x436c94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 144 | `0x436c94` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100004dc, 4), (unique, 0x100004e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x436c94` | **COPY** | `(unique, 0x100004dc, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 146 | `0x436c94` | **COPY** | `(unique, 0x100004e0, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 147 | `0x436c98` | **INT_SDIV** | `(unique, 0x1000006d, 4)` | `(ram, 0x95dc54, 4), (const, 0xa, 4)` | Signed integer division |
| 148 | `0x436ca0` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x436ca0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000271, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x436ca4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x39c00, 4), (unique, 0x1000006d, 4)` | Signed integer less-than (<) |
| 151 | `0x436ca4` | **CBRANCH** | `` | `(ram, 0x436cd8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 152 | `0x436ca8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x436ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x194, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x436cac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x436cac` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x6d0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x436cac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000291, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x436cb0` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 158 | `0x436cb0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 159 | `0x436cb4` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 160 | `0x436cb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 161 | `0x436cb4` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100004d4, 4), (unique, 0x100004d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x436cb4` | **COPY** | `(unique, 0x100004d4, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 163 | `0x436cb4` | **COPY** | `(unique, 0x100004d8, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 164 | `0x436cbc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x39c00, 4), (unique, 0x1000006d, 4)` | Signed integer less-than (<) |
| 165 | `0x436cbc` | **CBRANCH** | `` | `(ram, 0x436cd8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 166 | `0x436cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 167 | `0x436cc4` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x436cc4` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x436cc4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b1, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x436cc8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x436cc8` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x436cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x436ccc` | **BRANCH** | `` | `(ram, 0x436cd8, 1)` | Unconditional jump to target address |
| 174 | `0x436cd4` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x436cd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002e1, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x436cd8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x436cd8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x436cd8` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x436cdc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x436cdc` | **PTRADD** | `(unique, 0x100002f9, 8)` | `(register, 0x4060, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x436cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x436ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4060, 8)` | Store value to memory address |
| 183 | `0x436ce4` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x436ce8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x436ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x436cec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 187 | `0x436cec` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x436cf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x436cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x194, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x436cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 191 | `0x436cf4` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x436cf4` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4000, 8), (const, 0x6d0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x436cf4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000329, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x436cf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x436cf8` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x436cf8` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x436cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000339, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x436cfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x436d00` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 200 | `0x436d04` | **CBRANCH** | `` | `(ram, 0x436bec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 201 | `0x436d08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x436d08` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x436d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x436d0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x436d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x436d10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x436d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x436d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 209 | `0x436d18` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x436d18` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x436d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000361, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x436d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 213 | `0x436d1c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x436d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x436d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 216 | `0x436d20` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x436d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x194, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x436d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 219 | `0x436d24` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x436d24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x436d28` | **COPY** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4)` | Direct copy/assignment of a value |
| 222 | `0x436d30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 223 | `0x436d30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 224 | `0x436d30` | **COPY** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4)` | Direct copy/assignment of a value |
| 225 | `0x436d30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 226 | `0x436d30` | **COPY** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4)` | Direct copy/assignment of a value |
| 227 | `0x436d30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 228 | `0x436d34` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 229 | `0x436d34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 230 | `0x436d34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 231 | `0x436d34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 232 | `0x436d3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x436d3c` | **PTRADD** | `(unique, 0x100003b9, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x436d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x436d40` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x436d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 237 | `0x436d44` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x436d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x436d48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x436d48` | **PTRADD** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x436d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x436d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 243 | `0x436d4c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x436d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x194, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x436d50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x436d50` | **PTRADD** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x436d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x436d54` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer subtraction |
| 249 | `0x436d54` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 250 | `0x436d58` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Left bit shift |
| 251 | `0x436d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 252 | `0x436d5c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x436d5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x436d60` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 255 | `0x436d60` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x436d64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x436d64` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x436d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000409, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x436d6c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 260 | `0x436d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 261 | `0x436d70` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x436d70` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x436d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000419, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |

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
| piVar12 | (unique, 0x23700, 8) | ? | — | 1163 | 1569 | 406 |
| piVar12 | (unique, 0x23700, 8) | ? | — | 1163 | 1572 | 409 |
| piVar12 | (register, 0x4070, 8) | ? | — | 533 | 1163 | 630 |
| this | (register, 0x4000, 8) | ? | — | 1435 | 1552 | 117 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 21 | 28 | 7 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 567 | 578 | 11 |
| iVar3 | (unique, 0x39c00, 4) | ? | — | 462 | 858 | 396 |
| iVar3 | (unique, 0x39c00, 4) | ? | — | 494 | 856 | 362 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 564 | 576 | 12 |
| iVar3 | (unique, 0x100004d4, 4) | ? | — | 856 | 1597 | 741 |
| iVar3 | (unique, 0x100004d8, 4) | ? | — | 856 | 1598 | 742 |
| iVar3 | (unique, 0x100004dc, 4) | ? | — | 858 | 1599 | 741 |
| iVar3 | (unique, 0x100004e0, 4) | ? | — | 858 | 1600 | 742 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 169 | 1596 | 1427 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 561 | 574 | 13 |
| iVar6 | (unique, 0x7b600, 4) | ? | — | 425 | 1600 | 1175 |
| iVar6 | (unique, 0x7b600, 4) | ? | — | 473 | 1598 | 1125 |
| clearInput | (register, 0x4008, 1) | ? | — | 100 | 100 | 0 |
| pBVar7 | (register, 0x4000, 8) | ? | — | 158 | 1547 | 1389 |
| pBVar7 | (register, 0x4060, 8) | ? | — | 1118 | 1513 | 395 |
| pBVar7 | (register, 0x4060, 8) | ? | — | 340 | 1480 | 1140 |
| pBVar7 | (register, 0x4060, 8) | ? | — | 507 | 1118 | 611 |
| OVar4 | (unique, 0x49a00, 4) | ? | — | 181 | 260 | 79 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 268 | 1539 | 1271 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 545 | 1307 | 762 |
| uVar10 | (register, 0x4058, 4) | ? | — | 268 | 1586 | 1318 |
| uVar10 | (register, 0x4058, 4) | ? | — | 1306 | 1307 | 1 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 143 | 1304 | 1161 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 540 | 1304 | 764 |
| uVar11 | (register, 0x4060, 4) | ? | — | 299 | 1304 | 1005 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 80 | 1067 | 987 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 126 | 1066 | 940 |
| lVar8 | (register, 0x4040, 8) | ? | — | 80 | 1558 | 1478 |
| lVar8 | (register, 0x4040, 8) | ? | — | 23 | 1067 | 1044 |
| lVar8 | (register, 0x4040, 8) | ? | — | 126 | 1560 | 1434 |
| lVar8 | (register, 0x4040, 8) | ? | — | 101 | 1066 | 965 |
| OVar9 | (unique, 0x48000, 4) | ? | — | 172 | 1372 | 1200 |
| OVar9 | (register, 0x4048, 4) | ? | — | 60 | 1298 | 1238 |
| OVar9 | (register, 0x4048, 4) | ? | — | 1298 | 1299 | 1 |
| OVar9 | (register, 0x4048, 4) | ? | — | 1297 | 1298 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ButtonContainer<100> * | 1 |
| clearInput | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar12 | (register, 0x4070, 8) | 0x436cd8 | STORE@0x436cec |
| iVar3 | (unique, 0x39c00, 4) | 0x436c94 | INT_SLESS@0x436ca4 |
| iVar3 | (unique, 0x39c00, 4) | 0x436cb4 | INT_SLESS@0x436cbc |
| pBVar7 | (register, 0x4060, 8) | 0x436cd8 | PTRADD@0x436cdc |
| uVar10 | (register, 0x4058, 4) | 0x436bec | INT_ZEXT@0x436bf0, INT_SUB@0x436d34, INT_ZEXT@0x436bf0, INT_SUB@0x436d54, INT_SUB@0x436... |
| uVar11 | (register, 0x4060, 4) | 0x436bec | INT_SUB@0x436d54 |
| lVar8 | (register, 0x4040, 8) | 0x436b60 | PTRADD@0x436b60, PTRADD@0x436b84, PTRADD@0x436b8c, PTRADD@0x436b94, INT_ADD@0x436b98 |
| lVar8 | (register, 0x4040, 8) | 0x436bb4 | PTRADD@0x436bb8, PTRADD@0x436bbc, INT_ADD@0x436bc0 |
| OVar9 | (register, 0x4048, 4) | 0x436b84 | STORE@0x436b84 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 170

## Decompiler AST

Nodes: 563 | Edges: 562

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x436b40 | — |
| block_1 | BlockNode | B1 | 0x436b60 | — |
| block_2 | BlockNode | B2 | 0x436b78 | — |
| block_3 | BlockNode | B3 | 0x436b80 | — |
| block_4 | BlockNode | B4 | 0x436b70 | — |
| block_5 | BlockNode | B5 | 0x436b84 | — |
| block_6 | BlockNode | B6 | 0x436b88 | — |
| block_7 | BlockNode | B7 | 0x436b94 | — |
| block_8 | BlockNode | B8 | 0x436b98 | — |
| block_9 | BlockNode | B9 | 0x436ba4 | — |
| block_10 | BlockNode | B10 | 0x436ba8 | — |
| block_11 | BlockNode | B11 | 0x436bb4 | — |
| block_12 | BlockNode | B12 | 0x436bcc | — |
| block_13 | BlockNode | B13 | 0x436bd4 | — |
| block_14 | BlockNode | B14 | 0x436bec | — |
| block_15 | BlockNode | B15 | 0x436c0c | — |
| block_16 | BlockNode | B16 | 0x436c18 | — |
| block_17 | BlockNode | B17 | 0x436c20 | — |
| block_18 | BlockNode | B18 | 0x436c2c | — |
| block_19 | BlockNode | B19 | 0x436d28 | — |
| block_20 | BlockNode | B20 | 0x436c38 | — |
| block_21 | BlockNode | B21 | 0x436c40 | — |
| block_22 | BlockNode | B22 | 0x436c48 | — |
| block_23 | BlockNode | B23 | 0x436cd0 | — |
| block_24 | BlockNode | B24 | 0x436c74 | — |
| block_25 | BlockNode | B25 | 0x436c94 | — |
| block_26 | BlockNode | B26 | 0x436c94 | — |
| block_27 | BlockNode | B27 | 0x436ca8 | — |
| block_28 | BlockNode | B28 | 0x436cb4 | — |
| block_29 | BlockNode | B29 | 0x436cb4 | — |
| block_30 | BlockNode | B30 | 0x436cc0 | — |
| block_31 | BlockNode | B31 | 0x436cd8 | — |
| block_32 | BlockNode | B32 | 0x436cf8 | — |
| block_33 | BlockNode | B33 | 0x436d08 | — |
| stmt_0 | StmtNode | load | 0x436b50 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x436b50 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x860, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x436b54 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x436b58 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x436b58 | 4 |
| expr_9 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x436b58 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x860, 8) | — | — |
| stmt_12 | StmtNode | store | 0x436b5c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x436b5c | 7 |
| expr_15 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x436b5c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x864, 8) | — | — |
| stmt_18 | StmtNode | load | 0x436b60 | 9 |
| expr_19 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x436b60 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x436b60 | 11 |
| expr_23 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x436b60 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x436b60 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x436b64 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x436b68 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x100004e4, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x436b68 | 16 |
| expr_33 | ExprNode | (unique, 0x100004e4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x436b6c | 17 |
| expr_35 | ExprNode | None (ram, 0x436b78, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x436b70 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x436b74 | 19 |
| expr_39 | ExprNode | None (ram, 0x436b84, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x436b78 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x436b7c | 21 |
| expr_43 | ExprNode | None (ram, 0x436b88, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x436b80 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | store | 0x436b84 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x436b84 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x436b84 | 25 |
| expr_51 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x436b84 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x436b84 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x436b88 | 28 |
| expr_57 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_58 | StmtNode | load | 0x436b8c | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x436b8c | 30 |
| expr_61 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x436b8c | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x436b90 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x436b90 | 33 |
| expr_67 | ExprNode | None (ram, 0x436b98, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | store | 0x436b94 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x436b94 | 35 |
| expr_71 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x4c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x436b94 | 36 |
| expr_73 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x436b94 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x436b98 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x436b98 | 39 |
| expr_79 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x436b9c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x64, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x436ba0 | 41 |
| expr_83 | ExprNode | None (ram, 0x436b60, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x436ba4 | 42 |
| expr_85 | ExprNode | None (ram, 0x436bcc, 1), (register, 0x4008, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x436ba8 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x436bb0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x436bb0 | 45 |
| expr_91 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x69, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x436bb0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x436bb0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000101, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x436bb4 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x436bb4 | 49 |
| expr_99 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_100 | StmtNode | store | 0x436bb8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x436bb8 | 51 |
| expr_103 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x74, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x436bb8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x436bb8 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000121, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | store | 0x436bbc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x436bbc | 55 |
| expr_111 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x7a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x436bbc | 56 |
| expr_113 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x436bbc | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000131, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x436bc0 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x436bc4 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x64, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x436bc8 | 60 |
| expr_121 | ExprNode | None (ram, 0x436bb4, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x436bcc | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x436bcc | 62 |
| expr_125 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x436bcc | 63 |
| expr_127 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x436bcc | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000141, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x436bd0 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x436bd0 | 66 |
| expr_133 | ExprNode | None (ram, 0x436d08, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x436be0 | 67 |
| expr_135 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | load | 0x436bec | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x436bec | 69 |
| expr_139 | ExprNode | (register, 0x4060, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x436bec | 70 |
| expr_141 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x436bec | 71 |
| expr_143 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x436bec | 72 |
| expr_145 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x436bec | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x436bf0 | 74 |
| expr_149 | ExprNode | (register, 0x40a0, 8) (register, 0x4058, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x436bf0 | 75 |
| expr_151 | ExprNode | (register, 0x40a0, 8) (register, 0x4058, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x436bf0 | 76 |
| expr_153 | ExprNode | (register, 0x40a0, 8) (register, 0x4058, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x436bf0 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 8) (register, 0x4058, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x436bf4 | 78 |
| expr_157 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x... | — | — |
| stmt_158 | StmtNode | load | 0x436bf8 | 79 |
| expr_159 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000169, 8) | — | — |
| stmt_160 | StmtNode | load | 0x436bf8 | 80 |
| expr_161 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x436bf8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000169, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x436bf8 | 82 |
| expr_165 | ExprNode | (unique, 0x47f00, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x436bfc | 83 |
| expr_167 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x436bfc | 84 |
| expr_169 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x436bfc | 85 |
| expr_171 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x436bfc | 86 |
| expr_173 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x436bfc | 87 |
| expr_175 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x436bfc | 88 |
| expr_177 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x436bfc | 89 |
| expr_179 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x436bfc | 90 |
| expr_181 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x436bfc | 91 |
| expr_183 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x436bfc | 92 |
| expr_185 | ExprNode | (register, 0x4058, 8) (unique, 0x47c00, 4) | — | — |
| stmt_186 | StmtNode | load | 0x436c00 | 93 |
| expr_187 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x436c00 | 94 |
| expr_189 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x436c00 | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000179, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_192 | StmtNode | assignment | 0x436c04 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (unique, 0x48000, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x436c08 | 97 |
| expr_195 | ExprNode | None (ram, 0x436cf8, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x436c0c | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x436c10 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x436c14 | 100 |
| expr_201 | ExprNode | None (ram, 0x436cf8, 1), (unique, 0x1000007b, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x436c14 | 101 |
| expr_203 | ExprNode | (unique, 0x1000007b, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x436c18 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x436c1c | 103 |
| expr_207 | ExprNode | None (ram, 0x436c38, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x436c20 | 104 |
| expr_209 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x436c24 | 105 |
| expr_211 | ExprNode | (register, 0x105, 1) (unique, 0x100004e8, 4), (const, 0x2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x436c24 | 106 |
| expr_213 | ExprNode | (unique, 0x100004e8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x436c28 | 107 |
| expr_215 | ExprNode | None (ram, 0x436d34, 1), (register, 0x105, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x436c2c | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x436c30 | 109 |
| expr_219 | ExprNode | None (ram, 0x436c40, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x436c38 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x2, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x436c3c | 111 |
| expr_223 | ExprNode | None (ram, 0x436cf8, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | store | 0x436c40 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x436c40 | 113 |
| expr_227 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x150, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x436c40 | 114 |
| expr_229 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x436c40 | 115 |
| expr_231 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000189, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x436c44 | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x436c44 | 117 |
| expr_235 | ExprNode | None (ram, 0x436cf8, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | load | 0x436c48 | 118 |
| expr_237 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x436c48 | 119 |
| expr_239 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x436c48 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000199, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x436c50 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x436c50 | 122 |
| expr_245 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x436c50 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d1, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_248 | StmtNode | load | 0x436c54 | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x436c54 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_252 | StmtNode | load | 0x436c5c | 126 |
| expr_253 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x436c5c | 127 |
| expr_255 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4060, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_256 | StmtNode | assignment | 0x436c5c | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f1, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x436c60 | 129 |
| expr_259 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x436c60 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000209, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_262 | StmtNode | assignment | 0x436c64 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x436c68 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x436c70 | 133 |
| expr_267 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x436c70 | 134 |
| expr_269 | ExprNode | None (ram, 0x436cd0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_270 | StmtNode | load | 0x436c7c | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x436c7c | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_274 | StmtNode | load | 0x436c80 | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x436c80 | 138 |
| expr_277 | ExprNode | (unique, 0x10000259, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x436c80 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000259, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x436c88 | 140 |
| expr_281 | ExprNode | (unique, 0x7b600, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x436c88 | 141 |
| expr_283 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x7b600, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x436c94 | 142 |
| expr_285 | ExprNode | (unique, 0x39c00, 4) (unique, 0x7b600, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x436c94 | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x436c94 | 144 |
| expr_289 | ExprNode | (unique, 0x39c00, 4) (unique, 0x100004dc, 4), (unique, 0x100004e0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x436c94 | 145 |
| expr_291 | ExprNode | (unique, 0x100004dc, 4) (unique, 0x39c00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x436c94 | 146 |
| expr_293 | ExprNode | (unique, 0x100004e0, 4) (unique, 0x7b600, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x436c98 | 147 |
| expr_295 | ExprNode | (unique, 0x1000006d, 4) (ram, 0x95dc54, 4), (const, 0xa, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x436ca0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x436ca0 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000271, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_300 | StmtNode | assignment | 0x436ca4 | 150 |
| expr_301 | ExprNode | (unique, 0x2200, 1) (unique, 0x39c00, 4), (unique, 0x1000006d, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x436ca4 | 151 |
| expr_303 | ExprNode | None (ram, 0x436cd8, 1), (unique, 0x2200, 1) | — | — |
| stmt_304 | StmtNode | load | 0x436ca8 | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x436ca8 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x194, 8) | — | — |
| stmt_308 | StmtNode | load | 0x436cac | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x436cac | 155 |
| expr_311 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x6d0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x436cac | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000291, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_314 | StmtNode | assignment | 0x436cb0 | 157 |
| expr_315 | ExprNode | (unique, 0x7b600, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x436cb0 | 158 |
| expr_317 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x7b600, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x436cb4 | 159 |
| expr_319 | ExprNode | (unique, 0x39c00, 4) (unique, 0x7b600, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x436cb4 | 160 |
| expr_321 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x436cb4 | 161 |
| expr_323 | ExprNode | (unique, 0x39c00, 4) (unique, 0x100004d4, 4), (unique, 0x100004d8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x436cb4 | 162 |
| expr_325 | ExprNode | (unique, 0x100004d4, 4) (unique, 0x39c00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x436cb4 | 163 |
| expr_327 | ExprNode | (unique, 0x100004d8, 4) (unique, 0x7b600, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x436cbc | 164 |
| expr_329 | ExprNode | (unique, 0x2200, 1) (unique, 0x39c00, 4), (unique, 0x1000006d, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x436cbc | 165 |
| expr_331 | ExprNode | None (ram, 0x436cd8, 1), (unique, 0x2200, 1) | — | — |
| stmt_332 | StmtNode | store | 0x436cc4 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x436cc4 | 167 |
| expr_335 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x1f9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x436cc4 | 168 |
| expr_337 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x436cc4 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b1, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_340 | StmtNode | load | 0x436cc8 | 170 |
| expr_341 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x436cc8 | 171 |
| expr_343 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x436cc8 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c1, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x436ccc | 173 |
| expr_347 | ExprNode | None (ram, 0x436cd8, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x436cd4 | 174 |
| expr_349 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x436cd4 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e1, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_352 | StmtNode | assignment | 0x436cd8 | 176 |
| expr_353 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8), (register... | — | — |
| stmt_354 | StmtNode | assignment | 0x436cd8 | 177 |
| expr_355 | ExprNode | (register, 0x4070, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_356 | StmtNode | assignment | 0x436cd8 | 178 |
| expr_357 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4)... | — | — |
| stmt_358 | StmtNode | load | 0x436cdc | 179 |
| expr_359 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x436cdc | 180 |
| expr_361 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4060, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_362 | StmtNode | assignment | 0x436cdc | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f9, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | store | 0x436ce4 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x436ce4 | 183 |
| expr_367 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x210, 4) | — | — |
| stmt_368 | StmtNode | load | 0x436ce8 | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x436ce8 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_372 | StmtNode | store | 0x436cec | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x48f00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x436cec | 187 |
| expr_375 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x215, 4) | — | — |
| stmt_376 | StmtNode | load | 0x436cf0 | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x436cf0 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x194, 8) | — | — |
| stmt_380 | StmtNode | store | 0x436cf4 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x436cf4 | 191 |
| expr_383 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x21a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x436cf4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000329, 8) (register, 0x4000, 8), (const, 0x6d0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x436cf4 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000329, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_388 | StmtNode | load | 0x436cf8 | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x436cf8 | 195 |
| expr_391 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4)... | — | — |
| stmt_392 | StmtNode | assignment | 0x436cf8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000339, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x436cf8 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000339, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x436cfc | 198 |
| expr_397 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x436d00 | 199 |
| expr_399 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x436d04 | 200 |
| expr_401 | ExprNode | None (ram, 0x436bec, 1), (register, 0x105, 1) | — | — |
| stmt_402 | StmtNode | load | 0x436d08 | 201 |
| expr_403 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x436d08 | 202 |
| expr_405 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x436d08 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_408 | StmtNode | load | 0x436d0c | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x436d0c | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_412 | StmtNode | load | 0x436d10 | 206 |
| expr_413 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x436d10 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_416 | StmtNode | store | 0x436d18 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x436d18 | 209 |
| expr_419 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x23c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x436d18 | 210 |
| expr_421 | ExprNode | (unique, 0x10000361, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x436d18 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000361, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | store | 0x436d1c | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x436d1c | 213 |
| expr_427 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x23e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x436d1c | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_430 | StmtNode | store | 0x436d20 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x436d20 | 216 |
| expr_433 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x240, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x436d20 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x194, 8) | — | — |
| stmt_436 | StmtNode | store | 0x436d24 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x436d24 | 219 |
| expr_439 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x242, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x436d24 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x436d28 | 221 |
| expr_443 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4) | — | — |
| stmt_444 | StmtNode | return | 0x436d30 | 222 |
| expr_445 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x436d30 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x436d30 | 224 |
| expr_449 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x436d30 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x436d30 | 226 |
| expr_453 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4) | — | — |
| stmt_454 | StmtNode | return | 0x436d30 | 227 |
| expr_455 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x436d34 | 228 |
| expr_457 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x436d34 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x436d34 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x436d34 | 231 |
| expr_463 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_464 | StmtNode | load | 0x436d3c | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x436b50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x436b50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x860, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x860, 8) | inferred |
| 2 | 0x436b54 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x436b58 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 4 | 0x436b58 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x1a, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x1a, 4) | inferred |
| 5 | 0x436b58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x860, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x860, 8) | inferred |
| 6 | 0x436b5c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 7 | 0x436b5c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x1c, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x1c, 4) | inferred |
| 8 | 0x436b5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x864, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x864, 8) | inferred |
| 9 | 0x436b60 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x436b60 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x436b60 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 12 | 0x436b60 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x436b60 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a1, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a1, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 14 | 0x436b64 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 15 | 0x436b68 | (register, 0x105, 1) = int_less((unique, 0x100004e4, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x100004e4, 4), (const, 0x2, 4) | inferred |
| 16 | 0x436b68 | (unique, 0x100004e4, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100004e4, 4) | (unique, 0x22f00, 4) | inferred |
| 17 | 0x436b6c | if ((register, 0x105, 1)) goto (ram, 0x436b78, 1) |  | (ram, 0x436b78, 1), (register, 0x105, 1) | inferred |
| 18 | 0x436b70 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 19 | 0x436b74 | branch((ram, 0x436b84, 1)) |  | (ram, 0x436b84, 1) | inferred |
| 20 | 0x436b78 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 21 | 0x436b7c | if ((register, 0x108, 1)) goto (ram, 0x436b88, 1) |  | (ram, 0x436b88, 1), (register, 0x108, 1) | inferred |
| 22 | 0x436b80 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 23 | 0x436b84 | *((unique, 0xe300, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | exact |
| 24 | 0x436b84 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 25 | 0x436b84 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x3c, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x3c, 4) | inferred |
| 26 | 0x436b84 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x436b84 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b1, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b1, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 28 | 0x436b88 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 29 | 0x436b8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x436b8c | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 31 | 0x436b8c | (unique, 0xbc00, 8) = ptradd((unique, 0x100000d9, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d9, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 32 | 0x436b90 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x436b90 | if ((unique, 0x31500, 1)) goto (ram, 0x436b98, 1) |  | (ram, 0x436b98, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x436b94 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 35 | 0x436b94 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x4c, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x4c, 4) | inferred |
| 36 | 0x436b94 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 37 | 0x436b94 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000f1, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f1, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 38 | 0x436b98 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 39 | 0x436b98 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 40 | 0x436b9c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x64, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x64, 8) | inferred |
| 41 | 0x436ba0 | if ((register, 0x108, 1)) goto (ram, 0x436b60, 1) |  | (ram, 0x436b60, 1), (register, 0x108, 1) | inferred |
| 42 | 0x436ba4 | if ((register, 0x4008, 1)) goto (ram, 0x436bcc, 1) |  | (ram, 0x436bcc, 1), (register, 0x4008, 1) | inferred |
| 43 | 0x436ba8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x436bb0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 45 | 0x436bb0 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x69, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x69, 4) | inferred |
| 46 | 0x436bb0 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 47 | 0x436bb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000101, 8), (const, 0x4, 8) | inferred |
| 48 | 0x436bb4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x436bb4 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 50 | 0x436bb8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 51 | 0x436bb8 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x74, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x74, 4) | inferred |
| 52 | 0x436bb8 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 53 | 0x436bb8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000121, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000121, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 54 | 0x436bbc | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 55 | 0x436bbc | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x7a, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x7a, 4) | inferred |
| 56 | 0x436bbc | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x436bbc | (unique, 0xe300, 8) = ptradd((unique, 0x10000131, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000131, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 58 | 0x436bc0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 59 | 0x436bc4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x64, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x64, 8) | inferred |
| 60 | 0x436bc8 | if ((register, 0x108, 1)) goto (ram, 0x436bb4, 1) |  | (ram, 0x436bb4, 1), (register, 0x108, 1) | inferred |
| 61 | 0x436bcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x436bcc | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 63 | 0x436bcc | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 64 | 0x436bcc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8), (const, 0x4, 8) | inferred |
| 65 | 0x436bd0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x436bd0 | if ((unique, 0x31500, 1)) goto (ram, 0x436d08, 1) |  | (ram, 0x436d08, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x436be0 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x436bec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x436bec | (register, 0x4060, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4060, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 70 | 0x436bec | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 71 | 0x436bec | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 72 | 0x436bec | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 73 | 0x436bec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (const, 0x8, 8) | inferred |
| 74 | 0x436bf0 | (register, 0x40a0, 8) = int_zext((register, 0x4058, 4)) | (register, 0x40a0, 8) | (register, 0x4058, 4) | inferred |
| 75 | 0x436bf0 | (register, 0x40a0, 8) = int_zext((register, 0x4058, 4)) | (register, 0x40a0, 8) | (register, 0x4058, 4) | inferred |
| 76 | 0x436bf0 | (register, 0x40a0, 8) = int_zext((register, 0x4058, 4)) | (register, 0x40a0, 8) | (register, 0x4058, 4) | inferred |
| 77 | 0x436bf0 | (register, 0x40a0, 8) = int_zext((register, 0x4058, 4)) | (register, 0x40a0, 8) | (register, 0x4058, 4) | inferred |
| 78 | 0x436bf4 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 79 | 0x436bf8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000169, 8) | exact |
| 80 | 0x436bf8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 81 | 0x436bf8 | (unique, 0x10000169, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 82 | 0x436bf8 | (unique, 0x47f00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 83 | 0x436bfc | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 84 | 0x436bfc | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 85 | 0x436bfc | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 86 | 0x436bfc | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 87 | 0x436bfc | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 88 | 0x436bfc | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 89 | 0x436bfc | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 90 | 0x436bfc | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 91 | 0x436bfc | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 92 | 0x436bfc | (register, 0x4058, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4058, 8) | (unique, 0x47c00, 4) | inferred |
| 93 | 0x436c00 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 94 | 0x436c00 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x436c00 | (unique, 0xe300, 8) = ptradd((unique, 0x10000179, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000179, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 96 | 0x436c04 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x48000, 4) | inferred |
| 97 | 0x436c08 | if ((register, 0x108, 1)) goto (ram, 0x436cf8, 1) |  | (ram, 0x436cf8, 1), (register, 0x108, 1) | inferred |
| 98 | 0x436c0c | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 99 | 0x436c10 | (register, 0x108, 1) = int_notequal((unique, 0x48000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 100 | 0x436c14 | if ((unique, 0x1000007b, 1)) goto (ram, 0x436cf8, 1) |  | (ram, 0x436cf8, 1), (unique, 0x1000007b, 1) | inferred |
| 101 | 0x436c14 | (unique, 0x1000007b, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000007b, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 102 | 0x436c18 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 103 | 0x436c1c | if ((register, 0x108, 1)) goto (ram, 0x436c38, 1) |  | (ram, 0x436c38, 1), (register, 0x108, 1) | inferred |
| 104 | 0x436c20 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 105 | 0x436c24 | (register, 0x105, 1) = int_less((unique, 0x100004e8, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x100004e8, 4), (const, 0x2, 4) | inferred |
| 106 | 0x436c24 | (unique, 0x100004e8, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100004e8, 4) | (unique, 0x22f00, 4) | inferred |
| 107 | 0x436c28 | if ((register, 0x105, 1)) goto (ram, 0x436d34, 1) |  | (ram, 0x436d34, 1), (register, 0x105, 1) | inferred |
| 108 | 0x436c2c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 109 | 0x436c30 | if ((register, 0x108, 1)) goto (ram, 0x436c40, 1) |  | (ram, 0x436c40, 1), (register, 0x108, 1) | inferred |
| 110 | 0x436c38 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x2, 4) | inferred |
| 111 | 0x436c3c | if ((register, 0x108, 1)) goto (ram, 0x436cf8, 1) |  | (ram, 0x436cf8, 1), (register, 0x108, 1) | inferred |
| 112 | 0x436c40 | *((unique, 0xe300, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4) | exact |
| 113 | 0x436c40 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x150, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x150, 4) | inferred |
| 114 | 0x436c40 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x436c40 | (unique, 0xe300, 8) = ptradd((unique, 0x10000189, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000189, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 116 | 0x436c44 | (unique, 0x31300, 1) = int_equal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 117 | 0x436c44 | if ((unique, 0x31300, 1)) goto (ram, 0x436cf8, 1) |  | (ram, 0x436cf8, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x436c48 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x436c48 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 120 | 0x436c48 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000199, 8), (const, 0x8, 8) | inferred |
| 121 | 0x436c50 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x436c50 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 123 | 0x436c50 | (unique, 0xc200, 8) = ptradd((unique, 0x100001d1, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d1, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 124 | 0x436c54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x436c54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 126 | 0x436c5c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x436c5c | (unique, 0x100001f1, 8) = ptradd((register, 0x4060, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100001f1, 8) | (register, 0x4060, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 128 | 0x436c5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f1, 8), (const, 0x10, 8) | inferred |
| 129 | 0x436c60 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 130 | 0x436c60 | (unique, 0x23700, 8) = ptradd((unique, 0x10000209, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000209, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 131 | 0x436c64 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 132 | 0x436c68 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 133 | 0x436c70 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x436c70 | if ((unique, 0x2b00, 1)) goto (ram, 0x436cd0, 1) |  | (ram, 0x436cd0, 1), (unique, 0x2b00, 1) | inferred |
| 135 | 0x436c7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x436c7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 137 | 0x436c80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x436c80 | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 139 | 0x436c80 | (unique, 0xc000, 8) = ptradd((unique, 0x10000259, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000259, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 140 | 0x436c88 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 141 | 0x436c88 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7b600, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7b600, 4) | inferred |
| 142 | 0x436c94 | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 143 | 0x436c94 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 144 | 0x436c94 | (unique, 0x39c00, 4) = phi((unique, 0x100004dc, 4), (unique, 0x100004e0, 4)) | (unique, 0x39c00, 4) | (unique, 0x100004dc, 4), (unique, 0x100004e0, 4) | inferred |
| 145 | 0x436c94 | (unique, 0x100004dc, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100004dc, 4) | (unique, 0x39c00, 4) | inferred |
| 146 | 0x436c94 | (unique, 0x100004e0, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x100004e0, 4) | (unique, 0x7b600, 4) | inferred |
| 147 | 0x436c98 | (unique, 0x1000006d, 4) = int_sdiv((ram, 0x95dc54, 4), (const, 0xa, 4)) | (unique, 0x1000006d, 4) | (ram, 0x95dc54, 4), (const, 0xa, 4) | inferred |
| 148 | 0x436ca0 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 149 | 0x436ca0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000271, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000271, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 150 | 0x436ca4 | (unique, 0x2200, 1) = int_sless((unique, 0x39c00, 4), (unique, 0x1000006d, 4)) | (unique, 0x2200, 1) | (unique, 0x39c00, 4), (unique, 0x1000006d, 4) | inferred |
| 151 | 0x436ca4 | if ((unique, 0x2200, 1)) goto (ram, 0x436cd8, 1) |  | (ram, 0x436cd8, 1), (unique, 0x2200, 1) | inferred |
| 152 | 0x436ca8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x436ca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x194, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x194, 8) | inferred |
| 154 | 0x436cac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x436cac | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d0, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x6d0, 8) | inferred |
| 156 | 0x436cac | (unique, 0xc000, 8) = ptradd((unique, 0x10000291, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000291, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 157 | 0x436cb0 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 158 | 0x436cb0 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7b600, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7b600, 4) | inferred |
| 159 | 0x436cb4 | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 160 | 0x436cb4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 161 | 0x436cb4 | (unique, 0x39c00, 4) = phi((unique, 0x100004d4, 4), (unique, 0x100004d8, 4)) | (unique, 0x39c00, 4) | (unique, 0x100004d4, 4), (unique, 0x100004d8, 4) | inferred |
| 162 | 0x436cb4 | (unique, 0x100004d4, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100004d4, 4) | (unique, 0x39c00, 4) | inferred |
| 163 | 0x436cb4 | (unique, 0x100004d8, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x100004d8, 4) | (unique, 0x7b600, 4) | inferred |
| 164 | 0x436cbc | (unique, 0x2200, 1) = int_sless((unique, 0x39c00, 4), (unique, 0x1000006d, 4)) | (unique, 0x2200, 1) | (unique, 0x39c00, 4), (unique, 0x1000006d, 4) | inferred |
| 165 | 0x436cbc | if ((unique, 0x2200, 1)) goto (ram, 0x436cd8, 1) |  | (ram, 0x436cd8, 1), (unique, 0x2200, 1) | inferred |
| 166 | 0x436cc4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 167 | 0x436cc4 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x1f9, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x1f9, 4) | inferred |
| 168 | 0x436cc4 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 169 | 0x436cc4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002b1, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b1, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 170 | 0x436cc8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x436cc8 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0x100002c1, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 172 | 0x436cc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c1, 8), (const, 0x8, 8) | inferred |
| 173 | 0x436ccc | branch((ram, 0x436cd8, 1)) |  | (ram, 0x436cd8, 1) | inferred |
| 174 | 0x436cd4 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 175 | 0x436cd4 | (unique, 0x23700, 8) = ptradd((unique, 0x100002e1, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e1, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 176 | 0x436cd8 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8)... | inferred |
| 177 | 0x436cd8 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 178 | 0x436cd8 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0... | inferred |
| 179 | 0x436cdc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x436cdc | (unique, 0x100002f9, 8) = ptradd((register, 0x4060, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100002f9, 8) | (register, 0x4060, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 181 | 0x436cdc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f9, 8), (const, 0x10, 8) | inferred |
| 182 | 0x436ce4 | *((unique, 0x23700, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4060, 8) | exact |
| 183 | 0x436ce4 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x210, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x210, 4) | inferred |
| 184 | 0x436ce8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x436ce8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 186 | 0x436cec | *((register, 0x4070, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x48f00, 4) | exact |
| 187 | 0x436cec | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x215, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x215, 4) | inferred |
| 188 | 0x436cf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x436cf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x194, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x194, 8) | inferred |
| 190 | 0x436cf4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 191 | 0x436cf4 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x21a, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x21a, 4) | inferred |
| 192 | 0x436cf4 | (unique, 0x10000329, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d0, 8)) | (unique, 0x10000329, 8) | (register, 0x4000, 8), (const, 0x6d0, 8) | inferred |
| 193 | 0x436cf4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000329, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000329, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 194 | 0x436cf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x436cf8 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0... | inferred |
| 196 | 0x436cf8 | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 197 | 0x436cf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000339, 8), (const, 0x4, 8) | inferred |
| 198 | 0x436cfc | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 199 | 0x436d00 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 200 | 0x436d04 | if ((register, 0x105, 1)) goto (ram, 0x436bec, 1) |  | (ram, 0x436bec, 1), (register, 0x105, 1) | inferred |
| 201 | 0x436d08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x436d08 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 203 | 0x436d08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 204 | 0x436d0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x436d0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 206 | 0x436d10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x436d10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 208 | 0x436d18 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 209 | 0x436d18 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x23c, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x23c, 4) | inferred |
| 210 | 0x436d18 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 211 | 0x436d18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000361, 8), (const, 0x4, 8) | inferred |
| 212 | 0x436d1c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 213 | 0x436d1c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x23e, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x23e, 4) | inferred |
| 214 | 0x436d1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 215 | 0x436d20 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 216 | 0x436d20 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x240, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x240, 4) | inferred |
| 217 | 0x436d20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x194, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x194, 8) | inferred |
| 218 | 0x436d24 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 219 | 0x436d24 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x242, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x242, 4) | inferred |
| 220 | 0x436d24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 221 | 0x436d28 | (ram, 0x95dc54, 4) = copy((ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4) | inferred |
| 222 | 0x436d30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 223 | 0x436d30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 224 | 0x436d30 | (ram, 0x95dc54, 4) = copy((ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4) | inferred |
| 225 | 0x436d30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 226 | 0x436d30 | (ram, 0x95dc54, 4) = copy((ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4) | inferred |
| 227 | 0x436d30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 228 | 0x436d34 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 229 | 0x436d34 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 230 | 0x436d34 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 231 | 0x436d34 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 232 | 0x436d3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x436d3c | (unique, 0x100003b9, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003b9, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 234 | 0x436d3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b9, 8), (const, 0x8, 8) | inferred |
| 235 | 0x436d40 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 236 | 0x436d44 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 237 | 0x436d44 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x122, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x122, 4) | inferred |
| 238 | 0x436d44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 239 | 0x436d48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x436d48 | (unique, 0x100003d9, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 241 | 0x436d48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d9, 8), (const, 0xc, 8) | inferred |
| 242 | 0x436d4c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 243 | 0x436d4c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x127, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x127, 4) | inferred |
| 244 | 0x436d4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x194, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x194, 8) | inferred |
| 245 | 0x436d50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x436d50 | (unique, 0x100003f1, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003f1, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 247 | 0x436d50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f1, 8), (const, 0x18, 8) | inferred |
| 248 | 0x436d54 | (unique, 0x79a00, 4) = (register, 0x4060, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (register, 0x4060, 4), (register, 0x4058, 4) | exact |
| 249 | 0x436d54 | (register, 0x4048, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4048, 8) | (unique, 0x79a00, 4) | inferred |
| 250 | 0x436d58 | (register, 0x4010, 8) = int_left((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 251 | 0x436d5c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 252 | 0x436d5c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x12f, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x12f, 4) | inferred |
| 253 | 0x436d5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 254 | 0x436d60 | (ram, 0x328e30, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (r... | inferred |
| 255 | 0x436d60 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x131, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x131, 4) | inferred |
| 256 | 0x436d64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x436d64 | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 258 | 0x436d64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000409, 8), (const, 0x4, 8) | inferred |
| 259 | 0x436d6c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | exact |
| 260 | 0x436d70 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 261 | 0x436d70 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x13a, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x13a, 4) | inferred |
| 262 | 0x436d70 | (unique, 0x10000419, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0x10000419, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 263 | 0x436d70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000419, 8), (const, 0x4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x436b40\n0x436b5c"]
    BB1["Block 1\n0x436b60\n0x436b6c"]
    BB2["Block 2\n0x436b78\n0x436b7c"]
    BB3["Block 3\n0x436b80\n0x436b80"]
    BB4["Block 4\n0x436b70\n0x436b74"]
    BB5["Block 5\n0x436b84\n0x436b84"]
    BB6["Block 6\n0x436b88\n0x436b90"]
    BB7["Block 7\n0x436b94\n0x436b94"]
    BB8["Block 8\n0x436b98\n0x436ba0"]
    BB9["Block 9\n0x436ba4\n0x436ba4"]
    BB10["Block 10\n0x436ba8\n0x436bb0"]
    BB11["Block 11\n0x436bb4\n0x436bc8"]
    BB12["Block 12\n0x436bcc\n0x436bd0"]
    BB13["Block 13\n0x436bd4\n0x436be8"]
    BB14["Block 14\n0x436bec\n0x436c08"]
    BB15["Block 15\n0x436c0c\n0x436c14"]
    BB16["Block 16\n0x436c18\n0x436c1c"]
    BB17["Block 17\n0x436c20\n0x436c28"]
    BB18["Block 18\n0x436c2c\n0x436c30"]
    BB19["Block 19\n0x436d28\n0x436d74"]
    BB20["Block 20\n0x436c38\n0x436c3c"]
    BB21["Block 21\n0x436c40\n0x436c44"]
    BB22["Block 22\n0x436c48\n0x436c70"]
    BB23["Block 23\n0x436cd0\n0x436cd4"]
    BB24["Block 24\n0x436c74\n0x436c94"]
    BB25["Block 25\n0x436c94\n0x436c94"]
    BB26["Block 26\n0x436c94\n0x436ca4"]
    BB27["Block 27\n0x436ca8\n0x436cb4"]
    BB28["Block 28\n0x436cb4\n0x436cb4"]
    BB29["Block 29\n0x436cb4\n0x436cbc"]
    BB30["Block 30\n0x436cc0\n0x436ccc"]
    BB31["Block 31\n0x436cd8\n0x436cf4"]
    BB32["Block 32\n0x436cf8\n0x436d04"]
    BB33["Block 33\n0x436d08\n0x436d30"]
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
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB33
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB32
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB31
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x436b40 | 0x436b5c | 0 | 1 |
| 1 | 0x436b60 | 0x436b6c | 2 | 2 |
| 2 | 0x436b78 | 0x436b7c | 1 | 2 |
| 3 | 0x436b80 | 0x436b80 | 1 | 1 |
| 4 | 0x436b70 | 0x436b74 | 1 | 1 |
| 5 | 0x436b84 | 0x436b84 | 2 | 1 |
| 6 | 0x436b88 | 0x436b90 | 2 | 2 |
| 7 | 0x436b94 | 0x436b94 | 1 | 1 |
| 8 | 0x436b98 | 0x436ba0 | 2 | 2 |
| 9 | 0x436ba4 | 0x436ba4 | 1 | 2 |
| 10 | 0x436ba8 | 0x436bb0 | 1 | 1 |
| 11 | 0x436bb4 | 0x436bc8 | 2 | 2 |
| 12 | 0x436bcc | 0x436bd0 | 2 | 2 |
| 13 | 0x436bd4 | 0x436be8 | 1 | 1 |
| 14 | 0x436bec | 0x436c08 | 2 | 2 |
| 15 | 0x436c0c | 0x436c14 | 1 | 2 |
| 16 | 0x436c18 | 0x436c1c | 1 | 2 |
| 17 | 0x436c20 | 0x436c28 | 1 | 2 |
| 18 | 0x436c2c | 0x436c30 | 1 | 2 |
| 19 | 0x436d28 | 0x436d74 | 2 | 0 |
| 20 | 0x436c38 | 0x436c3c | 1 | 2 |
| 21 | 0x436c40 | 0x436c44 | 2 | 2 |
| 22 | 0x436c48 | 0x436c70 | 1 | 2 |
| 23 | 0x436cd0 | 0x436cd4 | 1 | 1 |
| 24 | 0x436c74 | 0x436c94 | 1 | 2 |
| 25 | 0x436c94 | 0x436c94 | 1 | 1 |
| 26 | 0x436c94 | 0x436ca4 | 2 | 2 |
| 27 | 0x436ca8 | 0x436cb4 | 1 | 2 |
| 28 | 0x436cb4 | 0x436cb4 | 1 | 1 |
| 29 | 0x436cb4 | 0x436cbc | 2 | 2 |
| 30 | 0x436cc0 | 0x436ccc | 1 | 1 |
| 31 | 0x436cd8 | 0x436cf4 | 4 | 1 |
| 32 | 0x436cf8 | 0x436d04 | 5 | 2 |
| 33 | 0x436d08 | 0x436d30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x436b40\n0x436b5f"]
    BB1["Block 1\n0x436b60\n0x436b6f"]
    BB2["Block 2\n0x436b70\n0x436b77"]
    BB3["Block 3\n0x436b78\n0x436b7f"]
    BB4["Block 4\n0x436b80\n0x436b83"]
    BB5["Block 5\n0x436b84\n0x436b87"]
    BB6["Block 6\n0x436b88\n0x436b93"]
    BB7["Block 7\n0x436b94\n0x436b97"]
    BB8["Block 8\n0x436b98\n0x436ba3"]
    BB9["Block 9\n0x436ba4\n0x436ba7"]
    BB10["Block 10\n0x436ba8\n0x436bb3"]
    BB11["Block 11\n0x436bb4\n0x436bcb"]
    BB12["Block 12\n0x436bcc\n0x436bd3"]
    BB13["Block 13\n0x436bd4\n0x436beb"]
    BB14["Block 14\n0x436bec\n0x436c0b"]
    BB15["Block 15\n0x436c0c\n0x436c17"]
    BB16["Block 16\n0x436c18\n0x436c1f"]
    BB17["Block 17\n0x436c20\n0x436c2b"]
    BB18["Block 18\n0x436c2c\n0x436c33"]
    BB19["Block 19\n0x436c34\n0x436c37"]
    BB20["Block 20\n0x436c38\n0x436c3f"]
    BB21["Block 21\n0x436c40\n0x436c47"]
    BB22["Block 22\n0x436c48\n0x436c73"]
    BB23["Block 23\n0x436c74\n0x436ca7"]
    BB24["Block 24\n0x436ca8\n0x436cbf"]
    BB25["Block 25\n0x436cc0\n0x436ccf"]
    BB26["Block 26\n0x436cd0\n0x436cd7"]
    BB27["Block 27\n0x436cd8\n0x436cf7"]
    BB28["Block 28\n0x436cf8\n0x436d07"]
    BB29["Block 29\n0x436d08\n0x436d27"]
    BB30["Block 30\n0x436d28\n0x436d33"]
    BB31["Block 31\n0x436d34\n0x436d77"]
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
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB31
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB14
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"UNCONDITIONAL JUMP"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x436b40 | 0x436b5f | 8 |
| 1 | 0x436b60 | 0x436b6f | 4 |
| 2 | 0x436b70 | 0x436b77 | 2 |
| 3 | 0x436b78 | 0x436b7f | 2 |
| 4 | 0x436b80 | 0x436b83 | 1 |
| 5 | 0x436b84 | 0x436b87 | 1 |
| 6 | 0x436b88 | 0x436b93 | 3 |
| 7 | 0x436b94 | 0x436b97 | 1 |
| 8 | 0x436b98 | 0x436ba3 | 3 |
| 9 | 0x436ba4 | 0x436ba7 | 1 |
| 10 | 0x436ba8 | 0x436bb3 | 3 |
| 11 | 0x436bb4 | 0x436bcb | 6 |
| 12 | 0x436bcc | 0x436bd3 | 2 |
| 13 | 0x436bd4 | 0x436beb | 6 |
| 14 | 0x436bec | 0x436c0b | 8 |
| 15 | 0x436c0c | 0x436c17 | 3 |
| 16 | 0x436c18 | 0x436c1f | 2 |
| 17 | 0x436c20 | 0x436c2b | 3 |
| 18 | 0x436c2c | 0x436c33 | 2 |
| 19 | 0x436c34 | 0x436c37 | 1 |
| 20 | 0x436c38 | 0x436c3f | 2 |
| 21 | 0x436c40 | 0x436c47 | 2 |
| 22 | 0x436c48 | 0x436c73 | 11 |
| 23 | 0x436c74 | 0x436ca7 | 13 |
| 24 | 0x436ca8 | 0x436cbf | 6 |
| 25 | 0x436cc0 | 0x436ccf | 4 |
| 26 | 0x436cd0 | 0x436cd7 | 2 |
| 27 | 0x436cd8 | 0x436cf7 | 8 |
| 28 | 0x436cf8 | 0x436d07 | 4 |
| 29 | 0x436d08 | 0x436d27 | 8 |
| 30 | 0x436d28 | 0x436d33 | 3 |
| 31 | 0x436d34 | 0x436d77 | 17 |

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
| 9 | 12 |
| 12 | 13 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 16 | 20 |
| 16 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 26 | 27 |
| 29 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ButtonContainer<100> * |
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
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |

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
| `Update` | `ButtonContainer<100>` | `0x330590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x436d60` | No | Yes | memmove |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949378` | — | — | DATA | No | Yes |
| `0x33059c` | ButtonContainer<100>::Update | ButtonContainer<100> | COMPUTED_CALL | Yes | Yes |
| `0x86dde0` | — | — | INDIRECTION | No | Yes |
| `0x8a2e40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ButtonContainer<100>::Update | ButtonContainer<100> | WRITE | Yes | Yes |

## Class Context: `ButtonContainer<100>`

```mermaid
classDiagram
    class ButtonContainer_100_ {
        OSPointerState[100] curState
        int curX
        int curY
        float curForce
        int systemX
        Update()
        ~ButtonContainer()
        Update()
    }
    note "No inheritance relations found"
```

