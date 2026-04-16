# Function: `_rwVectorOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3824b0` |
| **Signature** | `void * _rwVectorOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x3824b0` .. `0x3826e3` |

## Function Metadata

**Comment:**

bavector.cpp:1491
DWARF DIE: 141884
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3824b0
 * Signature: void * _rwVectorOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: float | float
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
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* bavector.cpp:1491
   DWARF DIE: 141884
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwVectorOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  long lVar1;
  long lVar2;
  RwError local_40;
  int local_38;
  float local_34;
  
                    /* Begin: inline RwBool _rwVectorSetMultFn(rwVectorMultFn multPoint,
                       rwVectorsMultFn multPoints, rwVectorMultFn multVector, rwVectorsMultFn
                       multVectors) */
  lVar2 = (long)offset;
  _ZL12vectorModule_0 = offset;
  *(code **)((long)RwEngineInstance + lVar2 + 0x10) = VectorMultPoint;
                    /* Begin: inline RwBool SqrtTableCreate(void)
                       Unresolved local var: RwSplitBits spIn@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwSplitBits spOut@[???] */
  *(code **)((long)RwEngineInstance + lVar2 + 0x18) = VectorMultPoints;
  *(code **)((long)RwEngineInstance + lVar2 + 0x20) = VectorMultVector;
  *(code **)((long)RwEngineInstance + lVar2 + 0x28) = VectorMultVectors;
  lVar2 = (**(code **)((long)RwEngineInstance + 0x248))(0x4000,offset,size);
  if (lVar2 != 0) {
    local_34 = 1.0;
    lVar1 = 0x2000;
    do {
      *(int *)(lVar2 + lVar1) = (int)SQRT(local_34) + -0x1fc00000;
      lVar1 = lVar1 + 4;
      local_34 = (float)((int)local_34 + 0x1000);
    } while (lVar1 != 0x4000);
    lVar1 = 0;
    do {
      local_38 = (int)SQRT(local_34) + -0x20000000;
      *(int *)(lVar2 + lVar1) = local_38;
      lVar1 = lVar1 + 4;
      local_34 = (float)((int)local_34 + 0x1000);
    } while (lVar1 != 0x2000);
    *(long *)((long)RwEngineInstance + (long)_ZL12vectorModule_0) = lVar2;
                    /* Begin: inline RwBool InvSqrtTableCreate(void)
                       Unresolved local var: RwSplitBits spIn@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwSplitBits spOut@[???] */
    lVar2 = (**(code **)((long)RwEngineInstance + 0x248))(0x4000);
    if (lVar2 != 0) {
      lVar1 = 0x2000;
      local_34 = 1.0;
      do {
        *(int *)(lVar2 + lVar1) = (int)(1.0 / SQRT(local_34)) + -0x20000000;
        lVar1 = lVar1 + 4;
        local_34 = (float)((int)local_34 + 0x1000);
      } while (lVar1 != 0x4000);
      lVar1 = 0;
      do {
        *(int *)(lVar2 + lVar1) = (int)(1.0 / SQRT(local_34)) + -0x1fc00000;
        lVar1 = lVar1 + 4;
        local_34 = (float)((int)local_34 + 0x1000);
      } while (lVar1 != 0x2000);
      *(long *)((long)RwEngineInstance + (long)_ZL12vectorModule_0 + 8) = lVar2;
      _ZL12vectorModule_1 = _ZL12vectorModule_1 + 1;
      return instance;
    }
  }
  local_40.pluginID = 0;
  local_40.errorCode = _rwerror(-0x7fffffed,0x4000);
  RwErrorSet(&local_40);
  return (void *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3824b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3824cc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3824ec` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (unique, 0x1000007e, 8)` | Integer addition |
| 3 | `0x3824ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000056, 8)` | Store value to memory address |
| 4 | `0x3824ec` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(unique, 0x100000a6, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3824ec` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3824ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3824ec` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0x3819f4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3824ec` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 9 | `0x3824ec` | **COPY** | `(unique, 0x100000a6, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 10 | `0x3824ec` | **CAST** | `(unique, 0x100000aa, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x3824ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 12 | `0x382504` | **INT_ADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (unique, 0x10000086, 8)` | Integer addition |
| 13 | `0x382504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005e, 8)` | Store value to memory address |
| 14 | `0x382504` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x382504` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x382504` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x382504` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0x381a60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x382504` | **INT_ADD** | `(unique, 0x10000086, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 19 | `0x382504` | **CAST** | `(unique, 0x100000ba, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x382504` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 21 | `0x382518` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (unique, 0x1000008e, 8)` | Integer addition |
| 22 | `0x382518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000066, 8)` | Store value to memory address |
| 23 | `0x382518` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x382518` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x382518` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x382518` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0x381c48, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x382518` | **INT_ADD** | `(unique, 0x1000008e, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 28 | `0x382518` | **CAST** | `(unique, 0x100000ca, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 29 | `0x382518` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 30 | `0x38252c` | **INT_ADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (unique, 0x10000096, 8)` | Integer addition |
| 31 | `0x38252c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000006e, 8)` | Store value to memory address |
| 32 | `0x38252c` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x38252c` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x38252c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x38252c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0x381ca0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x38252c` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 37 | `0x38252c` | **CAST** | `(unique, 0x100000da, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 38 | `0x38252c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 39 | `0x382534` | **INT_ADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x248, 8)` | Integer addition |
| 40 | `0x382534` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x382534` | **CAST** | `(unique, 0x100000ea, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 42 | `0x382534` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 43 | `0x382538` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x4000, 8), (register, 0x4008, 4), (re...` | Indirect (virtual/computed) function call |
| 44 | `0x382538` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x382538` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x382538` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x382538` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x382538` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x38253c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x38253c` | **CBRANCH** | `` | `(ram, 0x3826a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x38254c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 52 | `0x382550` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2000, 8)` | Direct copy/assignment of a value |
| 53 | `0x382554` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Floating-point square root |
| 54 | `0x382554` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x382554` | **MULTIEQUAL** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (ram, 0x99a970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x382554` | **MULTIEQUAL** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (ram, 0x99a974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x382554` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x23300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x382554` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x382560` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100000fa, 4), (const, 0xe0400000, 4)` | Integer addition |
| 60 | `0x382560` | **CAST** | `(unique, 0x100000fa, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 61 | `0x38256c` | **INT_ADD** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer addition |
| 62 | `0x38256c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 63 | `0x38256c` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x38256c` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x38256c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x38256c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 67 | `0x382574` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 68 | `0x382578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4000, 8)` | Integer inequality comparison (!=) |
| 69 | `0x38257c` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000106, 4), (const, 0x1000, 4)` | Integer addition |
| 70 | `0x38257c` | **CAST** | `(unique, 0x10000106, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 71 | `0x38257c` | **CAST** | `(unique, 0x23300, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| 72 | `0x382588` | **CBRANCH** | `` | `(ram, 0x382554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x38258c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x382594` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 75 | `0x382594` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x382594` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x23300, 4), (unique, 0x23300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x382594` | **MULTIEQUAL** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (ram, 0x99a970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x382594` | **MULTIEQUAL** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (ram, 0x99a974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x382594` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3825a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000010e, 4), (const, 0xe0000000, 4)` | Integer addition |
| 81 | `0x3825a0` | **CAST** | `(unique, 0x1000010e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 82 | `0x3825ac` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer addition |
| 83 | `0x3825ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 84 | `0x3825ac` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3825ac` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3825ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3825ac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 88 | `0x3825b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 89 | `0x3825b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x2000, 8)` | Integer inequality comparison (!=) |
| 90 | `0x3825bc` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x1000011a, 4), (const, 0x1000, 4)` | Integer addition |
| 91 | `0x3825bc` | **CAST** | `(unique, 0x1000011a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 92 | `0x3825bc` | **CAST** | `(unique, 0x23300, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| 93 | `0x3825c8` | **CBRANCH** | `` | `(ram, 0x382594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3825d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x3825d4` | **INT_ADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (register, 0x4048, 8)` | Integer addition |
| 96 | `0x3825d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 97 | `0x3825d4` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3825d4` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3825d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3825d4` | **CAST** | `(unique, 0x10000122, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 101 | `0x3825d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 102 | `0x3825e0` | **INT_ADD** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x248, 8)` | Integer addition |
| 103 | `0x3825e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x3825e0` | **CAST** | `(unique, 0x10000132, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 105 | `0x3825e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 106 | `0x3825e4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 107 | `0x3825e4` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3825e4` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3825e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x23d00, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3825e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x23300, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3825e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3825e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x3825e8` | **CBRANCH** | `` | `(ram, 0x3826a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3825f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2000, 8)` | Direct copy/assignment of a value |
| 115 | `0x3825f8` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 116 | `0x382604` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Floating-point square root |
| 117 | `0x382604` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x382604` | **MULTIEQUAL** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (ram, 0x99a970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x382604` | **MULTIEQUAL** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (ram, 0x99a974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x382604` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x23300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x382604` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x382608` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 123 | `0x382614` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000142, 4), (const, 0xe0000000, 4)` | Integer addition |
| 124 | `0x382614` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 125 | `0x382620` | **INT_ADD** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer addition |
| 126 | `0x382620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 127 | `0x382620` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x382620` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x382620` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x382620` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 131 | `0x382628` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 132 | `0x38262c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4000, 8)` | Integer inequality comparison (!=) |
| 133 | `0x382630` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x1000014e, 4), (const, 0x1000, 4)` | Integer addition |
| 134 | `0x382630` | **CAST** | `(unique, 0x1000014e, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 135 | `0x382630` | **CAST** | `(unique, 0x23300, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| 136 | `0x38263c` | **CBRANCH** | `` | `(ram, 0x382604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x382640` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 138 | `0x382648` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 139 | `0x382648` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x382648` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x23300, 4), (unique, 0x23300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x382648` | **MULTIEQUAL** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (ram, 0x99a970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x382648` | **MULTIEQUAL** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (ram, 0x99a974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x382648` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x38264c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 145 | `0x382658` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000156, 4), (const, 0xe0400000, 4)` | Integer addition |
| 146 | `0x382658` | **CAST** | `(unique, 0x10000156, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 147 | `0x382664` | **INT_ADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer addition |
| 148 | `0x382664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 149 | `0x382664` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x382664` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x382664` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x382664` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 153 | `0x38266c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 154 | `0x382670` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x2000, 8)` | Integer inequality comparison (!=) |
| 155 | `0x382674` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x10000162, 4), (const, 0x1000, 4)` | Integer addition |
| 156 | `0x382674` | **CAST** | `(unique, 0x10000162, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 157 | `0x382674` | **CAST** | `(unique, 0x23300, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| 158 | `0x382680` | **CBRANCH** | `` | `(ram, 0x382648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x382688` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 160 | `0x382690` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (unique, 0x1000009e, 8)` | Integer addition |
| 161 | `0x382690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 162 | `0x382690` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x382690` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x382690` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x382690` | **INT_ADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 166 | `0x382690` | **CAST** | `(unique, 0x1000016a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 167 | `0x382690` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 168 | `0x38269c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99a974, 4), (const, 0x1, 4)` | Integer addition |
| 169 | `0x3826a8` | **MULTIEQUAL** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (ram, 0x99a970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3826a8` | **MULTIEQUAL** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (ram, 0x99a974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3826a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3826a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3826a8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3826b4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 175 | `0x3826b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x4000, 8)` | Direct function call |
| 176 | `0x3826b8` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3826b8` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3826b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3826b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3826b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3826b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3826c4` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x8, 8)` | Direct function call |
| 183 | `0x3826c4` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3826c4` | **INDIRECT** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3826c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3826c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x4000, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3826c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3826c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3826c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3826cc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 191 | `0x3826cc` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 192 | `0x3826cc` | **COPY** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4)` | Direct copy/assignment of a value |
| 193 | `0x3826cc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 194 | `0x3826cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 195 | `0x3826e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 196 | `0x3826e0` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 197 | `0x3826e0` | **COPY** | `(ram, 0x99a974, 4)` | `(ram, 0x99a974, 4)` | Direct copy/assignment of a value |
| 198 | `0x3826e0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 199 | `0x3826e0` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 200 | `0x3826e0` | **COPY** | `(ram, 0x99a974, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 201 | `0x3826e0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 202 | `0x3826e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SQRT | Floating-point square root |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4000, 8) | ? | — | 117 | 278 | 161 |
| lVar2 | (register, 0x4000, 8) | ? | — | 286 | 467 | 181 |
| lVar2 | (register, 0x4048, 8) | ? | — | 29 | 1161 | 1132 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 166 | 785 | 619 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 236 | 784 | 548 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 345 | 782 | 437 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 422 | 781 | 359 |
| lVar1 | (register, 0x4040, 8) | ? | — | 158 | 785 | 627 |
| lVar1 | (register, 0x4040, 8) | ? | — | 131 | 785 | 654 |
| lVar1 | (register, 0x4040, 8) | ? | — | 228 | 784 | 556 |
| lVar1 | (register, 0x4040, 8) | ? | — | 198 | 784 | 586 |
| lVar1 | (register, 0x4040, 8) | ? | — | 337 | 782 | 445 |
| lVar1 | (register, 0x4040, 8) | ? | — | 297 | 782 | 485 |
| lVar1 | (register, 0x4040, 8) | ? | — | 414 | 781 | 367 |
| lVar1 | (register, 0x4040, 8) | ? | — | 377 | 781 | 404 |
| local_38 | (unique, 0x23d00, 4) | ? | — | 215 | 1064 | 849 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1063 | 1063 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1063 | 1070 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1064 | 1070 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1065 | 1070 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1065 | 1066 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1066 | 1066 | 0 |
| local_34 | (unique, 0x23300, 4) | ? | — | 863 | 1177 | 314 |
| local_34 | (unique, 0x23300, 4) | ? | — | 863 | 1181 | 318 |
| local_34 | (unique, 0x23300, 4) | ? | — | 978 | 1189 | 211 |
| local_34 | (unique, 0x23300, 4) | ? | — | 978 | 1193 | 215 |
| local_34 | (register, 0x5000, 4) | ? | — | 202 | 1180 | 978 |
| local_34 | (register, 0x5020, 4) | ? | — | 383 | 1192 | 809 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1073 | 1073 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1073 | 1080 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 130 | 1082 | 952 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 132 | 1176 | 1044 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1074 | 1080 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 299 | 1079 | 780 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 306 | 1188 | 882 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1075 | 1080 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1075 | 1076 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1076 | 1076 | 0 |
| local_40 | (register, 0x4000, 4) | ? | — | 519 | 1060 | 541 |
| local_40 | (stack, 0xffffffffffffffc4, 4) | ? | — | 1060 | 1060 | 0 |
| instance | (register, 0x4000, 8) | ? | — | 1148 | 1148 | 0 |
| offset | (register, 0x4008, 4) | ? | — | 29 | 1163 | 1134 |
| size | (register, 0x4010, 4) | ? | — | 117 | 117 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar2 | long | (register, 0x4000, 8) |
| lVar2 | long | (register, 0x4000, 8) |
| instance | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x382554 | INT_ADD@0x38256c, INT_ADD@0x382574 |
| lVar1 | (register, 0x4040, 8) | 0x382594 | INT_ADD@0x3825ac, INT_ADD@0x3825b4 |
| lVar1 | (register, 0x4040, 8) | 0x382604 | INT_ADD@0x382620, INT_ADD@0x382628 |
| lVar1 | (register, 0x4040, 8) | 0x382648 | INT_ADD@0x382664, INT_ADD@0x38266c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x3826a8 | INDIRECT@0x3826b8 |
| local_34 | (register, 0x5000, 4) | 0x382594 | FLOAT_SQRT@0x382594, CAST@0x3825bc |
| local_34 | (register, 0x5020, 4) | 0x382648 | FLOAT_SQRT@0x382648, CAST@0x382674 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x382554 | FLOAT_SQRT@0x382554, CAST@0x38257c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x382604 | FLOAT_SQRT@0x382604, CAST@0x382630 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x3826a8 | INDIRECT@0x3826b8 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 105

## Decompiler AST

Nodes: 419 | Edges: 418

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3824b0 | — |
| block_1 | BlockNode | B1 | 0x382540 | — |
| block_2 | BlockNode | B2 | 0x382554 | — |
| block_3 | BlockNode | B3 | 0x38258c | — |
| block_4 | BlockNode | B4 | 0x382594 | — |
| block_5 | BlockNode | B5 | 0x3825cc | — |
| block_6 | BlockNode | B6 | 0x3825ec | — |
| block_7 | BlockNode | B7 | 0x382604 | — |
| block_8 | BlockNode | B8 | 0x382640 | — |
| block_9 | BlockNode | B9 | 0x382648 | — |
| block_10 | BlockNode | B10 | 0x382684 | — |
| block_11 | BlockNode | B11 | 0x3826a8 | — |
| stmt_0 | StmtNode | assignment | 0x3824b0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3824cc | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3824ec | 2 |
| expr_5 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_6 | StmtNode | store | 0x3824ec | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000056, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3824ec | 4 |
| expr_9 | ExprNode | (ram, 0x99a970, 4) (unique, 0x100000a6, 4), (const, 0x34, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3824ec | 5 |
| expr_11 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x34, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3824ec | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3824ec | 7 |
| expr_15 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0x3819f4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3824ec | 8 |
| expr_17 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3824ec | 9 |
| expr_19 | ExprNode | (unique, 0x100000a6, 4) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3824ec | 10 |
| expr_21 | ExprNode | (unique, 0x100000aa, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3824ec | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x382504 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (unique, 0x10000086, 8) | — | — |
| stmt_26 | StmtNode | store | 0x382504 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x382504 | 14 |
| expr_29 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x48, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x382504 | 15 |
| expr_31 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x48, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x382504 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x48, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x382504 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0x381a60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x382504 | 18 |
| expr_37 | ExprNode | (unique, 0x10000086, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x382504 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ba, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x382504 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x382518 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_44 | StmtNode | store | 0x382518 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000066, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x382518 | 23 |
| expr_47 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x5b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x382518 | 24 |
| expr_49 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x5b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x382518 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x382518 | 26 |
| expr_53 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0x381c48, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x382518 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x382518 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ca, 8) (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x382518 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x38252c | 30 |
| expr_61 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (unique, 0x10000096, 8) | — | — |
| stmt_62 | StmtNode | store | 0x38252c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38252c | 32 |
| expr_65 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x6e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x38252c | 33 |
| expr_67 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x6e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x38252c | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38252c | 35 |
| expr_71 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0x381ca0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x38252c | 36 |
| expr_73 | ExprNode | (unique, 0x10000096, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38252c | 37 |
| expr_75 | ExprNode | (unique, 0x100000da, 8) (ram, 0x99a358, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x38252c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x382534 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x248, 8) | — | — |
| stmt_80 | StmtNode | load | 0x382534 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x382534 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ea, 8) (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x382534 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_86 | StmtNode | call | 0x382538 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x4000, 8), (register, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x382538 | 44 |
| expr_89 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x75, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x382538 | 45 |
| expr_91 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x75, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x382538 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x75, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x382538 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x75, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x382538 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x75, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x38253c | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x38253c | 50 |
| expr_101 | ExprNode | None (ram, 0x3826a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x38254c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x382550 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x2000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x382554 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x382554 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x382554 | 55 |
| expr_111 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (ram, 0x99a970, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x382554 | 56 |
| expr_113 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (ram, 0x99a974, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x382554 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (unique, 0x233... | — | — |
| stmt_116 | StmtNode | assignment | 0x382554 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x382560 | 59 |
| expr_119 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100000fa, 4), (const, 0xe0400000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x382560 | 60 |
| expr_121 | ExprNode | (unique, 0x100000fa, 4) (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x38256c | 61 |
| expr_123 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | store | 0x38256c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x38256c | 63 |
| expr_127 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x9f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x38256c | 64 |
| expr_129 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x9f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x38256c | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x38256c | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x382574 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x382578 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x38257c | 69 |
| expr_139 | ExprNode | (unique, 0x1000010a, 4) (unique, 0x10000106, 4), (const, 0x1000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x38257c | 70 |
| expr_141 | ExprNode | (unique, 0x10000106, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x38257c | 71 |
| expr_143 | ExprNode | (unique, 0x23300, 4) (unique, 0x1000010a, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x382588 | 72 |
| expr_145 | ExprNode | None (ram, 0x382554, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x38258c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x382594 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x382594 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x382594 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (unique, 0x23300, 4), (unique, 0x23300, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x382594 | 77 |
| expr_155 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (ram, 0x99a970, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x382594 | 78 |
| expr_157 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (ram, 0x99a974, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x382594 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3825a0 | 80 |
| expr_161 | ExprNode | (unique, 0x23d00, 4) (unique, 0x1000010e, 4), (const, 0xe0000000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3825a0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000010e, 4) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3825ac | 82 |
| expr_165 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | store | 0x3825ac | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3825ac | 84 |
| expr_169 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0xe5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3825ac | 85 |
| expr_171 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0xe5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3825ac | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3825ac | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000112, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3825b4 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3825b8 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x2000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3825bc | 90 |
| expr_181 | ExprNode | (unique, 0x1000011e, 4) (unique, 0x1000011a, 4), (const, 0x1000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3825bc | 91 |
| expr_183 | ExprNode | (unique, 0x1000011a, 4) (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3825bc | 92 |
| expr_185 | ExprNode | (unique, 0x23300, 4) (unique, 0x1000011e, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x3825c8 | 93 |
| expr_187 | ExprNode | None (ram, 0x382594, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3825d0 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (ram, 0x99a970, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3825d4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (register, 0x4048, 8) | — | — |
| stmt_192 | StmtNode | store | 0x3825d4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3825d4 | 97 |
| expr_195 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x116, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3825d4 | 98 |
| expr_197 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x116, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3825d4 | 99 |
| expr_199 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x116, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3825d4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000122, 8) (ram, 0x99a358, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3825d4 | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3825e0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x248, 8) | — | — |
| stmt_206 | StmtNode | load | 0x3825e0 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3825e0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000132, 8) (ram, 0x99a358, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3825e0 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_212 | StmtNode | call | 0x3825e4 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3825e4 | 107 |
| expr_215 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x11e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3825e4 | 108 |
| expr_217 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x11e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3825e4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x23d00, 4), (const, 0x11e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3825e4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x23300, 4), (const, 0x11e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3825e4 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3825e8 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x3825e8 | 113 |
| expr_227 | ExprNode | None (ram, 0x3826a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3825f4 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x2000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3825f8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x382604 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x382604 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x382604 | 118 |
| expr_237 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (ram, 0x99a970, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x382604 | 119 |
| expr_239 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (ram, 0x99a974, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x382604 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (unique, 0x233... | — | — |
| stmt_242 | StmtNode | assignment | 0x382604 | 121 |
| expr_243 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x382608 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x382614 | 123 |
| expr_247 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000142, 4), (const, 0xe0000000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x382614 | 124 |
| expr_249 | ExprNode | (unique, 0x10000142, 4) (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x382620 | 125 |
| expr_251 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_252 | StmtNode | store | 0x382620 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x382620 | 127 |
| expr_255 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x152, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x382620 | 128 |
| expr_257 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x152, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x382620 | 129 |
| expr_259 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x152, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x382620 | 130 |
| expr_261 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000146, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x382628 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x38262c | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x382630 | 133 |
| expr_267 | ExprNode | (unique, 0x10000152, 4) (unique, 0x1000014e, 4), (const, 0x1000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x382630 | 134 |
| expr_269 | ExprNode | (unique, 0x1000014e, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x382630 | 135 |
| expr_271 | ExprNode | (unique, 0x23300, 4) (unique, 0x10000152, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x38263c | 136 |
| expr_273 | ExprNode | None (ram, 0x382604, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x382640 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x382648 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x382648 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x382648 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (unique, 0x23300, 4), (unique, 0x23300, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x382648 | 141 |
| expr_283 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (ram, 0x99a970, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x382648 | 142 |
| expr_285 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (ram, 0x99a974, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x382648 | 143 |
| expr_287 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x38264c | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x382658 | 145 |
| expr_291 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000156, 4), (const, 0xe0400000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x382658 | 146 |
| expr_293 | ExprNode | (unique, 0x10000156, 4) (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x382664 | 147 |
| expr_295 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | store | 0x382664 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x382664 | 149 |
| expr_299 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x19f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x382664 | 150 |
| expr_301 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x19f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x382664 | 151 |
| expr_303 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x19f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x382664 | 152 |
| expr_305 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x38266c | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x382670 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x2000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x382674 | 155 |
| expr_311 | ExprNode | (unique, 0x10000166, 4) (unique, 0x10000162, 4), (const, 0x1000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x382674 | 156 |
| expr_313 | ExprNode | (unique, 0x10000162, 4) (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x382674 | 157 |
| expr_315 | ExprNode | (unique, 0x23300, 4) (unique, 0x10000166, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x382680 | 158 |
| expr_317 | ExprNode | None (ram, 0x382648, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x382688 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (ram, 0x99a970, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x382690 | 160 |
| expr_321 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_322 | StmtNode | store | 0x382690 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x382690 | 162 |
| expr_325 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x1d3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x382690 | 163 |
| expr_327 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x1d3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x382690 | 164 |
| expr_329 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1d3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x382690 | 165 |
| expr_331 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x382690 | 166 |
| expr_333 | ExprNode | (unique, 0x1000016a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x382690 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000172, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x38269c | 168 |
| expr_337 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99a974, 4), (const, 0x1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3826a8 | 169 |
| expr_339 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (ram, 0x99a970, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3826a8 | 170 |
| expr_341 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (ram, 0x99a974, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3826a8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x3826a8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x3826a8 | 173 |
| expr_347 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3826b4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | call | 0x3826b8 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x4... | — | — |
| stmt_352 | StmtNode | assignment | 0x3826b8 | 176 |
| expr_353 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x207, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3826b8 | 177 |
| expr_355 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x207, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3826b8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x207, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3826b8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x207, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3826b8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x207, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3826b8 | 181 |
| expr_363 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x207, 4) | — | — |
| stmt_364 | StmtNode | call | 0x3826c4 | 182 |
| expr_365 | ExprNode | None (ram, 0x31c910, 8), (register, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3826c4 | 183 |
| expr_367 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x20c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3826c4 | 184 |
| expr_369 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4), (const, 0x20c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3826c4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x20c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3826c4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x4000, 4), (const, 0x20c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3826c4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x20c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3826c4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x20c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3826c4 | 189 |
| expr_379 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x20c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3826cc | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3826cc | 191 |
| expr_383 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3826cc | 192 |
| expr_385 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3826cc | 193 |
| expr_387 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3826cc | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | return | 0x3826e0 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3826e0 | 196 |
| expr_393 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3826e0 | 197 |
| expr_395 | ExprNode | (ram, 0x99a974, 4) (ram, 0x99a974, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3826e0 | 198 |
| expr_397 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3826e0 | 199 |
| expr_399 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3826e0 | 200 |
| expr_401 | ExprNode | (ram, 0x99a974, 4) (unique, 0x22f00, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3826e0 | 201 |
| expr_403 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_404 | StmtNode | return | 0x3826e0 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3824b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x3824cc | (register, 0x4048, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x3824ec | (unique, 0x100000b2, 8) = (unique, 0x100000aa, 8) + (unique, 0x1000007e, 8) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (unique, 0x1000007e, 8) | exact |
| 3 | 0x3824ec | *((unique, 0xc200, 8)) = (unique, 0x10000056, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000056, 8) | exact |
| 4 | 0x3824ec | (ram, 0x99a970, 4) = indirect((unique, 0x100000a6, 4), (const, 0x34, 4)) | (ram, 0x99a970, 4) | (unique, 0x100000a6, 4), (const, 0x34, 4) | inferred |
| 5 | 0x3824ec | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x34, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x34, 4) | inferred |
| 6 | 0x3824ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 7 | 0x3824ec | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0x3819f4, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0x3819f4, 8) | inferred |
| 8 | 0x3824ec | (unique, 0x1000007e, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x1000007e, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 9 | 0x3824ec | (unique, 0x100000a6, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000a6, 4) | (register, 0x4008, 4) | inferred |
| 10 | 0x3824ec | (unique, 0x100000aa, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000aa, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x3824ec | (unique, 0xc200, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8) | inferred |
| 12 | 0x382504 | (unique, 0x100000c2, 8) = (unique, 0x100000ba, 8) + (unique, 0x10000086, 8) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (unique, 0x10000086, 8) | exact |
| 13 | 0x382504 | *((unique, 0xc200, 8)) = (unique, 0x1000005e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005e, 8) | exact |
| 14 | 0x382504 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x48, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x48, 4) | inferred |
| 15 | 0x382504 | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x48, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x48, 4) | inferred |
| 16 | 0x382504 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x48, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x48, 4) | inferred |
| 17 | 0x382504 | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0x381a60, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0x381a60, 8) | inferred |
| 18 | 0x382504 | (unique, 0x10000086, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x10000086, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 19 | 0x382504 | (unique, 0x100000ba, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ba, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x382504 | (unique, 0xc200, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c2, 8) | inferred |
| 21 | 0x382518 | (unique, 0x100000d2, 8) = (unique, 0x100000ca, 8) + (unique, 0x1000008e, 8) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (unique, 0x1000008e, 8) | exact |
| 22 | 0x382518 | *((unique, 0xc200, 8)) = (unique, 0x10000066, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000066, 8) | exact |
| 23 | 0x382518 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x5b, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x5b, 4) | inferred |
| 24 | 0x382518 | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x5b, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x5b, 4) | inferred |
| 25 | 0x382518 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5b, 4) | inferred |
| 26 | 0x382518 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0x381c48, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0x381c48, 8) | inferred |
| 27 | 0x382518 | (unique, 0x1000008e, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x1000008e, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 28 | 0x382518 | (unique, 0x100000ca, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ca, 8) | (ram, 0x99a358, 8) | inferred |
| 29 | 0x382518 | (unique, 0xc200, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d2, 8) | inferred |
| 30 | 0x38252c | (unique, 0x100000e2, 8) = (unique, 0x100000da, 8) + (unique, 0x10000096, 8) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (unique, 0x10000096, 8) | exact |
| 31 | 0x38252c | *((unique, 0xc200, 8)) = (unique, 0x1000006e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000006e, 8) | exact |
| 32 | 0x38252c | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x6e, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x6e, 4) | inferred |
| 33 | 0x38252c | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x6e, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x6e, 4) | inferred |
| 34 | 0x38252c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6e, 4) | inferred |
| 35 | 0x38252c | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0x381ca0, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0x381ca0, 8) | inferred |
| 36 | 0x38252c | (unique, 0x10000096, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x10000096, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 37 | 0x38252c | (unique, 0x100000da, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000da, 8) | (ram, 0x99a358, 8) | inferred |
| 38 | 0x38252c | (unique, 0xc200, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e2, 8) | inferred |
| 39 | 0x382534 | (unique, 0x100000f2, 8) = (unique, 0x100000ea, 8) + (const, 0x248, 8) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x248, 8) | exact |
| 40 | 0x382534 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x382534 | (unique, 0x100000ea, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ea, 8) | (ram, 0x99a358, 8) | inferred |
| 42 | 0x382534 | (unique, 0xc200, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f2, 8) | inferred |
| 43 | 0x382538 | (register, 0x4000, 8) = (register, 0x4040, 8)((const, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 44 | 0x382538 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x75, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x75, 4) | inferred |
| 45 | 0x382538 | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x75, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x75, 4) | inferred |
| 46 | 0x382538 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x75, 4) | inferred |
| 47 | 0x382538 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x75, 4) | inferred |
| 48 | 0x382538 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x75, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x75, 4) | inferred |
| 49 | 0x38253c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x38253c | if ((unique, 0x31600, 1)) goto (ram, 0x3826a8, 1) |  | (ram, 0x3826a8, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x38254c | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x3f800000, 4) | inferred |
| 52 | 0x382550 | (register, 0x4040, 8) = copy((const, 0x2000, 8)) | (register, 0x4040, 8) | (const, 0x2000, 8) | inferred |
| 53 | 0x382554 | (register, 0x5000, 4) = float_sqrt((stack, 0xffffffffffffffcc, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 54 | 0x382554 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x382554 | (ram, 0x99a970, 4) = phi((ram, 0x99a970, 4), (ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (ram, 0x99a970, 4) | inferred |
| 56 | 0x382554 | (ram, 0x99a974, 4) = phi((ram, 0x99a974, 4), (ram, 0x99a974, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (ram, 0x99a974, 4) | inferred |
| 57 | 0x382554 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (unique, 0x23300, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (unique, 0x23300, 4) | inferred |
| 58 | 0x382554 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 59 | 0x382560 | (unique, 0x23d00, 4) = (unique, 0x100000fa, 4) + (const, 0xe0400000, 4) | (unique, 0x23d00, 4) | (unique, 0x100000fa, 4), (const, 0xe0400000, 4) | exact |
| 60 | 0x382560 | (unique, 0x100000fa, 4) = cast((register, 0x5000, 4)) | (unique, 0x100000fa, 4) | (register, 0x5000, 4) | inferred |
| 61 | 0x38256c | (unique, 0x100000fe, 8) = (register, 0x4000, 8) + (register, 0x4040, 8) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 62 | 0x38256c | *((unique, 0xe300, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | exact |
| 63 | 0x38256c | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x9f, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x9f, 4) | inferred |
| 64 | 0x38256c | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x9f, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x9f, 4) | inferred |
| 65 | 0x38256c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9f, 4) | inferred |
| 66 | 0x38256c | (unique, 0xe300, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fe, 8) | inferred |
| 67 | 0x382574 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 68 | 0x382578 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4000, 8) | inferred |
| 69 | 0x38257c | (unique, 0x1000010a, 4) = (unique, 0x10000106, 4) + (const, 0x1000, 4) | (unique, 0x1000010a, 4) | (unique, 0x10000106, 4), (const, 0x1000, 4) | exact |
| 70 | 0x38257c | (unique, 0x10000106, 4) = cast((stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000106, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 71 | 0x38257c | (unique, 0x23300, 4) = cast((unique, 0x1000010a, 4)) | (unique, 0x23300, 4) | (unique, 0x1000010a, 4) | inferred |
| 72 | 0x382588 | if ((register, 0x108, 1)) goto (ram, 0x382554, 1) |  | (ram, 0x382554, 1), (register, 0x108, 1) | inferred |
| 73 | 0x38258c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x382594 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 75 | 0x382594 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x382594 | (register, 0x5000, 4) = phi((unique, 0x23300, 4), (unique, 0x23300, 4)) | (register, 0x5000, 4) | (unique, 0x23300, 4), (unique, 0x23300, 4) | inferred |
| 77 | 0x382594 | (ram, 0x99a970, 4) = phi((ram, 0x99a970, 4), (ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (ram, 0x99a970, 4) | inferred |
| 78 | 0x382594 | (ram, 0x99a974, 4) = phi((ram, 0x99a974, 4), (ram, 0x99a974, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (ram, 0x99a974, 4) | inferred |
| 79 | 0x382594 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 80 | 0x3825a0 | (unique, 0x23d00, 4) = (unique, 0x1000010e, 4) + (const, 0xe0000000, 4) | (unique, 0x23d00, 4) | (unique, 0x1000010e, 4), (const, 0xe0000000, 4) | exact |
| 81 | 0x3825a0 | (unique, 0x1000010e, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000010e, 4) | (register, 0x5000, 4) | inferred |
| 82 | 0x3825ac | (unique, 0x10000112, 8) = (register, 0x4000, 8) + (register, 0x4040, 8) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 83 | 0x3825ac | *((unique, 0xe300, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | exact |
| 84 | 0x3825ac | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0xe5, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0xe5, 4) | inferred |
| 85 | 0x3825ac | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0xe5, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0xe5, 4) | inferred |
| 86 | 0x3825ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe5, 4) | inferred |
| 87 | 0x3825ac | (unique, 0xe300, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xe300, 8) | (unique, 0x10000112, 8) | inferred |
| 88 | 0x3825b4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 89 | 0x3825b8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x2000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x2000, 8) | inferred |
| 90 | 0x3825bc | (unique, 0x1000011e, 4) = (unique, 0x1000011a, 4) + (const, 0x1000, 4) | (unique, 0x1000011e, 4) | (unique, 0x1000011a, 4), (const, 0x1000, 4) | exact |
| 91 | 0x3825bc | (unique, 0x1000011a, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000011a, 4) | (register, 0x5000, 4) | inferred |
| 92 | 0x3825bc | (unique, 0x23300, 4) = cast((unique, 0x1000011e, 4)) | (unique, 0x23300, 4) | (unique, 0x1000011e, 4) | inferred |
| 93 | 0x3825c8 | if ((register, 0x108, 1)) goto (ram, 0x382594, 1) |  | (ram, 0x382594, 1), (register, 0x108, 1) | inferred |
| 94 | 0x3825d0 | (register, 0x4048, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4048, 8) | (ram, 0x99a970, 4) | inferred |
| 95 | 0x3825d4 | (unique, 0x1000012a, 8) = (unique, 0x10000122, 8) + (register, 0x4048, 8) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (register, 0x4048, 8) | exact |
| 96 | 0x3825d4 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 97 | 0x3825d4 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x116, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x116, 4) | inferred |
| 98 | 0x3825d4 | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x116, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x116, 4) | inferred |
| 99 | 0x3825d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x116, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x116, 4) | inferred |
| 100 | 0x3825d4 | (unique, 0x10000122, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000122, 8) | (ram, 0x99a358, 8) | inferred |
| 101 | 0x3825d4 | (unique, 0xe300, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012a, 8) | inferred |
| 102 | 0x3825e0 | (unique, 0x1000013a, 8) = (unique, 0x10000132, 8) + (const, 0x248, 8) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x248, 8) | exact |
| 103 | 0x3825e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x3825e0 | (unique, 0x10000132, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000132, 8) | (ram, 0x99a358, 8) | inferred |
| 105 | 0x3825e0 | (unique, 0xc200, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013a, 8) | inferred |
| 106 | 0x3825e4 | (register, 0x4000, 8) = (register, 0x4040, 8)((const, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x4000, 8) | inferred |
| 107 | 0x3825e4 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x11e, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x11e, 4) | inferred |
| 108 | 0x3825e4 | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x11e, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x11e, 4) | inferred |
| 109 | 0x3825e4 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x23d00, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x23d00, 4), (const, 0x11e, 4) | inferred |
| 110 | 0x3825e4 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x23300, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x23300, 4), (const, 0x11e, 4) | inferred |
| 111 | 0x3825e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11e, 4) | inferred |
| 112 | 0x3825e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3825e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3826a8, 1) |  | (ram, 0x3826a8, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x3825f4 | (register, 0x4040, 8) = copy((const, 0x2000, 8)) | (register, 0x4040, 8) | (const, 0x2000, 8) | inferred |
| 115 | 0x3825f8 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x3f800000, 4) | inferred |
| 116 | 0x382604 | (register, 0x5020, 4) = float_sqrt((stack, 0xffffffffffffffcc, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 117 | 0x382604 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x382604 | (ram, 0x99a970, 4) = phi((ram, 0x99a970, 4), (ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (ram, 0x99a970, 4) | inferred |
| 119 | 0x382604 | (ram, 0x99a974, 4) = phi((ram, 0x99a974, 4), (ram, 0x99a974, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (ram, 0x99a974, 4) | inferred |
| 120 | 0x382604 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (unique, 0x23300, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (unique, 0x23300, 4) | inferred |
| 121 | 0x382604 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 122 | 0x382608 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x382614 | (unique, 0x23d00, 4) = (unique, 0x10000142, 4) + (const, 0xe0000000, 4) | (unique, 0x23d00, 4) | (unique, 0x10000142, 4), (const, 0xe0000000, 4) | exact |
| 124 | 0x382614 | (unique, 0x10000142, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000142, 4) | (register, 0x5020, 4) | inferred |
| 125 | 0x382620 | (unique, 0x10000146, 8) = (register, 0x4000, 8) + (register, 0x4040, 8) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 126 | 0x382620 | *((unique, 0xe300, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | exact |
| 127 | 0x382620 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x152, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x152, 4) | inferred |
| 128 | 0x382620 | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x152, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x152, 4) | inferred |
| 129 | 0x382620 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x152, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x152, 4) | inferred |
| 130 | 0x382620 | (unique, 0xe300, 8) = cast((unique, 0x10000146, 8)) | (unique, 0xe300, 8) | (unique, 0x10000146, 8) | inferred |
| 131 | 0x382628 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 132 | 0x38262c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4000, 8) | inferred |
| 133 | 0x382630 | (unique, 0x10000152, 4) = (unique, 0x1000014e, 4) + (const, 0x1000, 4) | (unique, 0x10000152, 4) | (unique, 0x1000014e, 4), (const, 0x1000, 4) | exact |
| 134 | 0x382630 | (unique, 0x1000014e, 4) = cast((stack, 0xffffffffffffffcc, 4)) | (unique, 0x1000014e, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 135 | 0x382630 | (unique, 0x23300, 4) = cast((unique, 0x10000152, 4)) | (unique, 0x23300, 4) | (unique, 0x10000152, 4) | inferred |
| 136 | 0x38263c | if ((register, 0x108, 1)) goto (ram, 0x382604, 1) |  | (ram, 0x382604, 1), (register, 0x108, 1) | inferred |
| 137 | 0x382640 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 138 | 0x382648 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 139 | 0x382648 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x382648 | (register, 0x5020, 4) = phi((unique, 0x23300, 4), (unique, 0x23300, 4)) | (register, 0x5020, 4) | (unique, 0x23300, 4), (unique, 0x23300, 4) | inferred |
| 141 | 0x382648 | (ram, 0x99a970, 4) = phi((ram, 0x99a970, 4), (ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (ram, 0x99a970, 4) | inferred |
| 142 | 0x382648 | (ram, 0x99a974, 4) = phi((ram, 0x99a974, 4), (ram, 0x99a974, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (ram, 0x99a974, 4) | inferred |
| 143 | 0x382648 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 144 | 0x38264c | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 145 | 0x382658 | (unique, 0x23d00, 4) = (unique, 0x10000156, 4) + (const, 0xe0400000, 4) | (unique, 0x23d00, 4) | (unique, 0x10000156, 4), (const, 0xe0400000, 4) | exact |
| 146 | 0x382658 | (unique, 0x10000156, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000156, 4) | (register, 0x5020, 4) | inferred |
| 147 | 0x382664 | (unique, 0x1000015a, 8) = (register, 0x4000, 8) + (register, 0x4040, 8) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 148 | 0x382664 | *((unique, 0xe300, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | exact |
| 149 | 0x382664 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x19f, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x19f, 4) | inferred |
| 150 | 0x382664 | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x19f, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x19f, 4) | inferred |
| 151 | 0x382664 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19f, 4) | inferred |
| 152 | 0x382664 | (unique, 0xe300, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000015a, 8) | inferred |
| 153 | 0x38266c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 154 | 0x382670 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x2000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x2000, 8) | inferred |
| 155 | 0x382674 | (unique, 0x10000166, 4) = (unique, 0x10000162, 4) + (const, 0x1000, 4) | (unique, 0x10000166, 4) | (unique, 0x10000162, 4), (const, 0x1000, 4) | exact |
| 156 | 0x382674 | (unique, 0x10000162, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000162, 4) | (register, 0x5020, 4) | inferred |
| 157 | 0x382674 | (unique, 0x23300, 4) = cast((unique, 0x10000166, 4)) | (unique, 0x23300, 4) | (unique, 0x10000166, 4) | inferred |
| 158 | 0x382680 | if ((register, 0x108, 1)) goto (ram, 0x382648, 1) |  | (ram, 0x382648, 1), (register, 0x108, 1) | inferred |
| 159 | 0x382688 | (register, 0x4048, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4048, 8) | (ram, 0x99a970, 4) | inferred |
| 160 | 0x382690 | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (unique, 0x1000009e, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (unique, 0x1000009e, 8) | exact |
| 161 | 0x382690 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 162 | 0x382690 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x1d3, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x1d3, 4) | inferred |
| 163 | 0x382690 | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x1d3, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x1d3, 4) | inferred |
| 164 | 0x382690 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d3, 4) | inferred |
| 165 | 0x382690 | (unique, 0x1000009e, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000009e, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 166 | 0x382690 | (unique, 0x1000016a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000016a, 8) | (ram, 0x99a358, 8) | inferred |
| 167 | 0x382690 | (unique, 0xc200, 8) = cast((unique, 0x10000172, 8)) | (unique, 0xc200, 8) | (unique, 0x10000172, 8) | inferred |
| 168 | 0x38269c | (unique, 0x22f00, 4) = (ram, 0x99a974, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99a974, 4), (const, 0x1, 4) | exact |
| 169 | 0x3826a8 | (ram, 0x99a970, 4) = phi((ram, 0x99a970, 4), (ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (ram, 0x99a970, 4) | inferred |
| 170 | 0x3826a8 | (ram, 0x99a974, 4) = phi((ram, 0x99a974, 4), (ram, 0x99a974, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (ram, 0x99a974, 4) | inferred |
| 171 | 0x3826a8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 172 | 0x3826a8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 173 | 0x3826a8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 174 | 0x3826b4 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 175 | 0x3826b8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (const, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x4000, 8) | inferred |
| 176 | 0x3826b8 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x207, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x207, 4) | inferred |
| 177 | 0x3826b8 | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x207, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x207, 4) | inferred |
| 178 | 0x3826b8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x207, 4) | inferred |
| 179 | 0x3826b8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x207, 4) | inferred |
| 180 | 0x3826b8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x207, 4) | inferred |
| 181 | 0x3826b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x207, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x207, 4) | inferred |
| 182 | 0x3826c4 | (ram, 0x31c910, 8)((register, 0x8, 8)) |  | (ram, 0x31c910, 8), (register, 0x8, 8) | inferred |
| 183 | 0x3826c4 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x20c, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x20c, 4) | inferred |
| 184 | 0x3826c4 | (ram, 0x99a974, 4) = indirect((ram, 0x99a974, 4), (const, 0x20c, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4), (const, 0x20c, 4) | inferred |
| 185 | 0x3826c4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x20c, 4) | inferred |
| 186 | 0x3826c4 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x4000, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x4000, 4), (const, 0x20c, 4) | inferred |
| 187 | 0x3826c4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x20c, 4) | inferred |
| 188 | 0x3826c4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x20c, 4) | inferred |
| 189 | 0x3826c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20c, 4) | inferred |
| 190 | 0x3826cc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 191 | 0x3826cc | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 192 | 0x3826cc | (ram, 0x99a974, 4) = copy((ram, 0x99a974, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4) | inferred |
| 193 | 0x3826cc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 194 | 0x3826cc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 195 | 0x3826e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 196 | 0x3826e0 | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 197 | 0x3826e0 | (ram, 0x99a974, 4) = copy((ram, 0x99a974, 4)) | (ram, 0x99a974, 4) | (ram, 0x99a974, 4) | inferred |
| 198 | 0x3826e0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 199 | 0x3826e0 | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 200 | 0x3826e0 | (ram, 0x99a974, 4) = copy((unique, 0x22f00, 4)) | (ram, 0x99a974, 4) | (unique, 0x22f00, 4) | inferred |
| 201 | 0x3826e0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 202 | 0x3826e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3824b0\n0x38253c"]
    BB1["Block 1\n0x382540\n0x382550"]
    BB2["Block 2\n0x382554\n0x382588"]
    BB3["Block 3\n0x38258c\n0x382590"]
    BB4["Block 4\n0x382594\n0x3825c8"]
    BB5["Block 5\n0x3825cc\n0x3825e8"]
    BB6["Block 6\n0x3825ec\n0x382600"]
    BB7["Block 7\n0x382604\n0x38263c"]
    BB8["Block 8\n0x382640\n0x382644"]
    BB9["Block 9\n0x382648\n0x382680"]
    BB10["Block 10\n0x382684\n0x3826e0"]
    BB11["Block 11\n0x3826a8\n0x3826e0"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3824b0 | 0x38253c | 0 | 2 |
| 1 | 0x382540 | 0x382550 | 1 | 1 |
| 2 | 0x382554 | 0x382588 | 2 | 2 |
| 3 | 0x38258c | 0x382590 | 1 | 1 |
| 4 | 0x382594 | 0x3825c8 | 2 | 2 |
| 5 | 0x3825cc | 0x3825e8 | 1 | 2 |
| 6 | 0x3825ec | 0x382600 | 1 | 1 |
| 7 | 0x382604 | 0x38263c | 2 | 2 |
| 8 | 0x382640 | 0x382644 | 1 | 1 |
| 9 | 0x382648 | 0x382680 | 2 | 2 |
| 10 | 0x382684 | 0x3826e0 | 1 | 0 |
| 11 | 0x3826a8 | 0x3826e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3824b0\n0x38253f"]
    BB1["Block 1\n0x382540\n0x382553"]
    BB2["Block 2\n0x382554\n0x38258b"]
    BB3["Block 3\n0x38258c\n0x382593"]
    BB4["Block 4\n0x382594\n0x3825cb"]
    BB5["Block 5\n0x3825cc\n0x3825eb"]
    BB6["Block 6\n0x3825ec\n0x382603"]
    BB7["Block 7\n0x382604\n0x38263f"]
    BB8["Block 8\n0x382640\n0x382647"]
    BB9["Block 9\n0x382648\n0x382683"]
    BB10["Block 10\n0x382684\n0x3826a7"]
    BB11["Block 11\n0x3826a8\n0x3826cb"]
    BB12["Block 12\n0x3826cc\n0x3826e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3824b0 | 0x38253f | 36 |
| 1 | 0x382540 | 0x382553 | 5 |
| 2 | 0x382554 | 0x38258b | 14 |
| 3 | 0x38258c | 0x382593 | 2 |
| 4 | 0x382594 | 0x3825cb | 14 |
| 5 | 0x3825cc | 0x3825eb | 8 |
| 6 | 0x3825ec | 0x382603 | 6 |
| 7 | 0x382604 | 0x38263f | 15 |
| 8 | 0x382640 | 0x382647 | 2 |
| 9 | 0x382648 | 0x382683 | 15 |
| 10 | 0x382684 | 0x3826a7 | 9 |
| 11 | 0x3826a8 | 0x3826cb | 9 |
| 12 | 0x3826cc | 0x3826e3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwVectorOpen["_rwVectorOpen"]
    None_callee[""]
    _rwVectorOpen --->|"indirect"| None_callee
    None_callee[""]
    _rwVectorOpen --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rwVectorOpen -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwVectorOpen -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x382538` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3825e4` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3826b8` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3826c4` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e510` | — | — | DATA | No | Yes |
| `0x8696f8` | — | — | INDIRECTION | No | Yes |
| `0x8924c0` | — | — | DATA | No | Yes |
| `0x36f274` | RwEngineInit | — | PARAM | No | Yes |
