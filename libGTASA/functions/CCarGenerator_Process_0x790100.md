# Function: `Process`

> **Qualified Name:** `CCarGenerator::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790100` |
| **Signature** | `void Process(CCarGenerator * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCarGenerator` |
| **Class** | `CCarGenerator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x790100` .. `0x79021b` |

## Function Metadata

**Comment:**

cargen.cpp:483
DWARF DIE: 1120242
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CCarGenerator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790100
 * Qualified namespace: CCarGenerator
 * Class / struct (namespace): CCarGenerator
 * Signature: void Process(CCarGenerator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckIfWithinRangeOfAnyPlayers @ 0x79021c | CCarGenerator
 * CALLEE: DoInternalProcessing @ 0x78f560 | CCarGenerator
 * TYPE: CCarGenerator * | CCarGenerator
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: ushort | ushort
 * TYPE: StorageType * | StorageType
 * TYPE: ulong | ulong
 */

/* cargen.cpp:483
   DWARF DIE: 1120242
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CCarGenerator * this) */

void __thiscall CCarGenerator::Process(CCarGenerator *this)

{
  ushort uVar1;
  Bool8 BVar2;
  ulong uVar3;
  StorageType *pauVar4;
  
                    /* Unresolved local var: CVehicle * pVehicle@[???] */
  uVar1 = this->LatestCarID;
  if (uVar1 == 0xffff) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((((CTheCarGenerators::GenerateEvenIfPlayerIsCloseCounter != '\0') ||
         (this->NextGen <= CTimer::m_snTimeInMilliseconds)) && (this->GenerateCount != 0)) &&
       (BVar2 = CheckIfWithinRangeOfAnyPlayers(this), BVar2 != '\0')) {
      DoInternalProcessing(this);
    }
    uVar1 = this->LatestCarID;
    if (uVar1 == 0xffff) {
      return;
    }
  }
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
  if ((((short)uVar1 < 0) ||
      (uVar3 = (ulong)(long)(short)uVar1 >> 8 & 0xffffff,
      (ushort)CPools::ms_pVehiclePool->m_aFlags[uVar3] != (uVar1 & 0xff))) ||
     (pauVar4 = CPools::ms_pVehiclePool->m_aStorage, pauVar4 + uVar3 == (StorageType *)0x0)) {
    this->LatestCarID = -1;
    return;
  }
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  if (7 < pauVar4[uVar3][0x5a]) {
    return;
  }
  this->LatestCarID = -1;
  this->NextGen = this->NextGen + 60000;
  this->field_0xd = this->field_0xd | 1;
  *(uint8 *)((long)(pauVar4 + uVar3) + 0x618) = '\0';
  *(uint8 *)((long)(pauVar4 + uVar3) + 0x619) = '\0';
  if (-1 < this->VisibleModel) {
    return;
  }
  this->VisibleModel = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790110` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x790110` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x790118` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x79011c` | **CBRANCH** | `` | `(ram, 0x790178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x79012c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xda6635, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x79012c` | **CBRANCH** | `` | `(ram, 0x790148, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x790138` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x790138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x790140` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 9 | `0x790144` | **CBRANCH** | `` | `(ram, 0x790168, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x790148` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x790148` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x79014c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 13 | `0x79014c` | **CBRANCH** | `` | `(ram, 0x790168, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x790154` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x79021c, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x790154` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x790154` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x790154` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x79015c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x79015c` | **CBRANCH** | `` | `(ram, 0x790168, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x790164` | **CALL** | `` | `(ram, 0x78f560, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x790164` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x790164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x790164` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x790168` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x790168` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x790168` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x790168` | **MULTIEQUAL** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x790168` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x790170` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 30 | `0x790174` | **CBRANCH** | `` | `(ram, 0x790210, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x790178` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x790178` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x790178` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x790178` | **MULTIEQUAL** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (ram, 0xda6635, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x79017c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000108, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 36 | `0x79017c` | **CBRANCH** | `` | `(ram, 0x790208, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x79017c` | **CAST** | `(unique, 0x10000108, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 38 | `0x79018c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000010a, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x79018c` | **CAST** | `(unique, 0x1000010a, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 40 | `0x790190` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(unique, 0x1000010c, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 41 | `0x790190` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x82400, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 42 | `0x790190` | **CAST** | `(unique, 0x1000010c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 43 | `0x790194` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x790194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x790198` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x790198` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x79019c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 48 | `0x79019c` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x79019c` | **INT_AND** | `(unique, 0x9400, 2)` | `(unique, 0x4a500, 2), (const, 0xff, 2)` | Bitwise AND |
| 50 | `0x7901a0` | **CBRANCH** | `` | `(ram, 0x790208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7901a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 52 | `0x7901a4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7901ac` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7901b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x7901b0` | **CBRANCH** | `` | `(ram, 0x790208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7901bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x7901bc` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7901bc` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7901bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c8, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7901c4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 61 | `0x7901c4` | **CBRANCH** | `` | `(ram, 0x790210, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7901c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x7901c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7901cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x7901cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7901e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0xea60, 4)` | Integer addition |
| 67 | `0x7901e4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 68 | `0x7901e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 69 | `0x7901e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7901e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7901e8` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7901e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7901ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 74 | `0x7901ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7901ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7901ec` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7901ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7901f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 79 | `0x7901f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7901f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7901f0` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7901f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7901f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x7901f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7901f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7901f4` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7901f4` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7901f4` | **INT_ADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x618, 8)` | Integer addition |
| 89 | `0x7901f4` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x619, 8)` | Integer addition |
| 90 | `0x7901f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x7901f4` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 92 | `0x7901f4` | **CAST** | `(unique, 0x100000f8, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 93 | `0x7901f4` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 94 | `0x7901f4` | **CAST** | `(unique, 0x10000100, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 95 | `0x7901f8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000093, 8)` | Load value from memory address |
| 96 | `0x7901f8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7901fc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 98 | `0x7901fc` | **CBRANCH** | `` | `(ram, 0x790210, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x790200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 100 | `0x790200` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x790200` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x790200` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x790200` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x79020c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 105 | `0x79020c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x79020c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x79020c` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x79020c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x790210` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 110 | `0x790210` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 111 | `0x790210` | **COPY** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1)` | Direct copy/assignment of a value |
| 112 | `0x790218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x790218` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 114 | `0x790218` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 115 | `0x790218` | **COPY** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1)` | Direct copy/assignment of a value |
| 116 | `0x790218` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 117 | `0x790218` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 118 | `0x790218` | **COPY** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1)` | Direct copy/assignment of a value |
| 119 | `0x790218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 120 | `0x790218` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 121 | `0x790218` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 122 | `0x790218` | **COPY** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1)` | Direct copy/assignment of a value |
| 123 | `0x790218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x790218` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 125 | `0x790218` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 126 | `0x790218` | **COPY** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1)` | Direct copy/assignment of a value |
| 127 | `0x790218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 128 | `0x790218` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 129 | `0x790218` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 130 | `0x790218` | **COPY** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1)` | Direct copy/assignment of a value |
| 131 | `0x790218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 69 | 634 | 565 |
| BVar2 | (register, 0x4000, 1) | ? | — | 69 | 72 | 3 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 523 | 653 | 130 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 18 | 523 | 505 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 78 | 523 | 445 |
| pauVar4 | (register, 0x4048, 8) | ? | — | 139 | 646 | 507 |
| uVar3 | (register, 0x4040, 8) | ? | — | 114 | 646 | 532 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCarGenerator * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x4a500, 2) | 0x790178 | CAST@0x79017c, CAST@0x79018c, INT_AND@0x79019c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 35

## Decompiler AST

Nodes: 282 | Edges: 281

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790100 | — |
| block_1 | BlockNode | B1 | 0x790120 | — |
| block_2 | BlockNode | B2 | 0x790130 | — |
| block_3 | BlockNode | B3 | 0x790148 | — |
| block_4 | BlockNode | B4 | 0x790150 | — |
| block_5 | BlockNode | B5 | 0x790160 | — |
| block_6 | BlockNode | B6 | 0x790168 | — |
| block_7 | BlockNode | B7 | 0x790210 | — |
| block_8 | BlockNode | B8 | 0x790178 | — |
| block_9 | BlockNode | B9 | 0x790180 | — |
| block_10 | BlockNode | B10 | 0x7901a4 | — |
| block_11 | BlockNode | B11 | 0x7901b4 | — |
| block_12 | BlockNode | B12 | 0x7901c8 | — |
| block_13 | BlockNode | B13 | 0x790200 | — |
| block_14 | BlockNode | B14 | 0x790210 | — |
| block_15 | BlockNode | B15 | 0x790210 | — |
| block_16 | BlockNode | B16 | 0x790208 | — |
| stmt_0 | StmtNode | load | 0x790110 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x790110 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x790118 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x79011c | 3 |
| expr_7 | ExprNode | None (ram, 0x790178, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x79012c | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (ram, 0xda6635, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x79012c | 5 |
| expr_11 | ExprNode | None (ram, 0x790148, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x790138 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x790138 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x790140 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x790144 | 9 |
| expr_19 | ExprNode | None (ram, 0x790168, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | load | 0x790148 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x790148 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79014c | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x79014c | 13 |
| expr_27 | ExprNode | None (ram, 0x790168, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | call | 0x790154 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x79021c, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x790154 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x790154 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x790154 | 17 |
| expr_35 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x79015c | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x79015c | 19 |
| expr_39 | ExprNode | None (ram, 0x790168, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | call | 0x790164 | 20 |
| expr_41 | ExprNode | None (ram, 0x78f560, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x790164 | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x4c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x790164 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x790164 | 23 |
| expr_47 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | load | 0x790168 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x790168 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_52 | StmtNode | assignment | 0x790168 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_54 | StmtNode | assignment | 0x790168 | 27 |
| expr_55 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1)... | — | — |
| stmt_56 | StmtNode | assignment | 0x790168 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x790170 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x790174 | 30 |
| expr_61 | ExprNode | None (ram, 0x790210, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x790178 | 31 |
| expr_63 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x790178 | 32 |
| expr_65 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x790178 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x790178 | 34 |
| expr_69 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (ram, 0xda6635, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x79017c | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000108, 2), (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x79017c | 36 |
| expr_73 | ExprNode | None (ram, 0x790208, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x79017c | 37 |
| expr_75 | ExprNode | (unique, 0x10000108, 2) (unique, 0x4a500, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x79018c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x1000010a, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x79018c | 39 |
| expr_79 | ExprNode | (unique, 0x1000010a, 2) (unique, 0x4a500, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x790190 | 40 |
| expr_81 | ExprNode | (unique, 0x82400, 8) (unique, 0x1000010c, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x790190 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x82400, 8), (const, 0xffffff, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x790190 | 42 |
| expr_85 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | load | 0x790194 | 43 |
| expr_87 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x790194 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x790198 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_92 | StmtNode | load | 0x790198 | 46 |
| expr_93 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x79019c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4058, 2), (unique, 0x9400, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x79019c | 48 |
| expr_97 | ExprNode | (register, 0x4058, 2) (unique, 0x4a300, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x79019c | 49 |
| expr_99 | ExprNode | (unique, 0x9400, 2) (unique, 0x4a500, 2), (const, 0xff, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x7901a0 | 50 |
| expr_101 | ExprNode | None (ram, 0x790208, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x7901a4 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7901a4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000063, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7901ac | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | assignment | 0x7901b0 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x7901b0 | 55 |
| expr_111 | ExprNode | None (ram, 0x790208, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x7901bc | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7901bc | 57 |
| expr_115 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x7901bc | 58 |
| expr_117 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7901bc | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c8, 8), (const, 0x5a, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7901c4 | 60 |
| expr_121 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 1), (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x7901c4 | 61 |
| expr_123 | ExprNode | None (ram, 0x790210, 1), (unique, 0x1d00, 1) | — | — |
| stmt_124 | StmtNode | load | 0x7901c8 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7901c8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7901cc | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7901cc | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7901e0 | 66 |
| expr_133 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0xea60, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7901e4 | 67 |
| expr_135 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | store | 0x7901e8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x7901e8 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xbc, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7901e8 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7901e8 | 71 |
| expr_143 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0xbc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7901e8 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | store | 0x7901ec | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7901ec | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xbe, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7901ec | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7901ec | 76 |
| expr_153 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0xbe, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7901ec | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_156 | StmtNode | store | 0x7901f0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7901f0 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xc1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7901f0 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7901f0 | 81 |
| expr_163 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0xc1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7901f0 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_166 | StmtNode | store | 0x7901f4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7901f4 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xc5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7901f4 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7901f4 | 86 |
| expr_173 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0xc5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7901f4 | 87 |
| expr_175 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_176 | StmtNode | assignment | 0x7901f4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x618, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7901f4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x619, 8) | — | — |
| stmt_180 | StmtNode | store | 0x7901f4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7901f4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7901f4 | 92 |
| expr_185 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7901f4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7901f4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000100, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7901f8 | 95 |
| expr_191 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000093, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7901f8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7901fc | 97 |
| expr_195 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_196 | StmtNode | branch | 0x7901fc | 98 |
| expr_197 | ExprNode | None (ram, 0x790210, 1), (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | store | 0x790200 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0xffff, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x790200 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xd0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x790200 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x790200 | 102 |
| expr_205 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0xd0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x790200 | 103 |
| expr_207 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | store | 0x79020c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x79020c | 105 |
| expr_211 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xe2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x79020c | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x79020c | 107 |
| expr_215 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0xe2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x79020c | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x790210 | 109 |
| expr_219 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x790210 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x790210 | 111 |
| expr_223 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1) | — | — |
| stmt_224 | StmtNode | return | 0x790218 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x790218 | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x790218 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x790218 | 115 |
| expr_231 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x790218 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x790218 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x790218 | 118 |
| expr_237 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1) | — | — |
| stmt_238 | StmtNode | return | 0x790218 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x790218 | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x790218 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x790218 | 122 |
| expr_245 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1) | — | — |
| stmt_246 | StmtNode | return | 0x790218 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x790218 | 124 |
| expr_249 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x790218 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x790218 | 126 |
| expr_253 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1) | — | — |
| stmt_254 | StmtNode | return | 0x790218 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x790218 | 128 |
| expr_257 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x790218 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x790218 | 130 |
| expr_261 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1) | — | — |
| stmt_262 | StmtNode | return | 0x790218 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790110 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x790110 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x790118 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 3 | 0x79011c | if ((register, 0x108, 1)) goto (ram, 0x790178, 1) |  | (ram, 0x790178, 1), (register, 0x108, 1) | inferred |
| 4 | 0x79012c | (unique, 0x31300, 1) = int_notequal((ram, 0xda6635, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xda6635, 1), (const, 0x0, 1) | inferred |
| 5 | 0x79012c | if ((unique, 0x31300, 1)) goto (ram, 0x790148, 1) |  | (ram, 0x790148, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x790138 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x790138 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 8 | 0x790140 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 9 | 0x790144 | if ((register, 0x105, 1)) goto (ram, 0x790168, 1) |  | (ram, 0x790168, 1), (register, 0x105, 1) | inferred |
| 10 | 0x790148 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x790148 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 12 | 0x79014c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 13 | 0x79014c | if ((unique, 0x31500, 1)) goto (ram, 0x790168, 1) |  | (ram, 0x790168, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x790154 | (register, 0x4000, 1) = (ram, 0x79021c, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x79021c, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x790154 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x45, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x45, 4) | inferred |
| 16 | 0x790154 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 17 | 0x790154 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x45, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x45, 4) | inferred |
| 18 | 0x79015c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 19 | 0x79015c | if ((unique, 0x31500, 1)) goto (ram, 0x790168, 1) |  | (ram, 0x790168, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x790164 | (ram, 0x78f560, 8)((register, 0x4000, 8)) |  | (ram, 0x78f560, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x790164 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x4c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x4c, 4) | inferred |
| 22 | 0x790164 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 23 | 0x790164 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x4c, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x4c, 4) | inferred |
| 24 | 0x790168 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x790168 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 26 | 0x790168 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 27 | 0x790168 | (ram, 0xda6635, 1) = phi((ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0... | inferred |
| 28 | 0x790168 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x790170 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 30 | 0x790174 | if ((register, 0x108, 1)) goto (ram, 0x790210, 1) |  | (ram, 0x790210, 1), (register, 0x108, 1) | inferred |
| 31 | 0x790178 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 32 | 0x790178 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 33 | 0x790178 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 34 | 0x790178 | (ram, 0xda6635, 1) = phi((ram, 0xda6635, 1), (ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (ram, 0xda6635, 1) | inferred |
| 35 | 0x79017c | (unique, 0x30c00, 1) = int_sless((unique, 0x10000108, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000108, 2), (const, 0x0, 2) | inferred |
| 36 | 0x79017c | if ((unique, 0x30c00, 1)) goto (ram, 0x790208, 1) |  | (ram, 0x790208, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x79017c | (unique, 0x10000108, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000108, 2) | (unique, 0x4a500, 2) | inferred |
| 38 | 0x79018c | (register, 0x4040, 8) = int_sext((unique, 0x1000010a, 2)) | (register, 0x4040, 8) | (unique, 0x1000010a, 2) | inferred |
| 39 | 0x79018c | (unique, 0x1000010a, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000010a, 2) | (unique, 0x4a500, 2) | inferred |
| 40 | 0x790190 | (unique, 0x82400, 8) = int_right((unique, 0x1000010c, 8), (const, 0x8, 8)) | (unique, 0x82400, 8) | (unique, 0x1000010c, 8), (const, 0x8, 8) | inferred |
| 41 | 0x790190 | (register, 0x4040, 8) = int_and((unique, 0x82400, 8), (const, 0xffffff, 8)) | (register, 0x4040, 8) | (unique, 0x82400, 8), (const, 0xffffff, 8) | inferred |
| 42 | 0x790190 | (unique, 0x1000010c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000010c, 8) | (register, 0x4040, 8) | inferred |
| 43 | 0x790194 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x790194 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 45 | 0x790198 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 46 | 0x790198 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x79019c | (register, 0x108, 1) = int_notequal((register, 0x4058, 2), (unique, 0x9400, 2)) | (register, 0x108, 1) | (register, 0x4058, 2), (unique, 0x9400, 2) | inferred |
| 48 | 0x79019c | (register, 0x4058, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 2) | (unique, 0x4a300, 1) | inferred |
| 49 | 0x79019c | (unique, 0x9400, 2) = int_and((unique, 0x4a500, 2), (const, 0xff, 2)) | (unique, 0x9400, 2) | (unique, 0x4a500, 2), (const, 0xff, 2) | inferred |
| 50 | 0x7901a0 | if ((register, 0x108, 1)) goto (ram, 0x790208, 1) |  | (ram, 0x790208, 1), (register, 0x108, 1) | inferred |
| 51 | 0x7901a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 52 | 0x7901a4 | (unique, 0x10000063, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7901ac | (register, 0x4050, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 54 | 0x7901b0 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7901b0 | if ((unique, 0x31600, 1)) goto (ram, 0x790208, 1) |  | (ram, 0x790208, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x7901bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x7901bc | (unique, 0x100000c0, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)) | (unique, 0x100000c0, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 58 | 0x7901bc | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7901bc | (unique, 0xbc00, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x5a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c8, 8), (const, 0x5a, 8), (const, 0x1, 8) | inferred |
| 60 | 0x7901c4 | (unique, 0x1d00, 1) = int_less((const, 0x7, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0x7, 1), (unique, 0x4a100, 1) | inferred |
| 61 | 0x7901c4 | if ((unique, 0x1d00, 1)) goto (ram, 0x790210, 1) |  | (ram, 0x790210, 1), (unique, 0x1d00, 1) | inferred |
| 62 | 0x7901c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x7901c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 64 | 0x7901cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x7901cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 66 | 0x7901e0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0xea60, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0xea60, 4) | exact |
| 67 | 0x7901e4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 68 | 0x7901e8 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 69 | 0x7901e8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xbc, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xbc, 4) | inferred |
| 70 | 0x7901e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 71 | 0x7901e8 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0xbc, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0xbc, 4) | inferred |
| 72 | 0x7901e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 73 | 0x7901ec | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 74 | 0x7901ec | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xbe, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xbe, 4) | inferred |
| 75 | 0x7901ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 76 | 0x7901ec | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0xbe, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0xbe, 4) | inferred |
| 77 | 0x7901ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 78 | 0x7901f0 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 79 | 0x7901f0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xc1, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xc1, 4) | inferred |
| 80 | 0x7901f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 81 | 0x7901f0 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0xc1, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0xc1, 4) | inferred |
| 82 | 0x7901f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 83 | 0x7901f4 | *((unique, 0x100000f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1) | exact |
| 84 | 0x7901f4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xc5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xc5, 4) | inferred |
| 85 | 0x7901f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 86 | 0x7901f4 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0xc5, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0xc5, 4) | inferred |
| 87 | 0x7901f4 | (unique, 0x100000e0, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)) | (unique, 0x100000e0, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 88 | 0x7901f4 | (unique, 0x1000011c, 8) = (unique, 0x10000114, 8) + (const, 0x618, 8) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x618, 8) | exact |
| 89 | 0x7901f4 | (unique, 0x1000012c, 8) = (unique, 0x10000124, 8) + (const, 0x619, 8) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x619, 8) | exact |
| 90 | 0x7901f4 | *((unique, 0x10000100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1) | exact |
| 91 | 0x7901f4 | (unique, 0x10000114, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000e0, 8) | inferred |
| 92 | 0x7901f4 | (unique, 0x100000f8, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x100000f8, 8) | (unique, 0x1000011c, 8) | inferred |
| 93 | 0x7901f4 | (unique, 0x10000124, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000e0, 8) | inferred |
| 94 | 0x7901f4 | (unique, 0x10000100, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x10000100, 8) | (unique, 0x1000012c, 8) | inferred |
| 95 | 0x7901f8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000093, 8) | exact |
| 96 | 0x7901f8 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7901fc | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 98 | 0x7901fc | if ((unique, 0x30c00, 1)) goto (ram, 0x790210, 1) |  | (ram, 0x790210, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x790200 | *((unique, 0x1000009b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0xffff, 2) | exact |
| 100 | 0x790200 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xd0, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xd0, 4) | inferred |
| 101 | 0x790200 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd0, 4) | inferred |
| 102 | 0x790200 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0xd0, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0xd0, 4) | inferred |
| 103 | 0x790200 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x79020c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 105 | 0x79020c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe2, 4) | inferred |
| 106 | 0x79020c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe2, 4) | inferred |
| 107 | 0x79020c | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0xe2, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0xe2, 4) | inferred |
| 108 | 0x79020c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 109 | 0x790210 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 110 | 0x790210 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 111 | 0x790210 | (ram, 0xda6635, 1) = copy((ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1) | inferred |
| 112 | 0x790218 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x790218 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 114 | 0x790218 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 115 | 0x790218 | (ram, 0xda6635, 1) = copy((ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1) | inferred |
| 116 | 0x790218 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 117 | 0x790218 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 118 | 0x790218 | (ram, 0xda6635, 1) = copy((ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1) | inferred |
| 119 | 0x790218 | return  |  | (const, 0x0, 8) | inferred |
| 120 | 0x790218 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 121 | 0x790218 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 122 | 0x790218 | (ram, 0xda6635, 1) = copy((ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1) | inferred |
| 123 | 0x790218 | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x790218 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 125 | 0x790218 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 126 | 0x790218 | (ram, 0xda6635, 1) = copy((ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1) | inferred |
| 127 | 0x790218 | return  |  | (const, 0x0, 8) | inferred |
| 128 | 0x790218 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 129 | 0x790218 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 130 | 0x790218 | (ram, 0xda6635, 1) = copy((ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1) | inferred |
| 131 | 0x790218 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x790100\n0x79011c"]
    BB1["Block 1\n0x790120\n0x79012c"]
    BB2["Block 2\n0x790130\n0x790144"]
    BB3["Block 3\n0x790148\n0x79014c"]
    BB4["Block 4\n0x790150\n0x79015c"]
    BB5["Block 5\n0x790160\n0x790164"]
    BB6["Block 6\n0x790168\n0x790174"]
    BB7["Block 7\n0x790210\n0x790218"]
    BB8["Block 8\n0x790178\n0x79017c"]
    BB9["Block 9\n0x790180\n0x7901a0"]
    BB10["Block 10\n0x7901a4\n0x7901b0"]
    BB11["Block 11\n0x7901b4\n0x7901c4"]
    BB12["Block 12\n0x7901c8\n0x7901fc"]
    BB13["Block 13\n0x790200\n0x790218"]
    BB14["Block 14\n0x790210\n0x790218"]
    BB15["Block 15\n0x790210\n0x790218"]
    BB16["Block 16\n0x790208\n0x790218"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790100 | 0x79011c | 0 | 2 |
| 1 | 0x790120 | 0x79012c | 1 | 2 |
| 2 | 0x790130 | 0x790144 | 1 | 2 |
| 3 | 0x790148 | 0x79014c | 2 | 2 |
| 4 | 0x790150 | 0x79015c | 1 | 2 |
| 5 | 0x790160 | 0x790164 | 1 | 1 |
| 6 | 0x790168 | 0x790174 | 4 | 2 |
| 7 | 0x790210 | 0x790218 | 1 | 0 |
| 8 | 0x790178 | 0x79017c | 2 | 2 |
| 9 | 0x790180 | 0x7901a0 | 1 | 2 |
| 10 | 0x7901a4 | 0x7901b0 | 1 | 2 |
| 11 | 0x7901b4 | 0x7901c4 | 1 | 2 |
| 12 | 0x7901c8 | 0x7901fc | 1 | 2 |
| 13 | 0x790200 | 0x790218 | 1 | 0 |
| 14 | 0x790210 | 0x790218 | 1 | 0 |
| 15 | 0x790210 | 0x790218 | 1 | 0 |
| 16 | 0x790208 | 0x790218 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x790100\n0x79011f"]
    BB1["Block 1\n0x790120\n0x79012f"]
    BB2["Block 2\n0x790130\n0x790147"]
    BB3["Block 3\n0x790148\n0x79014f"]
    BB4["Block 4\n0x790150\n0x79015f"]
    BB5["Block 5\n0x790160\n0x790167"]
    BB6["Block 6\n0x790168\n0x790177"]
    BB7["Block 7\n0x790178\n0x79017f"]
    BB8["Block 8\n0x790180\n0x7901a3"]
    BB9["Block 9\n0x7901a4\n0x7901b3"]
    BB10["Block 10\n0x7901b4\n0x7901c7"]
    BB11["Block 11\n0x7901c8\n0x7901ff"]
    BB12["Block 12\n0x790200\n0x790207"]
    BB13["Block 13\n0x790208\n0x79020f"]
    BB14["Block 14\n0x790210\n0x79021b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790100 | 0x79011f | 8 |
| 1 | 0x790120 | 0x79012f | 4 |
| 2 | 0x790130 | 0x790147 | 6 |
| 3 | 0x790148 | 0x79014f | 2 |
| 4 | 0x790150 | 0x79015f | 4 |
| 5 | 0x790160 | 0x790167 | 2 |
| 6 | 0x790168 | 0x790177 | 4 |
| 7 | 0x790178 | 0x79017f | 2 |
| 8 | 0x790180 | 0x7901a3 | 9 |
| 9 | 0x7901a4 | 0x7901b3 | 4 |
| 10 | 0x7901b4 | 0x7901c7 | 5 |
| 11 | 0x7901c8 | 0x7901ff | 14 |
| 12 | 0x790200 | 0x790207 | 2 |
| 13 | 0x790208 | 0x79020f | 2 |
| 14 | 0x790210 | 0x79021b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 0 | 15 |
| 8 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCarGenerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79021c, 8) |
| call_arg | callee: (ram, 0x78f560, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    CheckIfWithinRangeOfAnyPlayers_callee["CheckIfWithinRangeOfAnyPlayers"]
    Process -->|"call"| CheckIfWithinRangeOfAnyPlayers_callee
    DoInternalProcessing_callee["DoInternalProcessing"]
    Process -->|"call"| DoInternalProcessing_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CTheCarGenerators` | `0x790560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckIfWithinRangeOfAnyPlayers` | `CCarGenerator` | `0x79021c` | `0x790154` | No | No |  |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` | `0x790164` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885040` | — | — | INDIRECTION | No | Yes |
| `0x904848` | — | — | DATA | No | Yes |
| `0x7905c4` | CTheCarGenerators::Process | CTheCarGenerators | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarGenerator::Process | CCarGenerator | WRITE | Yes | Yes |

## Class Context: `CCarGenerator`

```mermaid
classDiagram
    class CCarGenerator {
        Int16 VisibleModel
        uint8 car_remap1
        uint8 car_remap2
        Int16 nX
        Int16 nY
        SwitchOn()
        SwitchOff()
        SwitchOff()
        SwitchOn()
        CalcNextGen()
    }
    note "No inheritance relations found"
```

