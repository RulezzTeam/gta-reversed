# Function: `GeometryListInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3baf5c` |
| **Signature** | `rpGeometryList * GeometryListInitialize(rpGeometryList * geomList, RpClump * clump)` |
| **Return Type** | `rpGeometryList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x3baf5c` .. `0x3bb08f` |

## Function Metadata

**Comment:**

baclump.cpp:626
DWARF DIE: 1ac8e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3baf5c
 * Signature: rpGeometryList * GeometryListInitialize(rpGeometryList * geomList, RpClump * clump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: _rpGeometryAddRef @ 0x3300d0 | (global)
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: rpGeometryList * | rpGeometryList
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RpClump * | RpClump
 * TYPE: int | int
 * TYPE: RpGeometry * * | RpGeometry
 * TYPE: long | long
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 */

/* baclump.cpp:626
   DWARF DIE: 1ac8e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

rpGeometryList * GeometryListInitialize(rpGeometryList *geomList,RpClump *clump)

{
  RwLinkList *pRVar1;
  RpGeometry **ppRVar2;
  int iVar3;
  RwLLLink *pRVar4;
  RwLLLink *pRVar5;
  long lVar6;
  RpGeometry *geometry;
  RwLLLink *pRVar7;
  RwError local_38;
  
                    /* Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RpGeometry * * fppCur@[???]
                       Unresolved local var: RwInt32 numGeoms@[???] */
                    /* Begin: inline RwInt32 RpClumpGetNumAtomics(RpClump * clump)
                       Unresolved local var: RwInt32 nNumAtomics@[???]
                       Begin: inline RpClump * RpClumpForAllAtomics(RpClump * clump,
                       RpAtomicCallBack callback, void * pData)
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
  pRVar1 = &clump->atomicList;
  lVar6 = -8;
  iVar3 = -1;
  pRVar4 = &pRVar1->link;
  do {
    pRVar4 = ((RwLLLink *)&pRVar4->next)->next;
    lVar6 = lVar6 + 8;
    iVar3 = iVar3 + 1;
  } while (pRVar4 != &pRVar1->link);
  if (iVar3 < 1) {
    ppRVar2 = (RpGeometry **)0x0;
    geomList->geometries = (RpGeometry **)0x0;
  }
  else {
    ppRVar2 = (RpGeometry **)(**(code **)((long)RwEngineInstance + 0x248))(lVar6);
    geomList->geometries = ppRVar2;
    if (ppRVar2 == (RpGeometry **)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_38.pluginID = 0;
      local_38.errorCode = _rwerror(-0x7fffffed,lVar6);
      RwErrorSet(&local_38);
      return (rpGeometryList *)0x0;
    }
  }
  geomList->numGeoms = 0;
  pRVar4 = (pRVar1->link).next;
  if (pRVar4 != &pRVar1->link) {
    iVar3 = 0;
    do {
      pRVar5 = pRVar4;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RpGeometry * geom@[???]
                       Unresolved local var: RpAtomic * apAtom@[???] */
                    /* Begin: inline RwBool GeometryListFindGeometry(rpGeometryList * geomList,
                       RpGeometry * geom, RwInt32 * npIndex)
                       Unresolved local var: RwInt32 i@[???] */
      while (geometry = (RpGeometry *)pRVar5[-3].next, pRVar7 = pRVar4, 0 < iVar3) {
        lVar6 = 0;
        while (geomList->geometries[lVar6] != geometry) {
          lVar6 = lVar6 + 1;
          pRVar7 = pRVar5;
          if (iVar3 <= lVar6) goto LAB_003bb054;
        }
        pRVar5 = pRVar5->next;
        if (pRVar5 == &pRVar1->link) {
          return geomList;
        }
      }
LAB_003bb054:
      _rpGeometryAddRef(geometry);
      *ppRVar2 = geometry;
      iVar3 = geomList->numGeoms + 1;
      geomList->numGeoms = iVar3;
      pRVar4 = pRVar7->next;
      ppRVar2 = ppRVar2 + 1;
    } while (pRVar4 != &pRVar1->link);
  }
  return geomList;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3baf70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3baf78` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0xfffffffffffffff8, 8)` | Direct copy/assignment of a value |
| 2 | `0x3baf7c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3 | `0x3baf80` | **COPY** | `(unique, 0x10000102, 8)` | `(unique, 0x1000012a, 8)` | Direct copy/assignment of a value |
| 4 | `0x3baf80` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x3baf84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 6 | `0x3baf84` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000102, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3baf84` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3baf84` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3baf84` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3baf84` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3baf84` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 12 | `0x3baf88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 13 | `0x3baf8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x3baf90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x1000013a, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3baf90` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x3baf94` | **CBRANCH** | `` | `(ram, 0x3baf84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3baf9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 18 | `0x3baf9c` | **CBRANCH** | `` | `(ram, 0x3bafec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3bafb0` | **INT_ADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x248, 8)` | Integer addition |
| 20 | `0x3bafb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3bafb0` | **CAST** | `(unique, 0x10000142, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 22 | `0x3bafb0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 23 | `0x3bafb4` | **CALLIND** | `(unique, 0x10000152, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x3bafb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3bafb4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 26 | `0x3bafbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x3bafbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3bafbc` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3bafc0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x3bafc0` | **CBRANCH** | `` | `(ram, 0x3baff4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3bafd0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x3bafd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (unique, 0x23700, 8)` | Direct function call |
| 33 | `0x3bafd4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3bafd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3bafdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3bafe0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 37 | `0x3bafe0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3bafe0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3bafe0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3bafec` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x3baff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x3baff0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3baff0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3baff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x3baff4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3baff4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3baff4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3baff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3baff8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 50 | `0x3baff8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3baff8` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3baffc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x1000015a, 8)` | Integer inequality comparison (!=) |
| 53 | `0x3baffc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x3bb000` | **CBRANCH** | `` | `(ram, 0x3bb078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3bb004` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x3bb004` | **COPY** | `(unique, 0x1000010a, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 57 | `0x3bb008` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x3bb008` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000010a, 8), (unique, 0x10000112, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3bb008` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3bb008` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3bb008` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3bb00c` | **COPY** | `(unique, 0x100000fa, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 63 | `0x3bb010` | **LOAD** | `(unique, 0x10000162, 8)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 64 | `0x3bb010` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100000fa, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3bb010` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3bb010` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3bb010` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 68 | `0x3bb018` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 69 | `0x3bb018` | **CBRANCH** | `` | `(ram, 0x3bb054, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3bb018` | **COPY** | `(unique, 0x1000011a, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 71 | `0x3bb01c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 72 | `0x3bb01c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3bb020` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x3bb024` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 75 | `0x3bb024` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3bb024` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3bb028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 78 | `0x3bb02c` | **CBRANCH** | `` | `(ram, 0x3bb040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3bb030` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 80 | `0x3bb038` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 81 | `0x3bb038` | **CBRANCH** | `` | `(ram, 0x3bb024, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3bb038` | **COPY** | `(unique, 0x10000122, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 83 | `0x3bb040` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 84 | `0x3bb040` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3bb044` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x1000016a, 8)` | Integer equality comparison (==) |
| 86 | `0x3bb044` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x3bb048` | **CBRANCH** | `` | `(ram, 0x3bb010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3bb054` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000011a, 8), (unique, 0x10000122, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3bb058` | **CALL** | `` | `(ram, 0x3300d0, 8), (register, 0x40a8, 8)` | Direct function call |
| 90 | `0x3bb058` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3bb05c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 92 | `0x3bb05c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3bb05c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3bb060` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x3bb060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3bb064` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 97 | `0x3bb068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 98 | `0x3bb068` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3bb068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3bb06c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 101 | `0x3bb06c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3bb070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x10000172, 8)` | Integer inequality comparison (!=) |
| 103 | `0x3bb070` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x3bb074` | **CBRANCH** | `` | `(ram, 0x3bb008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3bb074` | **COPY** | `(unique, 0x10000112, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 106 | `0x3bb078` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 107 | `0x3bb078` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3bb078` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 109 | `0x3bb078` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 110 | `0x3bb08c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 111 | `0x3bb08c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 112 | `0x3bb08c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 113 | `0x3bb08c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 114 | `0x3bb08c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 115 | `0x3bb08c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 639 | 683 | 44 |
| geomList | (register, 0x4000, 8) | ? | — | 118 | 660 | 542 |
| pRVar5 | (unique, 0x100000fa, 8) | ? | — | 491 | 668 | 177 |
| pRVar5 | (register, 0x4048, 8) | ? | — | 491 | 673 | 182 |
| pRVar5 | (register, 0x4048, 8) | ? | — | 246 | 491 | 245 |
| clump | (register, 0x4008, 8) | ? | — | 639 | 639 | 0 |
| pRVar4 | (unique, 0x10000102, 8) | ? | — | 495 | 669 | 174 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 495 | 640 | 145 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 41 | 495 | 454 |
| pRVar4 | (register, 0x40b8, 8) | ? | — | 535 | 672 | 137 |
| pRVar4 | (register, 0x40b8, 8) | ? | — | 146 | 535 | 389 |
| pRVar4 | (register, 0x40b8, 8) | ? | — | 233 | 535 | 302 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 52 | 540 | 488 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 226 | 549 | 323 |
| iVar3 | (register, 0x4040, 4) | ? | — | 52 | 540 | 488 |
| iVar3 | (register, 0x4040, 4) | ? | — | 540 | 541 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 159 | 549 | 390 |
| iVar3 | (register, 0x4040, 4) | ? | — | 548 | 549 | 1 |
| ppRVar2 | (unique, 0x1000010a, 8) | ? | — | 527 | 670 | 143 |
| ppRVar2 | (unique, 0x10000112, 8) | ? | — | 527 | 671 | 144 |
| ppRVar2 | (register, 0x4000, 8) | ? | — | 92 | 679 | 587 |
| ppRVar2 | (register, 0x40a0, 8) | ? | — | 219 | 648 | 429 |
| ppRVar2 | (register, 0x40a0, 8) | ? | — | 528 | 670 | 142 |
| ppRVar2 | (register, 0x40a0, 8) | ? | — | 259 | 528 | 269 |
| pRVar7 | (unique, 0x1000011a, 8) | ? | — | 533 | 672 | 139 |
| pRVar7 | (unique, 0x10000122, 8) | ? | — | 533 | 673 | 140 |
| pRVar7 | (register, 0x40b8, 8) | ? | — | 533 | 657 | 124 |
| geometry | (register, 0x40a8, 8) | ? | — | 187 | 681 | 494 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 45 | 532 | 487 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 196 | 509 | 313 |
| lVar6 | (register, 0x4058, 8) | ? | — | 196 | 653 | 457 |
| lVar6 | (register, 0x4058, 8) | ? | — | 177 | 509 | 332 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 45 | 532 | 487 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 37 | 532 | 495 |
| local_38 | (register, 0x4000, 4) | ? | — | 104 | 574 | 470 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 574 | 574 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geomList | rpGeometryList * | 1 |
| clump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geomList | rpGeometryList * | (register, 0x4000, 8) |
| ppRVar2 | RpGeometry * * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar5 | (register, 0x4048, 8) | 0x3bb010 | PTRADD@0x3bb010, COPY@0x3bb038, PTRSUB@0x3bb040 |
| pRVar4 | (register, 0x4048, 8) | 0x3baf84 | PTRSUB@0x3baf84 |
| pRVar4 | (register, 0x40b8, 8) | 0x3bb008 | COPY@0x3bb00c, COPY@0x3bb018 |
| iVar3 | (register, 0x4040, 4) | 0x3baf84 | INT_ADD@0x3baf8c |
| iVar3 | (register, 0x4040, 4) | 0x3bb008 | INT_SEXT@0x3bb008, INT_SLESS@0x3bb018 |
| ppRVar2 | (register, 0x40a0, 8) | 0x3bb008 | PTRADD@0x3bb05c, STORE@0x3bb05c |
| ppRVar2 | (register, 0x40a0, 8) | 0x3baff4 | COPY@0x3bb004 |
| pRVar7 | (register, 0x40b8, 8) | 0x3bb054 | PTRSUB@0x3bb06c |
| lVar6 | (register, 0x4058, 8) | 0x3bb024 | PTRADD@0x3bb024, INT_ADD@0x3bb030 |
| lVar6 | (register, 0x40a8, 8) | 0x3baf84 | INT_ADD@0x3baf88 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 100

## Decompiler AST

Nodes: 250 | Edges: 249

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3baf5c | — |
| block_1 | BlockNode | B1 | 0x3baf84 | — |
| block_2 | BlockNode | B2 | 0x3baf98 | — |
| block_3 | BlockNode | B3 | 0x3bafec | — |
| block_4 | BlockNode | B4 | 0x3bafa0 | — |
| block_5 | BlockNode | B5 | 0x3bafc4 | — |
| block_6 | BlockNode | B6 | 0x3baff4 | — |
| block_7 | BlockNode | B7 | 0x3bb004 | — |
| block_8 | BlockNode | B8 | 0x3bb008 | — |
| block_9 | BlockNode | B9 | 0x3bb010 | — |
| block_10 | BlockNode | B10 | 0x3bb01c | — |
| block_11 | BlockNode | B11 | 0x3bb024 | — |
| block_12 | BlockNode | B12 | 0x3bb030 | — |
| block_13 | BlockNode | B13 | 0x3bb040 | — |
| block_14 | BlockNode | B14 | 0x3bb078 | — |
| block_15 | BlockNode | B15 | 0x3bb054 | — |
| block_16 | BlockNode | B16 | 0x3bb078 | — |
| stmt_0 | StmtNode | assignment | 0x3baf70 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3baf78 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3baf7c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3baf80 | 3 |
| expr_7 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3baf80 | 4 |
| expr_9 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x3baf84 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3baf84 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x10000102, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3baf84 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3baf84 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3baf84 | 9 |
| expr_19 | ExprNode | (unique, 0x10000132, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3baf84 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3baf84 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000132, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3baf88 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3baf8c | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3baf90 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x1000013a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3baf90 | 15 |
| expr_31 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3baf94 | 16 |
| expr_33 | ExprNode | None (ram, 0x3baf84, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3baf9c | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3baf9c | 18 |
| expr_37 | ExprNode | None (ram, 0x3bafec, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bafb0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x248, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3bafb0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bafb0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000142, 8) (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bafb0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3bafb4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000152, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bafb4 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bafb4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x10000152, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3bafbc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bafbc | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bafbc | 28 |
| expr_57 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bafc0 | 29 |
| expr_59 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3bafc0 | 30 |
| expr_61 | ExprNode | None (ram, 0x3baff4, 1), (unique, 0x31400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bafd0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x3bafd4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (unique, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x3bafd4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x68, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bafd4 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x68, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bafdc | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3bafe0 | 36 |
| expr_73 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bafe0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x73, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bafe0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x73, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bafe0 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bafec | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3baff0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3baff0 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x106, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3baff0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3baff4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3baff4 | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3baff4 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x90, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3baff4 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3baff4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3baff8 | 49 |
| expr_99 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3baff8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000092, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3baff8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3baffc | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3baffc | 53 |
| expr_107 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3bb000 | 54 |
| expr_109 | ExprNode | None (ram, 0x3bb078, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bb004 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bb004 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010a, 8) (register, 0x40a0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bb008 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bb008 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000010a, 8), (unique, 0x10000112, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bb008 | 59 |
| expr_119 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bb008 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bb008 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bb00c | 62 |
| expr_125 | ExprNode | (unique, 0x100000fa, 8) (register, 0x40b8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3bb010 | 63 |
| expr_127 | ExprNode | (unique, 0x10000162, 8) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bb010 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (unique, 0x100000fa, 8), (register, 0x4048, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bb010 | 65 |
| expr_131 | ExprNode | (unique, 0x100000da, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bb010 | 66 |
| expr_133 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_134 | StmtNode | assignment | 0x3bb010 | 67 |
| expr_135 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000162, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bb018 | 68 |
| expr_137 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4040, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x3bb018 | 69 |
| expr_139 | ExprNode | None (ram, 0x3bb054, 1), (unique, 0x2400, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bb018 | 70 |
| expr_141 | ExprNode | (unique, 0x1000011a, 8) (register, 0x40b8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3bb01c | 71 |
| expr_143 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bb01c | 72 |
| expr_145 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bb020 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3bb024 | 74 |
| expr_149 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bb024 | 75 |
| expr_151 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bb024 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8... | — | — |
| stmt_154 | StmtNode | assignment | 0x3bb028 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x40a8, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x3bb02c | 78 |
| expr_157 | ExprNode | None (ram, 0x3bb040, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bb030 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bb038 | 80 |
| expr_161 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x3bb038 | 81 |
| expr_163 | ExprNode | None (ram, 0x3bb024, 1), (unique, 0x2400, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bb038 | 82 |
| expr_165 | ExprNode | (unique, 0x10000122, 8) (register, 0x4048, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3bb040 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bb040 | 84 |
| expr_169 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bb044 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bb044 | 86 |
| expr_173 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3bb048 | 87 |
| expr_175 | ExprNode | None (ram, 0x3bb010, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bb054 | 88 |
| expr_177 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000011a, 8), (unique, 0x10000122, 8) | — | — |
| stmt_178 | StmtNode | call | 0x3bb058 | 89 |
| expr_179 | ExprNode | None (ram, 0x3300d0, 8), (register, 0x40a8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bb058 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd7, 4) | — | — |
| stmt_182 | StmtNode | store | 0x3bb05c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x40a8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bb05c | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdb, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bb05c | 93 |
| expr_187 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3bb060 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bb060 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bb064 | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | store | 0x3bb068 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bb068 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bb068 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | load | 0x3bb06c | 100 |
| expr_201 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bb06c | 101 |
| expr_203 | ExprNode | (unique, 0x100000f2, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bb070 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (unique, 0x10000172, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bb070 | 103 |
| expr_207 | ExprNode | (unique, 0x10000172, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x3bb074 | 104 |
| expr_209 | ExprNode | None (ram, 0x3bb008, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bb074 | 105 |
| expr_211 | ExprNode | (unique, 0x10000112, 8) (register, 0x40a0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bb078 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bb078 | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3bb078 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3bb078 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | return | 0x3bb08c | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bb08c | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bb08c | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_226 | StmtNode | return | 0x3bb08c | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bb08c | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_230 | StmtNode | return | 0x3bb08c | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3baf70 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 1 | 0x3baf78 | (register, 0x40a8, 8) = copy((const, 0xfffffffffffffff8, 8)) | (register, 0x40a8, 8) | (const, 0xfffffffffffffff8, 8) | inferred |
| 2 | 0x3baf7c | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 3 | 0x3baf80 | (unique, 0x10000102, 8) = copy((unique, 0x1000012a, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000012a, 8) | inferred |
| 4 | 0x3baf80 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000012a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 5 | 0x3baf84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 6 | 0x3baf84 | (register, 0x4048, 8) = phi((unique, 0x10000102, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000102, 8), (register, 0x4048, 8) | inferred |
| 7 | 0x3baf84 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x3baf84 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 9 | 0x3baf84 | (unique, 0x10000132, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3baf84 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3baf84 | (unique, 0x1000006a, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000132, 8) | inferred |
| 12 | 0x3baf88 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 13 | 0x3baf8c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 14 | 0x3baf90 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x1000013a, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x1000013a, 8) | inferred |
| 15 | 0x3baf90 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000013a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 16 | 0x3baf94 | if ((register, 0x108, 1)) goto (ram, 0x3baf84, 1) |  | (ram, 0x3baf84, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3baf9c | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 18 | 0x3baf9c | if ((unique, 0x2400, 1)) goto (ram, 0x3bafec, 1) |  | (ram, 0x3bafec, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x3bafb0 | (unique, 0x1000014a, 8) = (unique, 0x10000142, 8) + (const, 0x248, 8) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x248, 8) | exact |
| 20 | 0x3bafb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3bafb0 | (unique, 0x10000142, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000142, 8) | (ram, 0x99a358, 8) | inferred |
| 22 | 0x3bafb0 | (unique, 0xc200, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8) | inferred |
| 23 | 0x3bafb4 | (unique, 0x10000152, 8) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (unique, 0x10000152, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x3bafb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 25 | 0x3bafb4 | (register, 0x4000, 8) = cast((unique, 0x10000152, 8)) | (register, 0x4000, 8) | (unique, 0x10000152, 8) | inferred |
| 26 | 0x3bafbc | *((unique, 0x10000072, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (register, 0x4000, 8) | exact |
| 27 | 0x3bafbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 28 | 0x3bafbc | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3bafc0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3bafc0 | if ((unique, 0x31400, 1)) goto (ram, 0x3baff4, 1) |  | (ram, 0x3baff4, 1), (unique, 0x31400, 1) | inferred |
| 31 | 0x3bafd0 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x3bafd4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (unique, 0x23700, 8) | inferred |
| 33 | 0x3bafd4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x68, 4) | inferred |
| 34 | 0x3bafd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x68, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x68, 4) | inferred |
| 35 | 0x3bafdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 36 | 0x3bafe0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x3bafe0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x73, 4) | inferred |
| 38 | 0x3bafe0 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x73, 4) | inferred |
| 39 | 0x3bafe0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 40 | 0x3bafec | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x3baff0 | *((unique, 0x10000082, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 8) | exact |
| 42 | 0x3baff0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x106, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x106, 4) | inferred |
| 43 | 0x3baff0 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3baff4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 45 | 0x3baff4 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 46 | 0x3baff4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x90, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x90, 4) | inferred |
| 47 | 0x3baff4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 48 | 0x3baff4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 49 | 0x3baff8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 50 | 0x3baff8 | (unique, 0x10000092, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3baff8 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 52 | 0x3baffc | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (unique, 0x1000015a, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (unique, 0x1000015a, 8) | inferred |
| 53 | 0x3baffc | (unique, 0x1000015a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000015a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 54 | 0x3bb000 | if ((register, 0x108, 1)) goto (ram, 0x3bb078, 1) |  | (ram, 0x3bb078, 1), (register, 0x108, 1) | inferred |
| 55 | 0x3bb004 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x3bb004 | (unique, 0x1000010a, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000010a, 8) | (register, 0x40a0, 8) | inferred |
| 57 | 0x3bb008 | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 58 | 0x3bb008 | (register, 0x40a0, 8) = phi((unique, 0x1000010a, 8), (unique, 0x10000112, 8)) | (register, 0x40a0, 8) | (unique, 0x1000010a, 8), (unique, 0x10000112, 8) | inferred |
| 59 | 0x3bb008 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 60 | 0x3bb008 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 61 | 0x3bb008 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 62 | 0x3bb00c | (unique, 0x100000fa, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100000fa, 8) | (register, 0x40b8, 8) | inferred |
| 63 | 0x3bb010 | (unique, 0x10000162, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000162, 8) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 64 | 0x3bb010 | (register, 0x4048, 8) = phi((unique, 0x100000fa, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x100000fa, 8), (register, 0x4048, 8) | inferred |
| 65 | 0x3bb010 | (unique, 0x100000da, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3bb010 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x10... | inferred |
| 67 | 0x3bb010 | (register, 0x40a8, 8) = cast((unique, 0x10000162, 8)) | (register, 0x40a8, 8) | (unique, 0x10000162, 8) | inferred |
| 68 | 0x3bb018 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 69 | 0x3bb018 | if ((unique, 0x2400, 1)) goto (ram, 0x3bb054, 1) |  | (ram, 0x3bb054, 1), (unique, 0x2400, 1) | inferred |
| 70 | 0x3bb018 | (unique, 0x1000011a, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000011a, 8) | (register, 0x40b8, 8) | inferred |
| 71 | 0x3bb01c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 72 | 0x3bb01c | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3bb020 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x3bb024 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 75 | 0x3bb024 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x3bb024 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 77 | 0x3bb028 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x40a8, 8) | inferred |
| 78 | 0x3bb02c | if ((register, 0x108, 1)) goto (ram, 0x3bb040, 1) |  | (ram, 0x3bb040, 1), (register, 0x108, 1) | inferred |
| 79 | 0x3bb030 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 80 | 0x3bb038 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x3bb038 | if ((unique, 0x2400, 1)) goto (ram, 0x3bb024, 1) |  | (ram, 0x3bb024, 1), (unique, 0x2400, 1) | inferred |
| 82 | 0x3bb038 | (unique, 0x10000122, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000122, 8) | (register, 0x4048, 8) | inferred |
| 83 | 0x3bb040 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 84 | 0x3bb040 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3bb044 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x1000016a, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x1000016a, 8) | inferred |
| 86 | 0x3bb044 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000016a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 87 | 0x3bb048 | if ((register, 0x108, 1)) goto (ram, 0x3bb010, 1) |  | (ram, 0x3bb010, 1), (register, 0x108, 1) | inferred |
| 88 | 0x3bb054 | (register, 0x40b8, 8) = phi((unique, 0x1000011a, 8), (unique, 0x10000122, 8)) | (register, 0x40b8, 8) | (unique, 0x1000011a, 8), (unique, 0x10000122, 8) | inferred |
| 89 | 0x3bb058 | (ram, 0x3300d0, 8)((register, 0x40a8, 8)) |  | (ram, 0x3300d0, 8), (register, 0x40a8, 8) | inferred |
| 90 | 0x3bb058 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd7, 4) | inferred |
| 91 | 0x3bb05c | *((register, 0x40a0, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x40a8, 8) | exact |
| 92 | 0x3bb05c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdb, 4) | inferred |
| 93 | 0x3bb05c | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 94 | 0x3bb060 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x3bb060 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 96 | 0x3bb064 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 97 | 0x3bb068 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 98 | 0x3bb068 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe7, 4) | inferred |
| 99 | 0x3bb068 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 100 | 0x3bb06c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 101 | 0x3bb06c | (unique, 0x100000f2, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3bb070 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (unique, 0x10000172, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (unique, 0x10000172, 8) | inferred |
| 103 | 0x3bb070 | (unique, 0x10000172, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000172, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 104 | 0x3bb074 | if ((register, 0x108, 1)) goto (ram, 0x3bb008, 1) |  | (ram, 0x3bb008, 1), (register, 0x108, 1) | inferred |
| 105 | 0x3bb074 | (unique, 0x10000112, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000112, 8) | (register, 0x40a0, 8) | inferred |
| 106 | 0x3bb078 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x3bb078 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 108 | 0x3bb078 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 109 | 0x3bb078 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 110 | 0x3bb08c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x3bb08c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 112 | 0x3bb08c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 113 | 0x3bb08c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x3bb08c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 115 | 0x3bb08c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x3baf5c\n0x3baf80"]
    BB1["Block 1\n0x3baf84\n0x3baf94"]
    BB2["Block 2\n0x3baf98\n0x3baf9c"]
    BB3["Block 3\n0x3bafec\n0x3baff0"]
    BB4["Block 4\n0x3bafa0\n0x3bafc0"]
    BB5["Block 5\n0x3bafc4\n0x3bb08c"]
    BB6["Block 6\n0x3baff4\n0x3bb000"]
    BB7["Block 7\n0x3bb004\n0x3bb004"]
    BB8["Block 8\n0x3bb008\n0x3bb00c"]
    BB9["Block 9\n0x3bb010\n0x3bb018"]
    BB10["Block 10\n0x3bb01c\n0x3bb020"]
    BB11["Block 11\n0x3bb024\n0x3bb02c"]
    BB12["Block 12\n0x3bb030\n0x3bb038"]
    BB13["Block 13\n0x3bb040\n0x3bb048"]
    BB14["Block 14\n0x3bb078\n0x3bb08c"]
    BB15["Block 15\n0x3bb054\n0x3bb074"]
    BB16["Block 16\n0x3bb078\n0x3bb08c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB11
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB9
    BB13 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3baf5c | 0x3baf80 | 0 | 1 |
| 1 | 0x3baf84 | 0x3baf94 | 2 | 2 |
| 2 | 0x3baf98 | 0x3baf9c | 1 | 2 |
| 3 | 0x3bafec | 0x3baff0 | 1 | 1 |
| 4 | 0x3bafa0 | 0x3bafc0 | 1 | 2 |
| 5 | 0x3bafc4 | 0x3bb08c | 1 | 0 |
| 6 | 0x3baff4 | 0x3bb000 | 2 | 2 |
| 7 | 0x3bb004 | 0x3bb004 | 1 | 1 |
| 8 | 0x3bb008 | 0x3bb00c | 2 | 1 |
| 9 | 0x3bb010 | 0x3bb018 | 2 | 2 |
| 10 | 0x3bb01c | 0x3bb020 | 1 | 1 |
| 11 | 0x3bb024 | 0x3bb02c | 2 | 2 |
| 12 | 0x3bb030 | 0x3bb038 | 1 | 2 |
| 13 | 0x3bb040 | 0x3bb048 | 1 | 2 |
| 14 | 0x3bb078 | 0x3bb08c | 1 | 0 |
| 15 | 0x3bb054 | 0x3bb074 | 2 | 2 |
| 16 | 0x3bb078 | 0x3bb08c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3baf5c\n0x3baf83"]
    BB1["Block 1\n0x3baf84\n0x3baf97"]
    BB2["Block 2\n0x3baf98\n0x3baf9f"]
    BB3["Block 3\n0x3bafa0\n0x3bafc3"]
    BB4["Block 4\n0x3bafc4\n0x3bafeb"]
    BB5["Block 5\n0x3bafec\n0x3baff3"]
    BB6["Block 6\n0x3baff4\n0x3bb003"]
    BB7["Block 7\n0x3bb004\n0x3bb007"]
    BB8["Block 8\n0x3bb008\n0x3bb00f"]
    BB9["Block 9\n0x3bb010\n0x3bb01b"]
    BB10["Block 10\n0x3bb01c\n0x3bb023"]
    BB11["Block 11\n0x3bb024\n0x3bb02f"]
    BB12["Block 12\n0x3bb030\n0x3bb03b"]
    BB13["Block 13\n0x3bb03c\n0x3bb03f"]
    BB14["Block 14\n0x3bb040\n0x3bb04b"]
    BB15["Block 15\n0x3bb04c\n0x3bb04f"]
    BB16["Block 16\n0x3bb050\n0x3bb053"]
    BB17["Block 17\n0x3bb054\n0x3bb077"]
    BB18["Block 18\n0x3bb078\n0x3bb08f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB9
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB8
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3baf5c | 0x3baf83 | 10 |
| 1 | 0x3baf84 | 0x3baf97 | 5 |
| 2 | 0x3baf98 | 0x3baf9f | 2 |
| 3 | 0x3bafa0 | 0x3bafc3 | 9 |
| 4 | 0x3bafc4 | 0x3bafeb | 10 |
| 5 | 0x3bafec | 0x3baff3 | 2 |
| 6 | 0x3baff4 | 0x3bb003 | 4 |
| 7 | 0x3bb004 | 0x3bb007 | 1 |
| 8 | 0x3bb008 | 0x3bb00f | 2 |
| 9 | 0x3bb010 | 0x3bb01b | 3 |
| 10 | 0x3bb01c | 0x3bb023 | 2 |
| 11 | 0x3bb024 | 0x3bb02f | 3 |
| 12 | 0x3bb030 | 0x3bb03b | 3 |
| 13 | 0x3bb03c | 0x3bb03f | 1 |
| 14 | 0x3bb040 | 0x3bb04b | 3 |
| 15 | 0x3bb04c | 0x3bb04f | 1 |
| 16 | 0x3bb050 | 0x3bb053 | 1 |
| 17 | 0x3bb054 | 0x3bb077 | 9 |
| 18 | 0x3bb078 | 0x3bb08f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 9 | 15 |
| 6 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geomList | rpGeometryList * |
| parameter | clump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3300d0, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GeometryListInitialize["GeometryListInitialize"]
    RpClumpStreamWrite_caller["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller --> GeometryListInitialize
    RpClumpStreamGetSize_caller["RpClumpStreamGetSize"]
    RpClumpStreamGetSize_caller --> GeometryListInitialize
    None_callee[""]
    GeometryListInitialize --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    GeometryListInitialize -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    GeometryListInitialize -->|"call"| RwErrorSet_callee
    _rpGeometryAddRef_callee["_rpGeometryAddRef"]
    GeometryListInitialize -->|"call"| _rpGeometryAddRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpStreamWrite` | `—` | `0x3bb23c` |
| `RpClumpStreamGetSize` | `—` | `0x3bada4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bafb4` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3bafd4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bafe0` | No | Yes | RwErrorSet |
| `_rpGeometryAddRef` | `—` | `0x3300d0` | `0x3bb058` | No | Yes | _rpGeometryAddRef |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ae40` | — | — | INDIRECTION | No | Yes |
| `0x8983c0` | — | — | DATA | No | Yes |
| `0x3badf0` | RpClumpStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb390` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | GeometryListInitialize | — | WRITE | Yes | Yes |
