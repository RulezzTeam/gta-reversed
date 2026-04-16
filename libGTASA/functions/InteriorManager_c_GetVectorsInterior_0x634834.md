# Function: `GetVectorsInterior`

> **Qualified Name:** `InteriorManager_c::GetVectorsInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634834` |
| **Signature** | `Interior_c * GetVectorsInterior(InteriorManager_c * this, CVector * pVector)` |
| **Return Type** | `Interior_c *` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x634834` .. `0x6349b3` |

## Function Metadata

**Comment:**

InteriorManager.cpp:553
DWARF DIE: b64ca1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Interior_c * GetVectorsInterior(InteriorManager_c * this, CVector * pVector)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x634834
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: Interior_c * GetVectorsInterior(InteriorManager_c * this, CVector * pVector)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPtInside @ 0x322290 | Interior_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:553
   DWARF DIE: b64ca1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Interior_c * GetVectorsInterior(InteriorManager_c * this, CVector *
   pVector) */

Interior_c * __thiscall
InteriorManager_c::GetVectorsInterior(InteriorManager_c *this,CVector *pVector)

{
  bool8 bVar1;
  ListItem_c *pLVar2;
  ListItem_c *pLVar3;
  
                    /* Unresolved local var: InteriorGroup_c * pInteriorGroup@[???] */
  pLVar3 = (this->m_interiorGroupList).m_head;
  while( true ) {
    if (pLVar3 == (ListItem_c *)0x0) {
      return (Interior_c *)0x0;
    }
    pLVar2 = pLVar3 + 2;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
    if (((Interior_c *)pLVar2->m_prev != (Interior_c *)0x0) &&
       (bVar1 = Interior_c::IsPtInside
                          ((Interior_c *)pLVar2->m_prev,&pVector->super_RwV3d,0.0,0.0,0.0),
       bVar1 != '\0')) break;
    pLVar2 = (ListItem_c *)&pLVar3[2].m_next;
    if ((*(Interior_c **)pLVar2 != (Interior_c *)0x0) &&
       (bVar1 = Interior_c::IsPtInside(*(Interior_c **)pLVar2,&pVector->super_RwV3d,0.0,0.0,0.0),
       bVar1 != '\0')) break;
    pLVar2 = pLVar3 + 3;
    if (((Interior_c *)pLVar2->m_prev != (Interior_c *)0x0) &&
       (bVar1 = Interior_c::IsPtInside
                          ((Interior_c *)pLVar2->m_prev,&pVector->super_RwV3d,0.0,0.0,0.0),
       bVar1 != '\0')) break;
    pLVar2 = (ListItem_c *)&pLVar3[3].m_next;
    if ((*(Interior_c **)pLVar2 != (Interior_c *)0x0) &&
       (bVar1 = Interior_c::IsPtInside(*(Interior_c **)pLVar2,&pVector->super_RwV3d,0.0,0.0,0.0),
       bVar1 != '\0')) break;
    pLVar2 = pLVar3 + 4;
    if (((Interior_c *)pLVar2->m_prev != (Interior_c *)0x0) &&
       (bVar1 = Interior_c::IsPtInside
                          ((Interior_c *)pLVar2->m_prev,&pVector->super_RwV3d,0.0,0.0,0.0),
       bVar1 != '\0')) break;
    pLVar2 = (ListItem_c *)&pLVar3[4].m_next;
    if ((*(Interior_c **)pLVar2 != (Interior_c *)0x0) &&
       (bVar1 = Interior_c::IsPtInside(*(Interior_c **)pLVar2,&pVector->super_RwV3d,0.0,0.0,0.0),
       bVar1 != '\0')) break;
    pLVar2 = pLVar3 + 5;
    if (((Interior_c *)pLVar2->m_prev != (Interior_c *)0x0) &&
       (bVar1 = Interior_c::IsPtInside
                          ((Interior_c *)pLVar2->m_prev,&pVector->super_RwV3d,0.0,0.0,0.0),
       bVar1 != '\0')) break;
    pLVar2 = (ListItem_c *)&pLVar3[5].m_next;
    if ((*(Interior_c **)pLVar2 != (Interior_c *)0x0) &&
       (bVar1 = Interior_c::IsPtInside(*(Interior_c **)pLVar2,&pVector->super_RwV3d,0.0,0.0,0.0),
       bVar1 != '\0')) break;
    pLVar3 = pLVar3->m_next;
  }
  return (Interior_c *)pLVar2->m_prev;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x634844` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 1 | `0x634844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4dd8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x634844` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63484c` | **INT_EQUAL** | `(unique, 0x10000059, 1)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x63484c` | **CBRANCH** | `` | `(ram, 0x634998, 1), (unique, 0x10000059, 1)` | Conditional branch based on boolean condition |
| 5 | `0x63484c` | **MULTIEQUAL** | `(unique, 0x10000051, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x634854` | **LOAD** | `(unique, 0x1000011b, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 7 | `0x634854` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000051, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x634854` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x634854` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 10 | `0x634858` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x634858` | **CBRANCH** | `` | `(ram, 0x634878, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x63486c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x10000123, 8), (...` | Direct function call |
| 13 | `0x63486c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x634874` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x634874` | **CBRANCH** | `` | `(ram, 0x6349a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x63487c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000133, 8)` | Load value from memory address |
| 17 | `0x63487c` | **PTRADD** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000051, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x63487c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63487c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 20 | `0x63487c` | **CAST** | `(unique, 0x10000133, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 21 | `0x634880` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x634880` | **CBRANCH** | `` | `(ram, 0x6348a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x634894` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x1000013b, 8), (...` | Direct function call |
| 24 | `0x634894` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x63489c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x63489c` | **CBRANCH** | `` | `(ram, 0x6349a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6348a4` | **LOAD** | `(unique, 0x10000143, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 28 | `0x6348a4` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000051, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6348a4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6348a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 31 | `0x6348a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6348a8` | **CBRANCH** | `` | `(ram, 0x6348c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6348bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x1000014b, 8), (...` | Direct function call |
| 34 | `0x6348bc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x6348c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x6348c4` | **CBRANCH** | `` | `(ram, 0x6349a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6348cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 38 | `0x6348cc` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000051, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6348cc` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100000a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6348cc` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 41 | `0x6348cc` | **CAST** | `(unique, 0x1000015b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 42 | `0x6348d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6348d0` | **CBRANCH** | `` | `(ram, 0x6348f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6348e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x10000163, 8), (...` | Direct function call |
| 45 | `0x6348e4` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x6348ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x6348ec` | **CBRANCH** | `` | `(ram, 0x6349a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6348f4` | **LOAD** | `(unique, 0x1000016b, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 49 | `0x6348f4` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000051, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6348f4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6348f4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 52 | `0x6348f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x6348f8` | **CBRANCH** | `` | `(ram, 0x634918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x63490c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x10000173, 8), (...` | Direct function call |
| 55 | `0x63490c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x634914` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x634914` | **CBRANCH** | `` | `(ram, 0x6349a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x63491c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000183, 8)` | Load value from memory address |
| 59 | `0x63491c` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000051, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x63491c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x63491c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 62 | `0x63491c` | **CAST** | `(unique, 0x10000183, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 63 | `0x634920` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x634920` | **CBRANCH** | `` | `(ram, 0x634940, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x634934` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x1000018b, 8), (...` | Direct function call |
| 66 | `0x634934` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x63493c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x63493c` | **CBRANCH** | `` | `(ram, 0x6349a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x634944` | **LOAD** | `(unique, 0x10000193, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 70 | `0x634944` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000051, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x634944` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x634944` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 73 | `0x634948` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x634948` | **CBRANCH** | `` | `(ram, 0x634968, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x63495c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x1000019b, 8), (...` | Direct function call |
| 76 | `0x63495c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x634964` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x634964` | **CBRANCH** | `` | `(ram, 0x6349a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x63496c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 80 | `0x63496c` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000051, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x63496c` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x100000f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x63496c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 83 | `0x63496c` | **CAST** | `(unique, 0x100001ab, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 84 | `0x634970` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x634970` | **CBRANCH** | `` | `(ram, 0x634990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x634984` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x100001b3, 8), (...` | Direct function call |
| 87 | `0x634984` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x63498c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x63498c` | **CBRANCH** | `` | `(ram, 0x6349a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x634990` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x634990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6349a0` | **LOAD** | `(unique, 0x100001bb, 8)` | `(const, 0x1b1, 4), (unique, 0x10000113, 8)` | Load value from memory address |
| 93 | `0x6349a0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6349a0` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6349a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 96 | `0x6349a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x6349a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x6349b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 99 | `0x6349b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 52 | 55 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 82 | 85 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 112 | 115 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 142 | 145 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 172 | 175 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 202 | 205 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 232 | 235 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 262 | 265 | 3 |
| pLVar2 | (register, 0x40a0, 8) | ? | — | 563 | 1019 | 456 |
| pLVar2 | (register, 0x40a0, 8) | ? | — | 563 | 999 | 436 |
| pLVar2 | (register, 0x40a0, 8) | ? | — | 563 | 1023 | 460 |
| pLVar2 | (register, 0x40a0, 8) | ? | — | 563 | 1004 | 441 |
| pLVar2 | (register, 0x40a0, 8) | ? | — | 563 | 1028 | 465 |
| pLVar2 | (register, 0x40a0, 8) | ? | — | 563 | 1009 | 446 |
| pLVar2 | (register, 0x40a0, 8) | ? | — | 563 | 1033 | 470 |
| pLVar2 | (register, 0x40a0, 8) | ? | — | 563 | 1014 | 451 |
| pLVar2 | (register, 0x40a0, 8) | ? | — | 563 | 1038 | 475 |
| this | (register, 0x4000, 8) | ? | — | 996 | 996 | 0 |
| pVector | (register, 0x4008, 8) | ? | — | 1021 | 1039 | 18 |
| pLVar3 | (unique, 0x10000051, 8) | ? | — | 25 | 1018 | 993 |
| pLVar3 | (register, 0x40a8, 8) | ? | — | 23 | 991 | 968 |
| pLVar3 | (register, 0x40a8, 8) | ? | — | 268 | 991 | 723 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorManager_c * | 1 |
| pVector | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | InteriorManager_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar2 | (register, 0x40a0, 8) | 0x6349a0 | PTRSUB@0x6349a0 |
| pLVar3 | (unique, 0x10000051, 8) | 0x63484c | INT_EQUAL@0x63484c, PTRADD@0x634854, PTRADD@0x63487c, PTRADD@0x6348a4, PTRADD@0x6348cc,... |

### SSA Def-Use Graph

Nodes: 22 | Edges: 66

## Decompiler AST

Nodes: 222 | Edges: 221

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x634834 | — |
| block_1 | BlockNode | B1 | 0x63484c | — |
| block_2 | BlockNode | B2 | 0x634998 | — |
| block_3 | BlockNode | B3 | 0x634850 | — |
| block_4 | BlockNode | B4 | 0x63485c | — |
| block_5 | BlockNode | B5 | 0x634878 | — |
| block_6 | BlockNode | B6 | 0x634884 | — |
| block_7 | BlockNode | B7 | 0x6348a0 | — |
| block_8 | BlockNode | B8 | 0x6348ac | — |
| block_9 | BlockNode | B9 | 0x6348c8 | — |
| block_10 | BlockNode | B10 | 0x6348d4 | — |
| block_11 | BlockNode | B11 | 0x6348f0 | — |
| block_12 | BlockNode | B12 | 0x6348fc | — |
| block_13 | BlockNode | B13 | 0x634918 | — |
| block_14 | BlockNode | B14 | 0x634924 | — |
| block_15 | BlockNode | B15 | 0x634940 | — |
| block_16 | BlockNode | B16 | 0x63494c | — |
| block_17 | BlockNode | B17 | 0x634968 | — |
| block_18 | BlockNode | B18 | 0x634974 | — |
| block_19 | BlockNode | B19 | 0x6349a0 | — |
| block_20 | BlockNode | B20 | 0x634990 | — |
| stmt_0 | StmtNode | load | 0x634844 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x634844 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4dd8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x634844 | 2 |
| expr_5 | ExprNode | (unique, 0x10000063, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63484c | 3 |
| expr_7 | ExprNode | (unique, 0x10000059, 1) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x63484c | 4 |
| expr_9 | ExprNode | None (ram, 0x634998, 1), (unique, 0x10000059, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x63484c | 5 |
| expr_11 | ExprNode | (unique, 0x10000051, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x634854 | 6 |
| expr_13 | ExprNode | (unique, 0x1000011b, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x634854 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000051, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x634854 | 8 |
| expr_17 | ExprNode | (unique, 0x10000073, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x634854 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x634858 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x634858 | 11 |
| expr_23 | ExprNode | None (ram, 0x634878, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x63486c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_26 | StmtNode | assignment | 0x63486c | 13 |
| expr_27 | ExprNode | (unique, 0x10000123, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x634874 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x634874 | 15 |
| expr_31 | ExprNode | None (ram, 0x6349a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | load | 0x63487c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000133, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63487c | 17 |
| expr_35 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000051, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | assignment | 0x63487c | 18 |
| expr_37 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63487c | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63487c | 20 |
| expr_41 | ExprNode | (unique, 0x10000133, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x634880 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x634880 | 22 |
| expr_45 | ExprNode | None (ram, 0x6348a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x634894 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_48 | StmtNode | assignment | 0x634894 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x63489c | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x63489c | 26 |
| expr_53 | ExprNode | None (ram, 0x6349a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6348a4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000143, 8) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6348a4 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000051, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6348a4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6348a4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x10000143, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6348a8 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6348a8 | 32 |
| expr_65 | ExprNode | None (ram, 0x6348c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6348bc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_68 | StmtNode | assignment | 0x6348bc | 34 |
| expr_69 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6348c4 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x6348c4 | 36 |
| expr_73 | ExprNode | None (ram, 0x6349a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6348cc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6348cc | 38 |
| expr_77 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000051, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_78 | StmtNode | assignment | 0x6348cc | 39 |
| expr_79 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000a3, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6348cc | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000153, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6348cc | 41 |
| expr_83 | ExprNode | (unique, 0x1000015b, 8) (register, 0x40a0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6348d0 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6348d0 | 43 |
| expr_87 | ExprNode | None (ram, 0x6348f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6348e4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_90 | StmtNode | assignment | 0x6348e4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000163, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6348ec | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x6348ec | 47 |
| expr_95 | ExprNode | None (ram, 0x6349a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | load | 0x6348f4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000016b, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6348f4 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000051, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6348f4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c3, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6348f4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6348f8 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6348f8 | 53 |
| expr_107 | ExprNode | None (ram, 0x634918, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | call | 0x63490c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_110 | StmtNode | assignment | 0x63490c | 55 |
| expr_111 | ExprNode | (unique, 0x10000173, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x634914 | 56 |
| expr_113 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x634914 | 57 |
| expr_115 | ExprNode | None (ram, 0x6349a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_116 | StmtNode | load | 0x63491c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000183, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x63491c | 59 |
| expr_119 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000051, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_120 | StmtNode | assignment | 0x63491c | 60 |
| expr_121 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x63491c | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x63491c | 62 |
| expr_125 | ExprNode | (unique, 0x10000183, 8) (register, 0x40a0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x634920 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x634920 | 64 |
| expr_129 | ExprNode | None (ram, 0x634940, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | call | 0x634934 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_132 | StmtNode | assignment | 0x634934 | 66 |
| expr_133 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x63493c | 67 |
| expr_135 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x63493c | 68 |
| expr_137 | ExprNode | None (ram, 0x6349a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_138 | StmtNode | load | 0x634944 | 69 |
| expr_139 | ExprNode | (unique, 0x10000193, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x634944 | 70 |
| expr_141 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000051, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x634944 | 71 |
| expr_143 | ExprNode | (unique, 0x100000eb, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x634944 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (unique, 0x10000193, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x634948 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x634948 | 74 |
| expr_149 | ExprNode | None (ram, 0x634968, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | call | 0x63495c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_152 | StmtNode | assignment | 0x63495c | 76 |
| expr_153 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x634964 | 77 |
| expr_155 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x634964 | 78 |
| expr_157 | ExprNode | None (ram, 0x6349a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_158 | StmtNode | load | 0x63496c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x63496c | 80 |
| expr_161 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000051, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_162 | StmtNode | assignment | 0x63496c | 81 |
| expr_163 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x100000f3, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x63496c | 82 |
| expr_165 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63496c | 83 |
| expr_167 | ExprNode | (unique, 0x100001ab, 8) (register, 0x40a0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x634970 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x634970 | 85 |
| expr_171 | ExprNode | None (ram, 0x634990, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | call | 0x634984 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_174 | StmtNode | assignment | 0x634984 | 87 |
| expr_175 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x63498c | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x63498c | 89 |
| expr_179 | ExprNode | None (ram, 0x6349a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | load | 0x634990 | 90 |
| expr_181 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x634990 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6349a0 | 92 |
| expr_185 | ExprNode | (unique, 0x100001bb, 8) (const, 0x1b1, 4), (unique, 0x10000113, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6349a0 | 93 |
| expr_187 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_188 | StmtNode | assignment | 0x6349a0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000113, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6349a0 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6349a4 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6349a4 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | return | 0x6349b0 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | return | 0x6349b0 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x634844 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 1 | 0x634844 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4dd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4dd8, 8) | inferred |
| 2 | 0x634844 | (unique, 0x10000063, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63484c | (unique, 0x10000059, 1) = int_equal((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000059, 1) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63484c | if ((unique, 0x10000059, 1)) goto (ram, 0x634998, 1) |  | (ram, 0x634998, 1), (unique, 0x10000059, 1) | inferred |
| 5 | 0x63484c | (unique, 0x10000051, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000051, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 6 | 0x634854 | (unique, 0x1000011b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000011b, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 7 | 0x634854 | (register, 0x40a0, 8) = ptradd((unique, 0x10000051, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (unique, 0x10000051, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 8 | 0x634854 | (unique, 0x10000073, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x634854 | (register, 0x4000, 8) = cast((unique, 0x1000011b, 8)) | (register, 0x4000, 8) | (unique, 0x1000011b, 8) | inferred |
| 10 | 0x634858 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x634858 | if ((unique, 0x31600, 1)) goto (ram, 0x634878, 1) |  | (ram, 0x634878, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x63486c | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (unique, 0x10000123, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x10000123, 8),... | inferred |
| 13 | 0x63486c | (unique, 0x10000123, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000123, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 14 | 0x634874 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 15 | 0x634874 | if ((unique, 0x31300, 1)) goto (ram, 0x6349a0, 1) |  | (ram, 0x6349a0, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x63487c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000133, 8) | exact |
| 17 | 0x63487c | (unique, 0x1000007b, 8) = ptradd((unique, 0x10000051, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000051, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 18 | 0x63487c | (unique, 0x1000012b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 19 | 0x63487c | (register, 0x40a0, 8) = cast((unique, 0x1000012b, 8)) | (register, 0x40a0, 8) | (unique, 0x1000012b, 8) | inferred |
| 20 | 0x63487c | (unique, 0x10000133, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000133, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x634880 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x634880 | if ((unique, 0x31600, 1)) goto (ram, 0x6348a0, 1) |  | (ram, 0x6348a0, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x634894 | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (unique, 0x1000013b, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x1000013b, 8),... | inferred |
| 24 | 0x634894 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000013b, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 25 | 0x63489c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 26 | 0x63489c | if ((unique, 0x31300, 1)) goto (ram, 0x6349a0, 1) |  | (ram, 0x6349a0, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x6348a4 | (unique, 0x10000143, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000143, 8) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 28 | 0x6348a4 | (register, 0x40a0, 8) = ptradd((unique, 0x10000051, 8), (const, 0x3, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (unique, 0x10000051, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 29 | 0x6348a4 | (unique, 0x1000009b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6348a4 | (register, 0x4000, 8) = cast((unique, 0x10000143, 8)) | (register, 0x4000, 8) | (unique, 0x10000143, 8) | inferred |
| 31 | 0x6348a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6348a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6348c8, 1) |  | (ram, 0x6348c8, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x6348bc | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (unique, 0x1000014b, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x1000014b, 8),... | inferred |
| 34 | 0x6348bc | (unique, 0x1000014b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000014b, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 35 | 0x6348c4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 36 | 0x6348c4 | if ((unique, 0x31300, 1)) goto (ram, 0x6349a0, 1) |  | (ram, 0x6349a0, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x6348cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 38 | 0x6348cc | (unique, 0x100000a3, 8) = ptradd((unique, 0x10000051, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000051, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 39 | 0x6348cc | (unique, 0x10000153, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x8, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000a3, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6348cc | (register, 0x40a0, 8) = cast((unique, 0x10000153, 8)) | (register, 0x40a0, 8) | (unique, 0x10000153, 8) | inferred |
| 41 | 0x6348cc | (unique, 0x1000015b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000015b, 8) | (register, 0x40a0, 8) | inferred |
| 42 | 0x6348d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6348d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6348f0, 1) |  | (ram, 0x6348f0, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6348e4 | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (unique, 0x10000163, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x10000163, 8),... | inferred |
| 45 | 0x6348e4 | (unique, 0x10000163, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000163, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 46 | 0x6348ec | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 47 | 0x6348ec | if ((unique, 0x31300, 1)) goto (ram, 0x6349a0, 1) |  | (ram, 0x6349a0, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x6348f4 | (unique, 0x1000016b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000016b, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 49 | 0x6348f4 | (register, 0x40a0, 8) = ptradd((unique, 0x10000051, 8), (const, 0x4, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (unique, 0x10000051, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 50 | 0x6348f4 | (unique, 0x100000c3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6348f4 | (register, 0x4000, 8) = cast((unique, 0x1000016b, 8)) | (register, 0x4000, 8) | (unique, 0x1000016b, 8) | inferred |
| 52 | 0x6348f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6348f8 | if ((unique, 0x31600, 1)) goto (ram, 0x634918, 1) |  | (ram, 0x634918, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x63490c | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (unique, 0x10000173, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x10000173, 8),... | inferred |
| 55 | 0x63490c | (unique, 0x10000173, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000173, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 56 | 0x634914 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 57 | 0x634914 | if ((unique, 0x31300, 1)) goto (ram, 0x6349a0, 1) |  | (ram, 0x6349a0, 1), (unique, 0x31300, 1) | inferred |
| 58 | 0x63491c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000183, 8) | exact |
| 59 | 0x63491c | (unique, 0x100000cb, 8) = ptradd((unique, 0x10000051, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000051, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 60 | 0x63491c | (unique, 0x1000017b, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x8, 8)) | (unique, 0x1000017b, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | inferred |
| 61 | 0x63491c | (register, 0x40a0, 8) = cast((unique, 0x1000017b, 8)) | (register, 0x40a0, 8) | (unique, 0x1000017b, 8) | inferred |
| 62 | 0x63491c | (unique, 0x10000183, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000183, 8) | (register, 0x40a0, 8) | inferred |
| 63 | 0x634920 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x634920 | if ((unique, 0x31600, 1)) goto (ram, 0x634940, 1) |  | (ram, 0x634940, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x634934 | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (unique, 0x1000018b, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x1000018b, 8),... | inferred |
| 66 | 0x634934 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000018b, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 67 | 0x63493c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 68 | 0x63493c | if ((unique, 0x31300, 1)) goto (ram, 0x6349a0, 1) |  | (ram, 0x6349a0, 1), (unique, 0x31300, 1) | inferred |
| 69 | 0x634944 | (unique, 0x10000193, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000193, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 70 | 0x634944 | (register, 0x40a0, 8) = ptradd((unique, 0x10000051, 8), (const, 0x5, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (unique, 0x10000051, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 71 | 0x634944 | (unique, 0x100000eb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 72 | 0x634944 | (register, 0x4000, 8) = cast((unique, 0x10000193, 8)) | (register, 0x4000, 8) | (unique, 0x10000193, 8) | inferred |
| 73 | 0x634948 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x634948 | if ((unique, 0x31600, 1)) goto (ram, 0x634968, 1) |  | (ram, 0x634968, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x63495c | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (unique, 0x1000019b, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x1000019b, 8),... | inferred |
| 76 | 0x63495c | (unique, 0x1000019b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000019b, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 77 | 0x634964 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 78 | 0x634964 | if ((unique, 0x31300, 1)) goto (ram, 0x6349a0, 1) |  | (ram, 0x6349a0, 1), (unique, 0x31300, 1) | inferred |
| 79 | 0x63496c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 80 | 0x63496c | (unique, 0x100000f3, 8) = ptradd((unique, 0x10000051, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000051, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 81 | 0x63496c | (unique, 0x100001a3, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x8, 8)) | (unique, 0x100001a3, 8) | (unique, 0x100000f3, 8), (const, 0x8, 8) | inferred |
| 82 | 0x63496c | (register, 0x40a0, 8) = cast((unique, 0x100001a3, 8)) | (register, 0x40a0, 8) | (unique, 0x100001a3, 8) | inferred |
| 83 | 0x63496c | (unique, 0x100001ab, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001ab, 8) | (register, 0x40a0, 8) | inferred |
| 84 | 0x634970 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x634970 | if ((unique, 0x31600, 1)) goto (ram, 0x634990, 1) |  | (ram, 0x634990, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x634984 | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (unique, 0x100001b3, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x100001b3, 8),... | inferred |
| 87 | 0x634984 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100001b3, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 88 | 0x63498c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 89 | 0x63498c | if ((unique, 0x31300, 1)) goto (ram, 0x6349a0, 1) |  | (ram, 0x6349a0, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x634990 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x634990 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6349a0 | (unique, 0x100001bb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001bb, 8) | (const, 0x1b1, 4), (unique, 0x10000113, 8) | exact |
| 93 | 0x6349a0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 94 | 0x6349a0 | (unique, 0x10000113, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6349a0 | (register, 0x4000, 8) = cast((unique, 0x100001bb, 8)) | (register, 0x4000, 8) | (unique, 0x100001bb, 8) | inferred |
| 96 | 0x6349a4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x6349a4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x6349b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x6349b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x634834\n0x63484c"]
    BB1["Block 1\n0x63484c\n0x63484c"]
    BB2["Block 2\n0x634998\n0x6349b0"]
    BB3["Block 3\n0x634850\n0x634858"]
    BB4["Block 4\n0x63485c\n0x634874"]
    BB5["Block 5\n0x634878\n0x634880"]
    BB6["Block 6\n0x634884\n0x63489c"]
    BB7["Block 7\n0x6348a0\n0x6348a8"]
    BB8["Block 8\n0x6348ac\n0x6348c4"]
    BB9["Block 9\n0x6348c8\n0x6348d0"]
    BB10["Block 10\n0x6348d4\n0x6348ec"]
    BB11["Block 11\n0x6348f0\n0x6348f8"]
    BB12["Block 12\n0x6348fc\n0x634914"]
    BB13["Block 13\n0x634918\n0x634920"]
    BB14["Block 14\n0x634924\n0x63493c"]
    BB15["Block 15\n0x634940\n0x634948"]
    BB16["Block 16\n0x63494c\n0x634964"]
    BB17["Block 17\n0x634968\n0x634970"]
    BB18["Block 18\n0x634974\n0x63498c"]
    BB19["Block 19\n0x6349a0\n0x6349b0"]
    BB20["Block 20\n0x634990\n0x634994"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB19
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB19
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634834 | 0x63484c | 0 | 1 |
| 1 | 0x63484c | 0x63484c | 2 | 2 |
| 2 | 0x634998 | 0x6349b0 | 1 | 0 |
| 3 | 0x634850 | 0x634858 | 1 | 2 |
| 4 | 0x63485c | 0x634874 | 1 | 2 |
| 5 | 0x634878 | 0x634880 | 2 | 2 |
| 6 | 0x634884 | 0x63489c | 1 | 2 |
| 7 | 0x6348a0 | 0x6348a8 | 2 | 2 |
| 8 | 0x6348ac | 0x6348c4 | 1 | 2 |
| 9 | 0x6348c8 | 0x6348d0 | 2 | 2 |
| 10 | 0x6348d4 | 0x6348ec | 1 | 2 |
| 11 | 0x6348f0 | 0x6348f8 | 2 | 2 |
| 12 | 0x6348fc | 0x634914 | 1 | 2 |
| 13 | 0x634918 | 0x634920 | 2 | 2 |
| 14 | 0x634924 | 0x63493c | 1 | 2 |
| 15 | 0x634940 | 0x634948 | 2 | 2 |
| 16 | 0x63494c | 0x634964 | 1 | 2 |
| 17 | 0x634968 | 0x634970 | 2 | 2 |
| 18 | 0x634974 | 0x63498c | 1 | 2 |
| 19 | 0x6349a0 | 0x6349b0 | 8 | 0 |
| 20 | 0x634990 | 0x634994 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x634834\n0x63484f"]
    BB1["Block 1\n0x634850\n0x63485b"]
    BB2["Block 2\n0x63485c\n0x634877"]
    BB3["Block 3\n0x634878\n0x634883"]
    BB4["Block 4\n0x634884\n0x63489f"]
    BB5["Block 5\n0x6348a0\n0x6348ab"]
    BB6["Block 6\n0x6348ac\n0x6348c7"]
    BB7["Block 7\n0x6348c8\n0x6348d3"]
    BB8["Block 8\n0x6348d4\n0x6348ef"]
    BB9["Block 9\n0x6348f0\n0x6348fb"]
    BB10["Block 10\n0x6348fc\n0x634917"]
    BB11["Block 11\n0x634918\n0x634923"]
    BB12["Block 12\n0x634924\n0x63493f"]
    BB13["Block 13\n0x634940\n0x63494b"]
    BB14["Block 14\n0x63494c\n0x634967"]
    BB15["Block 15\n0x634968\n0x634973"]
    BB16["Block 16\n0x634974\n0x63498f"]
    BB17["Block 17\n0x634990\n0x634997"]
    BB18["Block 18\n0x634998\n0x63499f"]
    BB19["Block 19\n0x6349a0\n0x6349a3"]
    BB20["Block 20\n0x6349a4\n0x6349b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB1
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x634834 | 0x63484f | 7 |
| 1 | 0x634850 | 0x63485b | 3 |
| 2 | 0x63485c | 0x634877 | 7 |
| 3 | 0x634878 | 0x634883 | 3 |
| 4 | 0x634884 | 0x63489f | 7 |
| 5 | 0x6348a0 | 0x6348ab | 3 |
| 6 | 0x6348ac | 0x6348c7 | 7 |
| 7 | 0x6348c8 | 0x6348d3 | 3 |
| 8 | 0x6348d4 | 0x6348ef | 7 |
| 9 | 0x6348f0 | 0x6348fb | 3 |
| 10 | 0x6348fc | 0x634917 | 7 |
| 11 | 0x634918 | 0x634923 | 3 |
| 12 | 0x634924 | 0x63493f | 7 |
| 13 | 0x634940 | 0x63494b | 3 |
| 14 | 0x63494c | 0x634967 | 7 |
| 15 | 0x634968 | 0x634973 | 3 |
| 16 | 0x634974 | 0x63498f | 7 |
| 17 | 0x634990 | 0x634997 | 2 |
| 18 | 0x634998 | 0x63499f | 2 |
| 19 | 0x6349a0 | 0x6349a3 | 1 |
| 20 | 0x6349a4 | 0x6349b3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 3 | 19 |
| 17 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorManager_c * |
| parameter | pVector | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322290, 8) |
| call_arg | callee: (ram, 0x322290, 8) |
| call_arg | callee: (ram, 0x322290, 8) |
| call_arg | callee: (ram, 0x322290, 8) |
| call_arg | callee: (ram, 0x322290, 8) |
| call_arg | callee: (ram, 0x322290, 8) |
| call_arg | callee: (ram, 0x322290, 8) |
| call_arg | callee: (ram, 0x322290, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetVectorsInterior["GetVectorsInterior"]
    GetVectorsInterior_caller["GetVectorsInterior"]
    GetVectorsInterior_caller --> GetVectorsInterior
    IsPtInside_callee["IsPtInside"]
    GetVectorsInterior -->|"call"| IsPtInside_callee
    IsPtInside_callee["IsPtInside"]
    GetVectorsInterior -->|"call"| IsPtInside_callee
    IsPtInside_callee["IsPtInside"]
    GetVectorsInterior -->|"call"| IsPtInside_callee
    IsPtInside_callee["IsPtInside"]
    GetVectorsInterior -->|"call"| IsPtInside_callee
    IsPtInside_callee["IsPtInside"]
    GetVectorsInterior -->|"call"| IsPtInside_callee
    IsPtInside_callee["IsPtInside"]
    GetVectorsInterior -->|"call"| IsPtInside_callee
    IsPtInside_callee["IsPtInside"]
    GetVectorsInterior -->|"call"| IsPtInside_callee
    IsPtInside_callee["IsPtInside"]
    GetVectorsInterior -->|"call"| IsPtInside_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVectorsInterior` | `InteriorManager_c` | `0x323be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x63486c` | No | Yes | IsPtInside |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x634894` | No | Yes | IsPtInside |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x6348bc` | No | Yes | IsPtInside |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x6348e4` | No | Yes | IsPtInside |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x63490c` | No | Yes | IsPtInside |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x634934` | No | Yes | IsPtInside |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x63495c` | No | Yes | IsPtInside |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x634984` | No | Yes | IsPtInside |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ea0` | — | — | DATA | No | Yes |
| `0x323bec` | InteriorManager_c::GetVectorsInterior | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a898` | — | — | INDIRECTION | No | Yes |
| `0x8d8bf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | InteriorManager_c::GetVectorsInterior | InteriorManager_c | WRITE | Yes | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

