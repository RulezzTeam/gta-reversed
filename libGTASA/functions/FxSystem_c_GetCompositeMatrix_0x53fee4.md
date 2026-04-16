# Function: `GetCompositeMatrix`

> **Qualified Name:** `FxSystem_c::GetCompositeMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53fee4` |
| **Signature** | `void GetCompositeMatrix(FxSystem_c * this, RwMatrix * compMat)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x53fee4` .. `0x53ff5b` |

## Function Metadata

**Comment:**

fxSystem.cpp:1006
DWARF DIE: 78da4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetCompositeMatrix(FxSystem_c * this, RwMatrix * compMat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53fee4
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void GetCompositeMatrix(FxSystem_c * this, RwMatrix * compMat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestMatrix @ 0x3205f0 | (global)
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* fxSystem.cpp:1006
   DWARF DIE: 78da4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetCompositeMatrix(FxSystem_c * this, RwMatrix * compMat) */

void __thiscall FxSystem_c::GetCompositeMatrix(FxSystem_c *this,RwMatrix *compMat)

{
  RwMatrix *pTempMatrix;
  RwReal RVar1;
  RwReal RVar2;
  
  pTempMatrix = &this->m_offsetMat;
  TestMatrix(pTempMatrix);
  if (this->m_parentMat == (RwMatrix *)0x0) {
    RVar1 = (this->m_offsetMat).pos.x;
    RVar2 = (this->m_offsetMat).pos.y;
    *(undefined8 *)&(compMat->pos).z = *(undefined8 *)&(this->m_offsetMat).pos.z;
    (compMat->pos).x = RVar1;
    (compMat->pos).y = RVar2;
    RVar1 = (this->m_offsetMat).at.x;
    RVar2 = (this->m_offsetMat).at.y;
    *(undefined8 *)&(compMat->at).z = *(undefined8 *)&(this->m_offsetMat).at.z;
    (compMat->at).x = RVar1;
    (compMat->at).y = RVar2;
    RVar1 = (this->m_offsetMat).up.x;
    RVar2 = (this->m_offsetMat).up.y;
    *(undefined8 *)&(compMat->up).z = *(undefined8 *)&(this->m_offsetMat).up.z;
    (compMat->up).x = RVar1;
    (compMat->up).y = RVar2;
    RVar1 = (pTempMatrix->right).x;
    RVar2 = (pTempMatrix->right).y;
    *(undefined8 *)&(compMat->right).z = *(undefined8 *)&(this->m_offsetMat).right.z;
    (compMat->right).x = RVar1;
    (compMat->right).y = RVar2;
  }
  else {
    TestMatrix(this->m_parentMat);
    RwMatrixMultiply(compMat,pTempMatrix,this->m_parentMat);
  }
  TestMatrix(compMat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53fef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53ff04` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x53ff08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x53ff08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53ff0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x53ff0c` | **CBRANCH** | `` | `(ram, 0x53ff28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53ff10` | **CALL** | `` | `(ram, 0x3205f0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x53ff14` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x53ff14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53ff20` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 10 | `0x53ff24` | **BRANCH** | `` | `(ram, 0x53ff48, 1)` | Unconditional jump to target address |
| 11 | `0x53ff28` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033c, 8)` | Load value from memory address |
| 12 | `0x53ff28` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53ff28` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000008c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53ff28` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53ff28` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x53ff28` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53ff28` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53ff28` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53ff28` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53ff28` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53ff28` | **LOAD** | `(unique, 0x1000021c, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 22 | `0x53ff28` | **LOAD** | `(unique, 0x10000220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 23 | `0x53ff28` | **CAST** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 24 | `0x53ff2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000344, 8), (register, 0x5008, 8)` | Store value to memory address |
| 25 | `0x53ff2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x1000021c, 4)` | Store value to memory address |
| 26 | `0x53ff2c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x53ff2c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53ff2c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x53ff2c` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x53ff2c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x53ff2c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x53ff2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8), (unique, 0x10000220, 4)` | Store value to memory address |
| 33 | `0x53ff2c` | **CAST** | `(unique, 0x10000344, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 34 | `0x53ff30` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034c, 8)` | Load value from memory address |
| 35 | `0x53ff30` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x53ff30` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x100000c4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x53ff30` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x1000017c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x53ff30` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x53ff30` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x53ff30` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x53ff30` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x53ff30` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x53ff30` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x53ff30` | **LOAD** | `(unique, 0x10000274, 4)` | `(const, 0x1b1, 4), (unique, 0x10000254, 8)` | Load value from memory address |
| 45 | `0x53ff30` | **LOAD** | `(unique, 0x10000278, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8)` | Load value from memory address |
| 46 | `0x53ff30` | **CAST** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 47 | `0x53ff34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000354, 8), (register, 0x5008, 8)` | Store value to memory address |
| 48 | `0x53ff34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000284, 8), (unique, 0x10000274, 4)` | Store value to memory address |
| 49 | `0x53ff34` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x53ff34` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x53ff34` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x53ff34` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x53ff34` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x53ff34` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x53ff34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000294, 8), (unique, 0x10000278, 4)` | Store value to memory address |
| 56 | `0x53ff34` | **CAST** | `(unique, 0x10000354, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 57 | `0x53ff38` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035c, 8)` | Load value from memory address |
| 58 | `0x53ff38` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x53ff38` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x100000fc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x53ff38` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x1000019c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x53ff38` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x53ff38` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000029c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x53ff38` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x53ff38` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x53ff38` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x53ff38` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x53ff38` | **LOAD** | `(unique, 0x100002cc, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8)` | Load value from memory address |
| 68 | `0x53ff38` | **LOAD** | `(unique, 0x100002d0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8)` | Load value from memory address |
| 69 | `0x53ff38` | **CAST** | `(unique, 0x1000035c, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 70 | `0x53ff3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000364, 8), (register, 0x5008, 8)` | Store value to memory address |
| 71 | `0x53ff3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8), (unique, 0x100002cc, 4)` | Store value to memory address |
| 72 | `0x53ff3c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x53ff3c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x53ff3c` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x53ff3c` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x53ff3c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x53ff3c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x53ff3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8), (unique, 0x100002d0, 4)` | Store value to memory address |
| 79 | `0x53ff3c` | **CAST** | `(unique, 0x10000364, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 80 | `0x53ff40` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8)` | Load value from memory address |
| 81 | `0x53ff40` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x53ff40` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x53ff40` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x100001b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x53ff40` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x53ff40` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x53ff40` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x53ff40` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x53ff40` | **LOAD** | `(unique, 0x10000314, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8)` | Load value from memory address |
| 89 | `0x53ff40` | **LOAD** | `(unique, 0x10000318, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 90 | `0x53ff40` | **CAST** | `(unique, 0x1000036c, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 91 | `0x53ff44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000374, 8), (register, 0x5008, 8)` | Store value to memory address |
| 92 | `0x53ff44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000324, 8), (unique, 0x10000314, 4)` | Store value to memory address |
| 93 | `0x53ff44` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x53ff44` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x53ff44` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x53ff44` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x53ff44` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x53ff44` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000032c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x53ff44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000334, 8), (unique, 0x10000318, 4)` | Store value to memory address |
| 100 | `0x53ff44` | **CAST** | `(unique, 0x10000374, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 101 | `0x53ff58` | **CALL** | `` | `(ram, 0x3205f0, 8), (register, 0x4008, 8)` | Direct function call |
| 102 | `0x53ff58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (unique, 0x10000220, 4) | ? | — | 260 | 265 | 5 |
| RVar2 | (unique, 0x10000278, 4) | ? | — | 273 | 278 | 5 |
| RVar2 | (unique, 0x100002d0, 4) | ? | — | 286 | 291 | 5 |
| RVar2 | (unique, 0x10000318, 4) | ? | — | 297 | 302 | 5 |
| compMat | (register, 0x4008, 8) | ? | — | 45 | 300 | 255 |
| pTempMatrix | (unique, 0x23700, 8) | ? | — | 33 | 294 | 261 |
| RVar1 | (unique, 0x1000021c, 4) | ? | — | 110 | 259 | 149 |
| RVar1 | (unique, 0x10000274, 4) | ? | — | 113 | 272 | 159 |
| RVar1 | (unique, 0x100002cc, 4) | ? | — | 116 | 285 | 169 |
| RVar1 | (unique, 0x10000314, 4) | ? | — | 119 | 296 | 177 |
| this | (register, 0x4000, 8) | ? | — | 204 | 282 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| compMat | RwMatrix * | 1 |
| this | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 48

## Decompiler AST

Nodes: 211 | Edges: 210

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53fee4 | — |
| block_1 | BlockNode | B1 | 0x53ff28 | — |
| block_2 | BlockNode | B2 | 0x53ff10 | — |
| block_3 | BlockNode | B3 | 0x53ff48 | — |
| stmt_0 | StmtNode | assignment | 0x53fef8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | call | 0x53ff04 | 1 |
| expr_3 | ExprNode | None (ram, 0x3205f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | load | 0x53ff08 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53ff08 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53ff0c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x53ff0c | 5 |
| expr_11 | ExprNode | None (ram, 0x53ff28, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x53ff10 | 6 |
| expr_13 | ExprNode | None (ram, 0x3205f0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x53ff14 | 7 |
| expr_15 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53ff14 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | call | 0x53ff20 | 9 |
| expr_19 | ExprNode | None (ram, 0x330c30, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_20 | StmtNode | branch | 0x53ff24 | 10 |
| expr_21 | ExprNode | None (ram, 0x53ff48, 1) | — | — |
| stmt_22 | StmtNode | load | 0x53ff28 | 11 |
| expr_23 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000033c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53ff28 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53ff28 | 13 |
| expr_27 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000008c, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53ff28 | 14 |
| expr_29 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53ff28 | 15 |
| expr_31 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53ff28 | 16 |
| expr_33 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53ff28 | 17 |
| expr_35 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53ff28 | 18 |
| expr_37 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53ff28 | 19 |
| expr_39 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53ff28 | 20 |
| expr_41 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x53ff28 | 21 |
| expr_43 | ExprNode | (unique, 0x1000021c, 4) (const, 0x1b1, 4), (unique, 0x100001fc, 8) | — | — |
| stmt_44 | StmtNode | load | 0x53ff28 | 22 |
| expr_45 | ExprNode | (unique, 0x10000220, 4) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53ff28 | 23 |
| expr_47 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000024, 8) | — | — |
| stmt_48 | StmtNode | store | 0x53ff2c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000344, 8), (register, 0x5008, 8) | — | — |
| stmt_50 | StmtNode | store | 0x53ff2c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x1000021c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x53ff2c | 26 |
| expr_53 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53ff2c | 27 |
| expr_55 | ExprNode | (unique, 0x10000044, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53ff2c | 28 |
| expr_57 | ExprNode | (unique, 0x10000224, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53ff2c | 29 |
| expr_59 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53ff2c | 30 |
| expr_61 | ExprNode | (unique, 0x10000234, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53ff2c | 31 |
| expr_63 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x53ff2c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023c, 8), (unique, 0x10000220, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53ff2c | 33 |
| expr_67 | ExprNode | (unique, 0x10000344, 8) (unique, 0x10000044, 8) | — | — |
| stmt_68 | StmtNode | load | 0x53ff30 | 34 |
| expr_69 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000034c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53ff30 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x53ff30 | 36 |
| expr_73 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x100000c4, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53ff30 | 37 |
| expr_75 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x1000017c, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x53ff30 | 38 |
| expr_77 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53ff30 | 39 |
| expr_79 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53ff30 | 40 |
| expr_81 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x53ff30 | 41 |
| expr_83 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x53ff30 | 42 |
| expr_85 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x53ff30 | 43 |
| expr_87 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x53ff30 | 44 |
| expr_89 | ExprNode | (unique, 0x10000274, 4) (const, 0x1b1, 4), (unique, 0x10000254, 8) | — | — |
| stmt_90 | StmtNode | load | 0x53ff30 | 45 |
| expr_91 | ExprNode | (unique, 0x10000278, 4) (const, 0x1b1, 4), (unique, 0x1000026c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53ff30 | 46 |
| expr_93 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_94 | StmtNode | store | 0x53ff34 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000354, 8), (register, 0x5008, 8) | — | — |
| stmt_96 | StmtNode | store | 0x53ff34 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000284, 8), (unique, 0x10000274, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x53ff34 | 49 |
| expr_99 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53ff34 | 50 |
| expr_101 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53ff34 | 51 |
| expr_103 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53ff34 | 52 |
| expr_105 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x53ff34 | 53 |
| expr_107 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53ff34 | 54 |
| expr_109 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000028c, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x53ff34 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000294, 8), (unique, 0x10000278, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x53ff34 | 56 |
| expr_113 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_114 | StmtNode | load | 0x53ff38 | 57 |
| expr_115 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000035c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x53ff38 | 58 |
| expr_117 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x53ff38 | 59 |
| expr_119 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100000fc, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x53ff38 | 60 |
| expr_121 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000019c, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x53ff38 | 61 |
| expr_123 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x53ff38 | 62 |
| expr_125 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000029c, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x53ff38 | 63 |
| expr_127 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x53ff38 | 64 |
| expr_129 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x53ff38 | 65 |
| expr_131 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002b4, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x53ff38 | 66 |
| expr_133 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x53ff38 | 67 |
| expr_135 | ExprNode | (unique, 0x100002cc, 4) (const, 0x1b1, 4), (unique, 0x100002ac, 8) | — | — |
| stmt_136 | StmtNode | load | 0x53ff38 | 68 |
| expr_137 | ExprNode | (unique, 0x100002d0, 4) (const, 0x1b1, 4), (unique, 0x100002c4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x53ff38 | 69 |
| expr_139 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x10000034, 8) | — | — |
| stmt_140 | StmtNode | store | 0x53ff3c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000364, 8), (register, 0x5008, 8) | — | — |
| stmt_142 | StmtNode | store | 0x53ff3c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dc, 8), (unique, 0x100002cc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x53ff3c | 72 |
| expr_145 | ExprNode | (unique, 0x10000114, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x53ff3c | 73 |
| expr_147 | ExprNode | (unique, 0x10000054, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53ff3c | 74 |
| expr_149 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53ff3c | 75 |
| expr_151 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002d4, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x53ff3c | 76 |
| expr_153 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x53ff3c | 77 |
| expr_155 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | store | 0x53ff3c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ec, 8), (unique, 0x100002d0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x53ff3c | 79 |
| expr_159 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000054, 8) | — | — |
| stmt_160 | StmtNode | load | 0x53ff40 | 80 |
| expr_161 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000036c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x53ff40 | 81 |
| expr_163 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x53ff40 | 82 |
| expr_165 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x53ff40 | 83 |
| expr_167 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x100001b4, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x53ff40 | 84 |
| expr_169 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x53ff40 | 85 |
| expr_171 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x53ff40 | 86 |
| expr_173 | ExprNode | (unique, 0x10000304, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x53ff40 | 87 |
| expr_175 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | load | 0x53ff40 | 88 |
| expr_177 | ExprNode | (unique, 0x10000314, 4) (const, 0x1b1, 4), (unique, 0x100002fc, 8) | — | — |
| stmt_178 | StmtNode | load | 0x53ff40 | 89 |
| expr_179 | ExprNode | (unique, 0x10000318, 4) (const, 0x1b1, 4), (unique, 0x1000030c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x53ff40 | 90 |
| expr_181 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_182 | StmtNode | store | 0x53ff44 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000374, 8), (register, 0x5008, 8) | — | — |
| stmt_184 | StmtNode | store | 0x53ff44 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000324, 8), (unique, 0x10000314, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x53ff44 | 93 |
| expr_187 | ExprNode | (unique, 0x10000144, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x53ff44 | 94 |
| expr_189 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x53ff44 | 95 |
| expr_191 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x53ff44 | 96 |
| expr_193 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x53ff44 | 97 |
| expr_195 | ExprNode | (unique, 0x1000032c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x53ff44 | 98 |
| expr_197 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000032c, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | store | 0x53ff44 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000334, 8), (unique, 0x10000318, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x53ff44 | 100 |
| expr_201 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_202 | StmtNode | call | 0x53ff58 | 101 |
| expr_203 | ExprNode | None (ram, 0x3205f0, 8), (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | return | 0x53ff58 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53fef8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 1 | 0x53ff04 | (ram, 0x3205f0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3205f0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x53ff08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x53ff08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x53ff0c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53ff0c | if ((unique, 0x31600, 1)) goto (ram, 0x53ff28, 1) |  | (ram, 0x53ff28, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x53ff10 | (ram, 0x3205f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3205f0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x53ff14 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x53ff14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x53ff20 | (ram, 0x330c30, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x330c30, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (r... | inferred |
| 10 | 0x53ff24 | branch((ram, 0x53ff48, 1)) |  | (ram, 0x53ff48, 1) | inferred |
| 11 | 0x53ff28 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000033c, 8) | exact |
| 12 | 0x53ff28 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 13 | 0x53ff28 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x30, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000008c, 8), (const, 0x30, 8) | inferred |
| 14 | 0x53ff28 | (unique, 0x10000024, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 15 | 0x53ff28 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x53ff28 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x30, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x30, 8) | inferred |
| 17 | 0x53ff28 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 18 | 0x53ff28 | (unique, 0x10000204, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x53ff28 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x30, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x30, 8) | inferred |
| 20 | 0x53ff28 | (unique, 0x10000214, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x4, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (const, 0x4, 8) | inferred |
| 21 | 0x53ff28 | (unique, 0x1000021c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000021c, 4) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 22 | 0x53ff28 | (unique, 0x10000220, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000220, 4) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 23 | 0x53ff28 | (unique, 0x1000033c, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000024, 8) | inferred |
| 24 | 0x53ff2c | *((unique, 0x10000344, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000344, 8), (register, 0x5008, 8) | exact |
| 25 | 0x53ff2c | *((unique, 0x1000022c, 8)) = (unique, 0x1000021c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x1000021c, 4) | exact |
| 26 | 0x53ff2c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 27 | 0x53ff2c | (unique, 0x10000044, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0x10000044, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 28 | 0x53ff2c | (unique, 0x10000224, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000224, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 29 | 0x53ff2c | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 30 | 0x53ff2c | (unique, 0x10000234, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000234, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 31 | 0x53ff2c | (unique, 0x1000023c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x4, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x4, 8) | inferred |
| 32 | 0x53ff2c | *((unique, 0x1000023c, 8)) = (unique, 0x10000220, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023c, 8), (unique, 0x10000220, 4) | exact |
| 33 | 0x53ff2c | (unique, 0x10000344, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x10000344, 8) | (unique, 0x10000044, 8) | inferred |
| 34 | 0x53ff30 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000034c, 8) | exact |
| 35 | 0x53ff30 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x53ff30 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x20, 8)) | (unique, 0x1000017c, 8) | (unique, 0x100000c4, 8), (const, 0x20, 8) | inferred |
| 37 | 0x53ff30 | (unique, 0x1000002c, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (unique, 0x1000017c, 8), (const, 0x8, 8) | inferred |
| 38 | 0x53ff30 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x53ff30 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x20, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x20, 8) | inferred |
| 40 | 0x53ff30 | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 41 | 0x53ff30 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 42 | 0x53ff30 | (unique, 0x10000264, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x20, 8)) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (const, 0x20, 8) | inferred |
| 43 | 0x53ff30 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x4, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x4, 8) | inferred |
| 44 | 0x53ff30 | (unique, 0x10000274, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000274, 4) | (const, 0x1b1, 4), (unique, 0x10000254, 8) | exact |
| 45 | 0x53ff30 | (unique, 0x10000278, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000278, 4) | (const, 0x1b1, 4), (unique, 0x1000026c, 8) | exact |
| 46 | 0x53ff30 | (unique, 0x1000034c, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000002c, 8) | inferred |
| 47 | 0x53ff34 | *((unique, 0x10000354, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000354, 8), (register, 0x5008, 8) | exact |
| 48 | 0x53ff34 | *((unique, 0x10000284, 8)) = (unique, 0x10000274, 4) |  | (const, 0x1b1, 4), (unique, 0x10000284, 8), (unique, 0x10000274, 4) | exact |
| 49 | 0x53ff34 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 50 | 0x53ff34 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0x1000004c, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 51 | 0x53ff34 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000027c, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 52 | 0x53ff34 | (unique, 0x10000284, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 53 | 0x53ff34 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000028c, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 54 | 0x53ff34 | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x4, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000028c, 8), (const, 0x4, 8) | inferred |
| 55 | 0x53ff34 | *((unique, 0x10000294, 8)) = (unique, 0x10000278, 4) |  | (const, 0x1b1, 4), (unique, 0x10000294, 8), (unique, 0x10000278, 4) | exact |
| 56 | 0x53ff34 | (unique, 0x10000354, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000004c, 8) | inferred |
| 57 | 0x53ff38 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000035c, 8) | exact |
| 58 | 0x53ff38 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 59 | 0x53ff38 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x10, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100000fc, 8), (const, 0x10, 8) | inferred |
| 60 | 0x53ff38 | (unique, 0x10000034, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x8, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000019c, 8), (const, 0x8, 8) | inferred |
| 61 | 0x53ff38 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 62 | 0x53ff38 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x10, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000029c, 8), (const, 0x10, 8) | inferred |
| 63 | 0x53ff38 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 64 | 0x53ff38 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 65 | 0x53ff38 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x10, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100002b4, 8), (const, 0x10, 8) | inferred |
| 66 | 0x53ff38 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x4, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (const, 0x4, 8) | inferred |
| 67 | 0x53ff38 | (unique, 0x100002cc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002cc, 4) | (const, 0x1b1, 4), (unique, 0x100002ac, 8) | exact |
| 68 | 0x53ff38 | (unique, 0x100002d0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002d0, 4) | (const, 0x1b1, 4), (unique, 0x100002c4, 8) | exact |
| 69 | 0x53ff38 | (unique, 0x1000035c, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x1000035c, 8) | (unique, 0x10000034, 8) | inferred |
| 70 | 0x53ff3c | *((unique, 0x10000364, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000364, 8), (register, 0x5008, 8) | exact |
| 71 | 0x53ff3c | *((unique, 0x100002dc, 8)) = (unique, 0x100002cc, 4) |  | (const, 0x1b1, 4), (unique, 0x100002dc, 8), (unique, 0x100002cc, 4) | exact |
| 72 | 0x53ff3c | (unique, 0x10000114, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000114, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 73 | 0x53ff3c | (unique, 0x10000054, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0x10000054, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 74 | 0x53ff3c | (unique, 0x100002d4, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002d4, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 75 | 0x53ff3c | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0x0, 8) | inferred |
| 76 | 0x53ff3c | (unique, 0x100002e4, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002e4, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 77 | 0x53ff3c | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x4, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (const, 0x4, 8) | inferred |
| 78 | 0x53ff3c | *((unique, 0x100002ec, 8)) = (unique, 0x100002d0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ec, 8), (unique, 0x100002d0, 4) | exact |
| 79 | 0x53ff3c | (unique, 0x10000364, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x10000364, 8) | (unique, 0x10000054, 8) | inferred |
| 80 | 0x53ff40 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000036c, 8) | exact |
| 81 | 0x53ff40 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 82 | 0x53ff40 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 83 | 0x53ff40 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x8, 8)) | (unique, 0x1000003c, 8) | (unique, 0x100001b4, 8), (const, 0x8, 8) | inferred |
| 84 | 0x53ff40 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 85 | 0x53ff40 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 86 | 0x53ff40 | (unique, 0x10000304, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 87 | 0x53ff40 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x4, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x4, 8) | inferred |
| 88 | 0x53ff40 | (unique, 0x10000314, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000314, 4) | (const, 0x1b1, 4), (unique, 0x100002fc, 8) | exact |
| 89 | 0x53ff40 | (unique, 0x10000318, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000318, 4) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 90 | 0x53ff40 | (unique, 0x1000036c, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x1000036c, 8) | (unique, 0x1000003c, 8) | inferred |
| 91 | 0x53ff44 | *((unique, 0x10000374, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000374, 8), (register, 0x5008, 8) | exact |
| 92 | 0x53ff44 | *((unique, 0x10000324, 8)) = (unique, 0x10000314, 4) |  | (const, 0x1b1, 4), (unique, 0x10000324, 8), (unique, 0x10000314, 4) | exact |
| 93 | 0x53ff44 | (unique, 0x10000144, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x53ff44 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 95 | 0x53ff44 | (unique, 0x1000031c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x53ff44 | (unique, 0x10000324, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 97 | 0x53ff44 | (unique, 0x1000032c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x53ff44 | (unique, 0x10000334, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x4, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000032c, 8), (const, 0x4, 8) | inferred |
| 99 | 0x53ff44 | *((unique, 0x10000334, 8)) = (unique, 0x10000318, 4) |  | (const, 0x1b1, 4), (unique, 0x10000334, 8), (unique, 0x10000318, 4) | exact |
| 100 | 0x53ff44 | (unique, 0x10000374, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000005c, 8) | inferred |
| 101 | 0x53ff58 | (ram, 0x3205f0, 8)((register, 0x4008, 8)) |  | (ram, 0x3205f0, 8), (register, 0x4008, 8) | inferred |
| 102 | 0x53ff58 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x53fee4\n0x53ff0c"]
    BB1["Block 1\n0x53ff28\n0x53ff44"]
    BB2["Block 2\n0x53ff10\n0x53ff24"]
    BB3["Block 3\n0x53ff48\n0x53ff58"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53fee4 | 0x53ff0c | 0 | 2 |
| 1 | 0x53ff28 | 0x53ff44 | 1 | 1 |
| 2 | 0x53ff10 | 0x53ff24 | 1 | 1 |
| 3 | 0x53ff48 | 0x53ff58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x53fee4\n0x53ff0f"]
    BB1["Block 1\n0x53ff10\n0x53ff27"]
    BB2["Block 2\n0x53ff28\n0x53ff47"]
    BB3["Block 3\n0x53ff48\n0x53ff5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53fee4 | 0x53ff0f | 11 |
| 1 | 0x53ff10 | 0x53ff27 | 6 |
| 2 | 0x53ff28 | 0x53ff47 | 8 |
| 3 | 0x53ff48 | 0x53ff5b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | compMat | RwMatrix * |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3205f0, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| global_write | addr: (unique, 0x10000344, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (unique, 0x1000023c, 8) |
| global_write | addr: (unique, 0x10000354, 8) |
| global_write | addr: (unique, 0x10000284, 8) |
| global_write | addr: (unique, 0x10000294, 8) |
| global_write | addr: (unique, 0x10000364, 8) |
| global_write | addr: (unique, 0x100002dc, 8) |
| global_write | addr: (unique, 0x100002ec, 8) |
| global_write | addr: (unique, 0x10000374, 8) |
| global_write | addr: (unique, 0x10000324, 8) |
| global_write | addr: (unique, 0x10000334, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetCompositeMatrix["GetCompositeMatrix"]
    GetCompositeMatrix_caller["GetCompositeMatrix"]
    GetCompositeMatrix_caller --> GetCompositeMatrix
    TestMatrix_callee["TestMatrix"]
    GetCompositeMatrix -->|"call"| TestMatrix_callee
    TestMatrix_callee["TestMatrix"]
    GetCompositeMatrix -->|"call"| TestMatrix_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    GetCompositeMatrix -->|"call"| RwMatrixMultiply_callee
    TestMatrix_callee["TestMatrix"]
    GetCompositeMatrix -->|"call"| TestMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCompositeMatrix` | `FxSystem_c` | `0x322750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestMatrix` | `—` | `0x3205f0` | `0x53ff04` | No | Yes | TestMatrix |
| `TestMatrix` | `—` | `0x3205f0` | `0x53ff10` | No | Yes | TestMatrix |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x53ff20` | No | Yes | RwMatrixMultiply |
| `TestMatrix` | `—` | `0x3205f0` | `0x53ff58` | No | Yes | TestMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942458` | — | — | DATA | No | Yes |
| `0x32275c` | FxSystem_c::GetCompositeMatrix | FxSystem_c | COMPUTED_CALL | Yes | Yes |
| `0x873ec8` | — | — | INDIRECTION | No | Yes |
| `0x8be150` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FxSystem_c::GetCompositeMatrix | FxSystem_c | WRITE | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

