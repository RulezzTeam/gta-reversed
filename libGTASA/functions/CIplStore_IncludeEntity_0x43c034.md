# Function: `IncludeEntity`

> **Qualified Name:** `CIplStore::IncludeEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c034` |
| **Signature** | `void IncludeEntity(int32 index, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x43c034` .. `0x43c10b` |

## Function Metadata

**Comment:**

IplStore.cpp:651
DWARF DIE: 273cf7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43c034
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void IncludeEntity(int32 index, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: StorageType * | StorageType
 */

/* IplStore.cpp:651
   DWARF DIE: 273cf7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CIplStore::IncludeEntity(int32 index,CEntity *pEntity)

{
  byte bVar1;
  StorageType *pauVar2;
  int iVar3;
  
                    /* Unresolved local var: IplDef * pIplDef@[???] */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
  if ((char)ms_pPool->m_aFlags[index] < '\0') {
    pauVar2 = (StorageType *)0x0;
  }
  else {
    pauVar2 = ms_pPool->m_aStorage + index;
  }
  bVar1 = (byte)pEntity->m_info & 7;
  if (bVar1 == 5) {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 index@[???]
                       Begin: inline CDummyPool * GetDummyPool(void) */
                    /* Begin: inline int32 GetJustIndex(CPool<CDummy,_CDummy> * this, CDummy * pT)
                       Unresolved local var: int32 index@[???] */
    iVar3 = (int)((long)pEntity - (long)CPools::ms_pDummyPool->m_aStorage >> 5) * -0x55555555;
    if (iVar3 < *(short *)(*pauVar2 + 0x26)) {
      *(short *)(*pauVar2 + 0x26) = (short)iVar3;
    }
    if (*(short *)(*pauVar2 + 0x28) < iVar3) {
      *(short *)(*pauVar2 + 0x28) = (short)iVar3;
    }
  }
  else if (bVar1 == 1) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 index@[???]
                       Begin: inline CBuildingPool * GetBuildingPool(void) */
                    /* Begin: inline int32 GetJustIndex(CPool<CBuilding,_CBuilding> * this,
                       CBuilding * pT)
                       Unresolved local var: int32 index@[???] */
    iVar3 = (int)((long)pEntity - (long)CPools::ms_pBuildingPool->m_aStorage >> 5) * -0x55555555;
    if (iVar3 < *(short *)(*pauVar2 + 0x22)) {
      *(short *)(*pauVar2 + 0x22) = (short)iVar3;
    }
    if (*(short *)(*pauVar2 + 0x24) < iVar3) {
      *(short *)(*pauVar2 + 0x24) = (short)iVar3;
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43c03c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x43c03c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x43c044` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x43c044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43c048` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x43c048` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x43c04c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000101, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 7 | `0x43c04c` | **CBRANCH** | `` | `(ram, 0x43c060, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x43c04c` | **CAST** | `(unique, 0x10000101, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 9 | `0x43c050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 10 | `0x43c050` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x43c058` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x43c05c` | **BRANCH** | `` | `(ram, 0x43c064, 1)` | Unconditional jump to target address |
| 13 | `0x43c060` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x43c064` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x43c064` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x43c064` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x43c068` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000102, 1), (const, 0x7, 1)` | Bitwise AND |
| 18 | `0x43c068` | **CAST** | `(unique, 0x10000102, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 19 | `0x43c06c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 20 | `0x43c070` | **CBRANCH** | `` | `(ram, 0x43c0c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x43c074` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 22 | `0x43c078` | **CBRANCH** | `` | `(ram, 0x43c108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x43c084` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000133, 8)` | Load value from memory address |
| 24 | `0x43c084` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x43c084` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000081, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x43c084` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 27 | `0x43c094` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 28 | `0x43c094` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x43c098` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000013b, 8), (unique, 0x10000143, 8)` | Integer subtraction |
| 30 | `0x43c098` | **CAST** | `(unique, 0x1000013b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x43c098` | **CAST** | `(unique, 0x10000143, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 32 | `0x43c09c` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 33 | `0x43c0a0` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000002c, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 34 | `0x43c0a4` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x43c0a4` | **SUBPIECE** | `(unique, 0x1000002c, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x43c0a8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 37 | `0x43c0a8` | **CBRANCH** | `` | `(ram, 0x43c0b0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 38 | `0x43c0a8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x43c0ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 40 | `0x43c0ac` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x43c0ac` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x43c0ac` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x43c0ac` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x43c0ac` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000091, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x43c0ac` | **CAST** | `(unique, 0x1000014b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 46 | `0x43c0b0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000153, 8)` | Load value from memory address |
| 47 | `0x43c0b0` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x43c0b0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x43c0b0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x43c0b0` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x43c0b0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a1, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x43c0b0` | **CAST** | `(unique, 0x10000153, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 53 | `0x43c0b4` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x43c0b8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 55 | `0x43c0b8` | **CBRANCH** | `` | `(ram, 0x43c108, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x43c0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 57 | `0x43c0bc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x43c0bc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x43c0bc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x43c0bc` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x43c0bc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b1, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x43c0bc` | **CAST** | `(unique, 0x1000015b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 63 | `0x43c0c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x43c0c0` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 65 | `0x43c0c0` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 66 | `0x43c0c0` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 67 | `0x43c0cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 68 | `0x43c0cc` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x43c0cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c1, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x43c0cc` | **CAST** | `(unique, 0x10000103, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 71 | `0x43c0dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 72 | `0x43c0dc` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x43c0e0` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000010b, 8), (unique, 0x10000113, 8)` | Integer subtraction |
| 74 | `0x43c0e0` | **CAST** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 75 | `0x43c0e0` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 76 | `0x43c0e4` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 77 | `0x43c0e8` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000003c, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 78 | `0x43c0ec` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 79 | `0x43c0ec` | **SUBPIECE** | `(unique, 0x1000003c, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x43c0f0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 81 | `0x43c0f0` | **CBRANCH** | `` | `(ram, 0x43c0f8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 82 | `0x43c0f0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x43c0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 84 | `0x43c0f4` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x43c0f4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x43c0f4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x43c0f4` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x43c0f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d1, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x43c0f4` | **CAST** | `(unique, 0x1000011b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 90 | `0x43c0f8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 91 | `0x43c0f8` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x43c0f8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x43c0f8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x43c0f8` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x43c0f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e1, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x43c0f8` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 97 | `0x43c0fc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 98 | `0x43c100` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 99 | `0x43c100` | **CBRANCH** | `` | `(ram, 0x43c108, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x43c104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 101 | `0x43c104` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x43c104` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x43c104` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x43c104` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x43c104` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f1, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x43c104` | **CAST** | `(unique, 0x1000012b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 107 | `0x43c108` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x43c108` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 109 | `0x43c108` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x43c108` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 111 | `0x43c108` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x43c108` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 113 | `0x43c108` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 312 | 313 | 1 |
| pEntity | (register, 0x4008, 8) | ? | — | 292 | 323 | 31 |
| iVar3 | (register, 0x4048, 4) | ? | — | 122 | 253 | 131 |
| iVar3 | (register, 0x4048, 4) | ? | — | 69 | 248 | 179 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 35 | 257 | 222 |
| pauVar2 | (register, 0x4040, 8) | ? | — | 190 | 310 | 120 |
| pauVar2 | (register, 0x4040, 8) | ? | — | 190 | 295 | 105 |
| pauVar2 | (register, 0x4040, 8) | ? | — | 155 | 190 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar2 | (register, 0x4040, 8) | 0x43c064 | PTRSUB@0x43c0cc, PTRSUB@0x43c0f4, PTRSUB@0x43c0f8, PTRSUB@0x43c104, PTRSUB@0x43c084, PT... |

### SSA Def-Use Graph

Nodes: 8 | Edges: 29

## Decompiler AST

Nodes: 243 | Edges: 242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43c034 | — |
| block_1 | BlockNode | B1 | 0x43c060 | — |
| block_2 | BlockNode | B2 | 0x43c050 | — |
| block_3 | BlockNode | B3 | 0x43c064 | — |
| block_4 | BlockNode | B4 | 0x43c0c4 | — |
| block_5 | BlockNode | B5 | 0x43c0f4 | — |
| block_6 | BlockNode | B6 | 0x43c0f8 | — |
| block_7 | BlockNode | B7 | 0x43c104 | — |
| block_8 | BlockNode | B8 | 0x43c074 | — |
| block_9 | BlockNode | B9 | 0x43c07c | — |
| block_10 | BlockNode | B10 | 0x43c0ac | — |
| block_11 | BlockNode | B11 | 0x43c0b0 | — |
| block_12 | BlockNode | B12 | 0x43c108 | — |
| block_13 | BlockNode | B13 | 0x43c0bc | — |
| stmt_0 | StmtNode | assignment | 0x43c03c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x43c03c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x43c044 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43c044 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43c048 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x43c048 | 5 |
| expr_11 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43c04c | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000101, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x43c04c | 7 |
| expr_15 | ExprNode | None (ram, 0x43c060, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x43c04c | 8 |
| expr_17 | ExprNode | (unique, 0x10000101, 1) (unique, 0x4b700, 1) | — | — |
| stmt_18 | StmtNode | load | 0x43c050 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43c050 | 10 |
| expr_21 | ExprNode | (unique, 0x10000059, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43c058 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | branch | 0x43c05c | 12 |
| expr_25 | ExprNode | None (ram, 0x43c064, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x43c060 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x43c064 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43c064 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43c064 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43c068 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000102, 1), (const, 0x7, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x43c068 | 18 |
| expr_37 | ExprNode | (unique, 0x10000102, 1) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x43c06c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x5, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x43c070 | 20 |
| expr_41 | ExprNode | None (ram, 0x43c0c4, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x43c074 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x43c078 | 22 |
| expr_45 | ExprNode | None (ram, 0x43c108, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x43c084 | 23 |
| expr_47 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000133, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43c084 | 24 |
| expr_49 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43c084 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000081, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43c084 | 26 |
| expr_53 | ExprNode | (unique, 0x10000133, 8) (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | load | 0x43c094 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43c094 | 28 |
| expr_57 | ExprNode | (unique, 0x10000069, 8) (ram, 0xcc3bc8, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43c098 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (unique, 0x1000013b, 8), (unique, 0x10000143, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43c098 | 30 |
| expr_61 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43c098 | 31 |
| expr_63 | ExprNode | (unique, 0x10000143, 8) (register, 0x4048, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x43c09c | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43c0a0 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (unique, 0x1000002c, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x43c0a4 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x43c0a4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000002c, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x43c0a8 | 36 |
| expr_73 | ExprNode | (unique, 0x2200, 1) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x43c0a8 | 37 |
| expr_75 | ExprNode | None (ram, 0x43c0b0, 1), (unique, 0x2200, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x43c0a8 | 38 |
| expr_77 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x43c0ac | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (unique, 0x74a00, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x43c0ac | 40 |
| expr_81 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x53, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x43c0ac | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x53, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x43c0ac | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x53, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x43c0ac | 43 |
| expr_87 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x43c0ac | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000091, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x43c0ac | 45 |
| expr_91 | ExprNode | (unique, 0x1000014b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | load | 0x43c0b0 | 46 |
| expr_93 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000153, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43c0b0 | 47 |
| expr_95 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43c0b0 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x43c0b0 | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43c0b0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x43c0b0 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a1, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x43c0b0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000153, 8) (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x43c0b4 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x43c0b8 | 54 |
| expr_109 | ExprNode | (unique, 0x2b00, 1) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x43c0b8 | 55 |
| expr_111 | ExprNode | None (ram, 0x43c108, 1), (unique, 0x2b00, 1) | — | — |
| stmt_112 | StmtNode | store | 0x43c0bc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (unique, 0x74a00, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x43c0bc | 57 |
| expr_115 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x65, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x43c0bc | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x65, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x43c0bc | 59 |
| expr_119 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x65, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x43c0bc | 60 |
| expr_121 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x43c0bc | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b1, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x43c0bc | 62 |
| expr_125 | ExprNode | (unique, 0x1000015b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | return | 0x43c0c0 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x43c0c0 | 64 |
| expr_129 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x43c0c0 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x43c0c0 | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x43c0cc | 67 |
| expr_135 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x43c0cc | 68 |
| expr_137 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x43c0cc | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c1, 8), (const, 0x26, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x43c0cc | 70 |
| expr_141 | ExprNode | (unique, 0x10000103, 8) (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | load | 0x43c0dc | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x43c0dc | 72 |
| expr_145 | ExprNode | (unique, 0x10000071, 8) (ram, 0xcc3bd8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x43c0e0 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (unique, 0x1000010b, 8), (unique, 0x10000113, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x43c0e0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x43c0e0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000113, 8) (register, 0x4048, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x43c0e4 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x43c0e8 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 4) (unique, 0x1000003c, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x43c0ec | 78 |
| expr_157 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x43c0ec | 79 |
| expr_159 | ExprNode | (unique, 0x1000003c, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x43c0f0 | 80 |
| expr_161 | ExprNode | (unique, 0x2200, 1) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x43c0f0 | 81 |
| expr_163 | ExprNode | None (ram, 0x43c0f8, 1), (unique, 0x2200, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x43c0f0 | 82 |
| expr_165 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | store | 0x43c0f4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x74a00, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x43c0f4 | 84 |
| expr_169 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x88, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x43c0f4 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x88, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x43c0f4 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x88, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x43c0f4 | 87 |
| expr_175 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x43c0f4 | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d1, 8), (const, 0x26, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x43c0f4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000011b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | load | 0x43c0f8 | 90 |
| expr_181 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x43c0f8 | 91 |
| expr_183 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x43c0f8 | 92 |
| expr_185 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x43c0f8 | 93 |
| expr_187 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x43c0f8 | 94 |
| expr_189 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x43c0f8 | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e1, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x43c0f8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000123, 8) (unique, 0xbe00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x43c0fc | 97 |
| expr_195 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x43c100 | 98 |
| expr_197 | ExprNode | (unique, 0x2b00, 1) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x43c100 | 99 |
| expr_199 | ExprNode | None (ram, 0x43c108, 1), (unique, 0x2b00, 1) | — | — |
| stmt_200 | StmtNode | store | 0x43c104 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x74a00, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x43c104 | 101 |
| expr_203 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x9a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x43c104 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x9a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x43c104 | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x9a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x43c104 | 104 |
| expr_209 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x43c104 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f1, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x43c104 | 106 |
| expr_213 | ExprNode | (unique, 0x1000012b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_214 | StmtNode | return | 0x43c108 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x43c108 | 108 |
| expr_217 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x43c108 | 109 |
| expr_219 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)... | — | — |
| stmt_220 | StmtNode | assignment | 0x43c108 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x43c108 | 111 |
| expr_223 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)... | — | — |
| stmt_224 | StmtNode | assignment | 0x43c108 | 112 |
| expr_225 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x43c108 | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43c03c | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x43c03c | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x43c044 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x43c044 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 4 | 0x43c048 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 5 | 0x43c048 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x43c04c | (unique, 0x30c00, 1) = int_sless((unique, 0x10000101, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000101, 1), (const, 0x0, 1) | inferred |
| 7 | 0x43c04c | if ((unique, 0x30c00, 1)) goto (ram, 0x43c060, 1) |  | (ram, 0x43c060, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x43c04c | (unique, 0x10000101, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000101, 1) | (unique, 0x4b700, 1) | inferred |
| 9 | 0x43c050 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 10 | 0x43c050 | (unique, 0x10000059, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x43c058 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 12 | 0x43c05c | branch((ram, 0x43c064, 1)) |  | (ram, 0x43c064, 1) | inferred |
| 13 | 0x43c060 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x43c064 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x43c064 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 16 | 0x43c064 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 17 | 0x43c068 | (unique, 0x24300, 1) = int_and((unique, 0x10000102, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000102, 1), (const, 0x7, 1) | inferred |
| 18 | 0x43c068 | (unique, 0x10000102, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000102, 1) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x43c06c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x5, 1) | inferred |
| 20 | 0x43c070 | if ((register, 0x108, 1)) goto (ram, 0x43c0c4, 1) |  | (ram, 0x43c0c4, 1), (register, 0x108, 1) | inferred |
| 21 | 0x43c074 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 22 | 0x43c078 | if ((register, 0x108, 1)) goto (ram, 0x43c108, 1) |  | (ram, 0x43c108, 1), (register, 0x108, 1) | inferred |
| 23 | 0x43c084 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000133, 8) | exact |
| 24 | 0x43c084 | (unique, 0x10000081, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x43c084 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000081, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000081, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 26 | 0x43c084 | (unique, 0x10000133, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000133, 8) | (unique, 0xbe00, 8) | inferred |
| 27 | 0x43c094 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 28 | 0x43c094 | (unique, 0x10000069, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (ram, 0xcc3bc8, 8), (const, 0x0, 8) | inferred |
| 29 | 0x43c098 | (register, 0x4048, 8) = (unique, 0x1000013b, 8) - (unique, 0x10000143, 8) | (register, 0x4048, 8) | (unique, 0x1000013b, 8), (unique, 0x10000143, 8) | exact |
| 30 | 0x43c098 | (unique, 0x1000013b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000013b, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x43c098 | (unique, 0x10000143, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000143, 8) | (register, 0x4048, 8) | inferred |
| 32 | 0x43c09c | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 33 | 0x43c0a0 | (register, 0x4048, 4) = int_mult((unique, 0x1000002c, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4048, 4) | (unique, 0x1000002c, 4), (const, 0xaaaaaaab, 4) | inferred |
| 34 | 0x43c0a4 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 35 | 0x43c0a4 | (unique, 0x1000002c, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000002c, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 36 | 0x43c0a8 | (unique, 0x2200, 1) = int_sless((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x2200, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 37 | 0x43c0a8 | if ((unique, 0x2200, 1)) goto (ram, 0x43c0b0, 1) |  | (ram, 0x43c0b0, 1), (unique, 0x2200, 1) | inferred |
| 38 | 0x43c0a8 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 39 | 0x43c0ac | *((unique, 0x1000014b, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (unique, 0x74a00, 2) | exact |
| 40 | 0x43c0ac | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x53, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x53, 4) | inferred |
| 41 | 0x43c0ac | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x53, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x53, 4) | inferred |
| 42 | 0x43c0ac | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x53, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x53, 4) | inferred |
| 43 | 0x43c0ac | (unique, 0x10000091, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x43c0ac | (unique, 0xbe00, 8) = ptradd((unique, 0x10000091, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000091, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 45 | 0x43c0ac | (unique, 0x1000014b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000014b, 8) | (unique, 0xbe00, 8) | inferred |
| 46 | 0x43c0b0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000153, 8) | exact |
| 47 | 0x43c0b0 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 48 | 0x43c0b0 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 49 | 0x43c0b0 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 50 | 0x43c0b0 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x43c0b0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000a1, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a1, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 52 | 0x43c0b0 | (unique, 0x10000153, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000153, 8) | (unique, 0xbe00, 8) | inferred |
| 53 | 0x43c0b4 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 54 | 0x43c0b8 | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x2b00, 1) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 55 | 0x43c0b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x43c108, 1) |  | (ram, 0x43c108, 1), (unique, 0x2b00, 1) | inferred |
| 56 | 0x43c0bc | *((unique, 0x1000015b, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (unique, 0x74a00, 2) | exact |
| 57 | 0x43c0bc | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x65, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x65, 4) | inferred |
| 58 | 0x43c0bc | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x65, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x65, 4) | inferred |
| 59 | 0x43c0bc | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x65, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x65, 4) | inferred |
| 60 | 0x43c0bc | (unique, 0x100000b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x43c0bc | (unique, 0xbe00, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b1, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 62 | 0x43c0bc | (unique, 0x1000015b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000015b, 8) | (unique, 0xbe00, 8) | inferred |
| 63 | 0x43c0c0 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x43c0c0 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |
| 65 | 0x43c0c0 | (ram, 0xcc3bc8, 8) = copy((ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 66 | 0x43c0c0 | (ram, 0xcc3bd8, 8) = copy((ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8) | inferred |
| 67 | 0x43c0cc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 68 | 0x43c0cc | (unique, 0x100000c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x43c0cc | (unique, 0xbe00, 8) = ptradd((unique, 0x100000c1, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c1, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 70 | 0x43c0cc | (unique, 0x10000103, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000103, 8) | (unique, 0xbe00, 8) | inferred |
| 71 | 0x43c0dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 72 | 0x43c0dc | (unique, 0x10000071, 8) = ptrsub((ram, 0xcc3bd8, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (ram, 0xcc3bd8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x43c0e0 | (register, 0x4048, 8) = (unique, 0x1000010b, 8) - (unique, 0x10000113, 8) | (register, 0x4048, 8) | (unique, 0x1000010b, 8), (unique, 0x10000113, 8) | exact |
| 74 | 0x43c0e0 | (unique, 0x1000010b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x43c0e0 | (unique, 0x10000113, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000113, 8) | (register, 0x4048, 8) | inferred |
| 76 | 0x43c0e4 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 77 | 0x43c0e8 | (register, 0x4048, 4) = int_mult((unique, 0x1000003c, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4048, 4) | (unique, 0x1000003c, 4), (const, 0xaaaaaaab, 4) | inferred |
| 78 | 0x43c0ec | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 79 | 0x43c0ec | (unique, 0x1000003c, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000003c, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 80 | 0x43c0f0 | (unique, 0x2200, 1) = int_sless((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x2200, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 81 | 0x43c0f0 | if ((unique, 0x2200, 1)) goto (ram, 0x43c0f8, 1) |  | (ram, 0x43c0f8, 1), (unique, 0x2200, 1) | inferred |
| 82 | 0x43c0f0 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 83 | 0x43c0f4 | *((unique, 0x1000011b, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x74a00, 2) | exact |
| 84 | 0x43c0f4 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x88, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x88, 4) | inferred |
| 85 | 0x43c0f4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x88, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x88, 4) | inferred |
| 86 | 0x43c0f4 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x88, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x88, 4) | inferred |
| 87 | 0x43c0f4 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x43c0f4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000d1, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d1, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 89 | 0x43c0f4 | (unique, 0x1000011b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000011b, 8) | (unique, 0xbe00, 8) | inferred |
| 90 | 0x43c0f8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 91 | 0x43c0f8 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 92 | 0x43c0f8 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 93 | 0x43c0f8 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 94 | 0x43c0f8 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 95 | 0x43c0f8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e1, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 96 | 0x43c0f8 | (unique, 0x10000123, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000123, 8) | (unique, 0xbe00, 8) | inferred |
| 97 | 0x43c0fc | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 98 | 0x43c100 | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x2b00, 1) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 99 | 0x43c100 | if ((unique, 0x2b00, 1)) goto (ram, 0x43c108, 1) |  | (ram, 0x43c108, 1), (unique, 0x2b00, 1) | inferred |
| 100 | 0x43c104 | *((unique, 0x1000012b, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x74a00, 2) | exact |
| 101 | 0x43c104 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x9a, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x9a, 4) | inferred |
| 102 | 0x43c104 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x9a, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x9a, 4) | inferred |
| 103 | 0x43c104 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x9a, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x9a, 4) | inferred |
| 104 | 0x43c104 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x43c104 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000f1, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f1, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 106 | 0x43c104 | (unique, 0x1000012b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000012b, 8) | (unique, 0xbe00, 8) | inferred |
| 107 | 0x43c108 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x43c108 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |
| 109 | 0x43c108 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 110 | 0x43c108 | (ram, 0xcc3bc8, 8) = copy((ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 111 | 0x43c108 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0... | inferred |
| 112 | 0x43c108 | (ram, 0xcc3bd8, 8) = copy((ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8) | inferred |
| 113 | 0x43c108 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x43c034\n0x43c04c"]
    BB1["Block 1\n0x43c060\n0x43c060"]
    BB2["Block 2\n0x43c050\n0x43c05c"]
    BB3["Block 3\n0x43c064\n0x43c070"]
    BB4["Block 4\n0x43c0c4\n0x43c0f0"]
    BB5["Block 5\n0x43c0f4\n0x43c0f4"]
    BB6["Block 6\n0x43c0f8\n0x43c100"]
    BB7["Block 7\n0x43c104\n0x43c104"]
    BB8["Block 8\n0x43c074\n0x43c078"]
    BB9["Block 9\n0x43c07c\n0x43c0a8"]
    BB10["Block 10\n0x43c0ac\n0x43c0ac"]
    BB11["Block 11\n0x43c0b0\n0x43c0b8"]
    BB12["Block 12\n0x43c108\n0x43c108"]
    BB13["Block 13\n0x43c0bc\n0x43c0c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43c034 | 0x43c04c | 0 | 2 |
| 1 | 0x43c060 | 0x43c060 | 1 | 1 |
| 2 | 0x43c050 | 0x43c05c | 1 | 1 |
| 3 | 0x43c064 | 0x43c070 | 2 | 2 |
| 4 | 0x43c0c4 | 0x43c0f0 | 1 | 2 |
| 5 | 0x43c0f4 | 0x43c0f4 | 1 | 1 |
| 6 | 0x43c0f8 | 0x43c100 | 2 | 2 |
| 7 | 0x43c104 | 0x43c104 | 1 | 1 |
| 8 | 0x43c074 | 0x43c078 | 1 | 2 |
| 9 | 0x43c07c | 0x43c0a8 | 1 | 2 |
| 10 | 0x43c0ac | 0x43c0ac | 1 | 1 |
| 11 | 0x43c0b0 | 0x43c0b8 | 2 | 2 |
| 12 | 0x43c108 | 0x43c108 | 4 | 0 |
| 13 | 0x43c0bc | 0x43c0c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x43c034\n0x43c04f"]
    BB1["Block 1\n0x43c050\n0x43c05f"]
    BB2["Block 2\n0x43c060\n0x43c063"]
    BB3["Block 3\n0x43c064\n0x43c073"]
    BB4["Block 4\n0x43c074\n0x43c07b"]
    BB5["Block 5\n0x43c07c\n0x43c0ab"]
    BB6["Block 6\n0x43c0ac\n0x43c0af"]
    BB7["Block 7\n0x43c0b0\n0x43c0bb"]
    BB8["Block 8\n0x43c0bc\n0x43c0c3"]
    BB9["Block 9\n0x43c0c4\n0x43c0f3"]
    BB10["Block 10\n0x43c0f4\n0x43c0f7"]
    BB11["Block 11\n0x43c0f8\n0x43c103"]
    BB12["Block 12\n0x43c104\n0x43c107"]
    BB13["Block 13\n0x43c108\n0x43c10b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43c034 | 0x43c04f | 7 |
| 1 | 0x43c050 | 0x43c05f | 4 |
| 2 | 0x43c060 | 0x43c063 | 1 |
| 3 | 0x43c064 | 0x43c073 | 4 |
| 4 | 0x43c074 | 0x43c07b | 2 |
| 5 | 0x43c07c | 0x43c0ab | 12 |
| 6 | 0x43c0ac | 0x43c0af | 1 |
| 7 | 0x43c0b0 | 0x43c0bb | 3 |
| 8 | 0x43c0bc | 0x43c0c3 | 2 |
| 9 | 0x43c0c4 | 0x43c0f3 | 12 |
| 10 | 0x43c0f4 | 0x43c0f7 | 1 |
| 11 | 0x43c0f8 | 0x43c103 | 3 |
| 12 | 0x43c104 | 0x43c107 | 1 |
| 13 | 0x43c108 | 0x43c10b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 3 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000014b, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x1000011b, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IncludeEntity["IncludeEntity"]
    IncludeEntity_caller["IncludeEntity"]
    IncludeEntity_caller --> IncludeEntity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IncludeEntity` | `CIplStore` | `0x31b570` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eb68` | — | — | DATA | No | Yes |
| `0x31b57c` | CIplStore::IncludeEntity | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e178` | — | — | INDIRECTION | No | Yes |
| `0x8a57b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CIplStore::IncludeEntity | CIplStore | DATA | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

