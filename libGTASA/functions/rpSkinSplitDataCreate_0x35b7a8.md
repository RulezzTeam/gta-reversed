# Function: `_rpSkinSplitDataCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35b7a8` |
| **Signature** | `RpSkin * _rpSkinSplitDataCreate(RpSkin * skin, RwUInt32 boneLimit, RwUInt32 numMatrices, RwUInt32 numMeshes, RwUInt32 numRLE)` |
| **Return Type** | `RpSkin *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x35b7a8` .. `0x35b877` |

## Function Metadata

**Comment:**

bsplit.cpp:86
DWARF DIE: 85751
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35b7a8
 * Signature: RpSkin * _rpSkinSplitDataCreate(RpSkin * skin, RwUInt32 boneLimit, RwUInt32 numMatrices, RwUInt32 numMeshes, RwUInt32 numRLE)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RpSkin * | RpSkin
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: ulong | ulong
 */

/* bsplit.cpp:86
   DWARF DIE: 85751
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpSkin * _rpSkinSplitDataCreate
                   (RpSkin *skin,RwUInt32 boneLimit,RwUInt32 numMatrices,RwUInt32 numMeshes,
                   RwUInt32 numRLE)

{
  RwUInt8 *pRVar1;
  RwUInt8 **ppRVar2;
  ulong __n;
  
  ppRVar2 = &(skin->skinSplitData).matrixRemapIndices;
                    /* Unresolved local var: SkinSplitData * skinSplitData@[???]
                       Unresolved local var: RwUInt32 size@[???] */
                    /* Begin: inline RwBool _rpSkinSplitDataDestroy(RpSkin * skin)
                       Unresolved local var: SkinSplitData * skinSplitData@[???] */
  if (*ppRVar2 != (RwUInt8 *)0x0) {
    (**(code **)((long)RwEngineInstance + 0x250))();
  }
  (skin->skinSplitData).boneLimit = 0;
  (skin->skinSplitData).numMeshes = 0;
  (skin->skinSplitData).numRLE = 0;
  (skin->skinSplitData).meshRLECount = (RwUInt8 *)0x0;
  (skin->skinSplitData).meshRLE = (RwUInt8 *)0x0;
  *ppRVar2 = (RwUInt8 *)0x0;
  __n = (ulong)(numMeshes * 2 + numMatrices + numRLE * 2);
  pRVar1 = (RwUInt8 *)(**(code **)((long)RwEngineInstance + 0x248))(__n);
  (skin->skinSplitData).matrixRemapIndices = pRVar1;
  if (pRVar1 == (RwUInt8 *)0x0) {
    skin = (RpSkin *)0x0;
  }
  else {
    memset(pRVar1,0,__n);
    (skin->skinSplitData).boneLimit = boneLimit;
    (skin->skinSplitData).numMeshes = numMeshes;
    (skin->skinSplitData).numRLE = numRLE;
    pRVar1 = (skin->skinSplitData).matrixRemapIndices + numMatrices;
    (skin->skinSplitData).meshRLECount = pRVar1;
    (skin->skinSplitData).meshRLE = pRVar1 + numMeshes * 2;
  }
  return skin;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35b7c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1 | `0x35b7c8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35b7c8` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x1000001c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35b7dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x35b7dc` | **CBRANCH** | `` | `(ram, 0x35b7f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x35b7ec` | **INT_ADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x250, 8)` | Integer addition |
| 6 | `0x35b7ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x35b7ec` | **CAST** | `(unique, 0x1000014c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x35b7ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 9 | `0x35b7f0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x35b7f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x35b7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x35b7f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35b7f4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x35b7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x35b7f4` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x35b7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x35b7f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x35b7f8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x35b7f8` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x35b7f8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x35b7f8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x35b7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x35b7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x35b7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x35b7fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x35b7fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x35b7fc` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x35b7fc` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x35b7fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000004c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x35b7fc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000005c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x35b800` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x35b800` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x35b80c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer multiplication |
| 34 | `0x35b810` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (register, 0x4010, 4)` | Integer addition |
| 35 | `0x35b814` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4020, 4), (const, 0x2, 4)` | Integer multiplication |
| 36 | `0x35b814` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 37 | `0x35b814` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x35b820` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x248, 8)` | Integer addition |
| 39 | `0x35b820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x35b820` | **CAST** | `(unique, 0x1000015c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 41 | `0x35b820` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 42 | `0x35b824` | **CALLIND** | `(unique, 0x1000016c, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x35b824` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x35b824` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 45 | `0x35b828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 46 | `0x35b828` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x35b828` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x35b828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x35b82c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x35b82c` | **CBRANCH** | `` | `(ram, 0x35b858, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x35b838` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 52 | `0x35b838` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x35b83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x35b83c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x35b83c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x35b840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x4008, 4)` | Store value to memory address |
| 57 | `0x35b840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 58 | `0x35b840` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x35b840` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x35b840` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x35b840` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x35b840` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x35b840` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000009c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x35b844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 65 | `0x35b844` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x35b844` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x35b844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x35b848` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x35b848` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x35b84c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x35b84c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x22800, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x35b850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 73 | `0x35b850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 74 | `0x35b850` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x35b850` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x35b850` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x35b850` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x35b850` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000bc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x35b850` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000cc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x35b854` | **BRANCH** | `` | `(ram, 0x35b85c, 1)` | Unconditional jump to target address |
| 81 | `0x35b858` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x35b85c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 83 | `0x35b85c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x35b85c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x35b874` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 86 | `0x35b874` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x22800, 8) | ? | — | 125 | 142 | 17 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 101 | 397 | 296 |
| skin | (register, 0x4000, 8) | ? | — | 274 | 390 | 116 |
| skin | (register, 0x4098, 8) | ? | — | 146 | 274 | 128 |
| skin | (register, 0x4098, 8) | ? | — | 176 | 274 | 98 |
| boneLimit | (register, 0x4008, 4) | ? | — | 114 | 114 | 0 |
| ppRVar2 | (register, 0x40c0, 8) | ? | — | 37 | 378 | 341 |
| __n | (register, 0x40c0, 8) | ? | — | 91 | 108 | 17 |
| numMatrices | (register, 0x4010, 4) | ? | — | 80 | 119 | 39 |
| numMeshes | (register, 0x4018, 4) | ? | — | 75 | 116 | 41 |
| numRLE | (register, 0x4020, 4) | ? | — | 84 | 118 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| skin | RpSkin * | 3 |
| boneLimit | typedef RwUInt32 dword | 1 |
| numMatrices | typedef RwUInt32 dword | 1 |
| numMeshes | typedef RwUInt32 dword | 1 |
| numRLE | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwUInt8 * | (register, 0x4000, 8) |
| skin | RpSkin * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| skin | (register, 0x4098, 8) | 0x35b85c | COPY@0x35b85c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 38

## Decompiler AST

Nodes: 181 | Edges: 180

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35b7a8 | — |
| block_1 | BlockNode | B1 | 0x35b7e0 | — |
| block_2 | BlockNode | B2 | 0x35b7f4 | — |
| block_3 | BlockNode | B3 | 0x35b858 | — |
| block_4 | BlockNode | B4 | 0x35b830 | — |
| block_5 | BlockNode | B5 | 0x35b85c | — |
| stmt_0 | StmtNode | load | 0x35b7c8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35b7c8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35b7c8 | 2 |
| expr_5 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000001c, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35b7dc | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x35b7dc | 4 |
| expr_9 | ExprNode | None (ram, 0x35b7f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x35b7ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x250, 8) | — | — |
| stmt_12 | StmtNode | load | 0x35b7ec | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35b7ec | 7 |
| expr_15 | ExprNode | (unique, 0x1000014c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35b7ec | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000154, 8) | — | — |
| stmt_18 | StmtNode | call | 0x35b7f0 | 9 |
| expr_19 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35b7f0 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | store | 0x35b7f4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35b7f4 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35b7f4 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35b7f4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35b7f4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000034, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x35b7f8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35b7f8 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35b7f8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35b7f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35b7f8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35b7f8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x35b7f8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x35b7fc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x35b7fc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35b7fc | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35b7fc | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35b7fc | 27 |
| expr_55 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35b7fc | 28 |
| expr_57 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35b7fc | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000004c, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35b7fc | 30 |
| expr_61 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000005c, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | store | 0x35b800 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35b800 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35b80c | 33 |
| expr_67 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35b810 | 34 |
| expr_69 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4fd00, 4), (register, 0x4010, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35b814 | 35 |
| expr_71 | ExprNode | (unique, 0x7d00, 4) (register, 0x4020, 4), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35b814 | 36 |
| expr_73 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x35b814 | 37 |
| expr_75 | ExprNode | (register, 0x40c0, 8) (unique, 0x23d00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x35b820 | 38 |
| expr_77 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x248, 8) | — | — |
| stmt_78 | StmtNode | load | 0x35b820 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35b820 | 40 |
| expr_81 | ExprNode | (unique, 0x1000015c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35b820 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8) | — | — |
| stmt_84 | StmtNode | call | 0x35b824 | 42 |
| expr_85 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4040, 8), (register, 0x40c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35b824 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x63, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x35b824 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_90 | StmtNode | store | 0x35b828 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35b828 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35b828 | 47 |
| expr_95 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35b828 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006c, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35b82c | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x35b82c | 50 |
| expr_101 | ExprNode | None (ram, 0x35b858, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x35b838 | 51 |
| expr_103 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x35b838 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_106 | StmtNode | load | 0x35b83c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35b83c | 54 |
| expr_109 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35b83c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007c, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | store | 0x35b840 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x4008, 4) | — | — |
| stmt_114 | StmtNode | store | 0x35b840 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x35b840 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x72, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x35b840 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x35b840 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35b840 | 61 |
| expr_123 | ExprNode | (unique, 0x10000094, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35b840 | 62 |
| expr_125 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35b840 | 63 |
| expr_127 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000009c, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | store | 0x35b844 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35b844 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35b844 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x35b844 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x35b848 | 68 |
| expr_137 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35b848 | 69 |
| expr_139 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35b84c | 70 |
| expr_141 | ExprNode | (unique, 0xab00, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x35b84c | 71 |
| expr_143 | ExprNode | (unique, 0x22800, 8) (unique, 0x22800, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | store | 0x35b850 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x22800, 8) | — | — |
| stmt_146 | StmtNode | store | 0x35b850 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x22800, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35b850 | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x35b850 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x90, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x35b850 | 76 |
| expr_153 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35b850 | 77 |
| expr_155 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35b850 | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000bc, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35b850 | 79 |
| expr_159 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000cc, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x35b854 | 80 |
| expr_161 | ExprNode | None (ram, 0x35b85c, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x35b858 | 81 |
| expr_163 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35b85c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x35b85c | 83 |
| expr_167 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35b85c | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_170 | StmtNode | return | 0x35b874 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35b874 | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35b7c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 1 | 0x35b7c8 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x35b7c8 | (register, 0x40c0, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x10, 8)) | (register, 0x40c0, 8) | (unique, 0x1000001c, 8), (const, 0x10, 8) | inferred |
| 3 | 0x35b7dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x35b7dc | if ((unique, 0x31600, 1)) goto (ram, 0x35b7f4, 1) |  | (ram, 0x35b7f4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x35b7ec | (unique, 0x10000154, 8) = (unique, 0x1000014c, 8) + (const, 0x250, 8) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x250, 8) | exact |
| 6 | 0x35b7ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x35b7ec | (unique, 0x1000014c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000014c, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x35b7ec | (unique, 0xc200, 8) = cast((unique, 0x10000154, 8)) | (unique, 0xc200, 8) | (unique, 0x10000154, 8) | inferred |
| 9 | 0x35b7f0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 10 | 0x35b7f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 11 | 0x35b7f4 | *((unique, 0x10000034, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 4) | exact |
| 12 | 0x35b7f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38, 4) | inferred |
| 13 | 0x35b7f4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 14 | 0x35b7f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x35b7f4 | (unique, 0x10000034, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x35b7f8 | *((unique, 0x10000134, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4) | exact |
| 17 | 0x35b7f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 18 | 0x35b7f8 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 19 | 0x35b7f8 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x4, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x4, 8) | inferred |
| 20 | 0x35b7f8 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 21 | 0x35b7f8 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x8, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x35b7f8 | *((unique, 0x10000144, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 4) | exact |
| 23 | 0x35b7fc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 24 | 0x35b7fc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 25 | 0x35b7fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 26 | 0x35b7fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 27 | 0x35b7fc | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 28 | 0x35b7fc | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 29 | 0x35b7fc | (unique, 0xef00, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000004c, 8), (const, 0x18, 8) | inferred |
| 30 | 0x35b7fc | (unique, 0x74100, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (unique, 0x1000005c, 8), (const, 0x20, 8) | inferred |
| 31 | 0x35b800 | *((register, 0x40c0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 8) | exact |
| 32 | 0x35b800 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 33 | 0x35b80c | (unique, 0x4fd00, 4) = int_mult((register, 0x4018, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 34 | 0x35b810 | (unique, 0x23d00, 4) = (unique, 0x4fd00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x4fd00, 4), (register, 0x4010, 4) | exact |
| 35 | 0x35b814 | (unique, 0x7d00, 4) = int_mult((register, 0x4020, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (register, 0x4020, 4), (const, 0x2, 4) | inferred |
| 36 | 0x35b814 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x7d00, 4) | exact |
| 37 | 0x35b814 | (register, 0x40c0, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40c0, 8) | (unique, 0x23d00, 4) | inferred |
| 38 | 0x35b820 | (unique, 0x10000164, 8) = (unique, 0x1000015c, 8) + (const, 0x248, 8) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x248, 8) | exact |
| 39 | 0x35b820 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x35b820 | (unique, 0x1000015c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000015c, 8) | (ram, 0x99a358, 8) | inferred |
| 41 | 0x35b820 | (unique, 0xc200, 8) = cast((unique, 0x10000164, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8) | inferred |
| 42 | 0x35b824 | (unique, 0x1000016c, 8) = (register, 0x4040, 8)((register, 0x40c0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4040, 8), (register, 0x40c0, 8) | inferred |
| 43 | 0x35b824 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x63, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x63, 4) | inferred |
| 44 | 0x35b824 | (register, 0x4000, 8) = cast((unique, 0x1000016c, 8)) | (register, 0x4000, 8) | (unique, 0x1000016c, 8) | inferred |
| 45 | 0x35b828 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 46 | 0x35b828 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 47 | 0x35b828 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 48 | 0x35b828 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006c, 8), (const, 0x10, 8) | inferred |
| 49 | 0x35b82c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x35b82c | if ((unique, 0x31600, 1)) goto (ram, 0x35b858, 1) |  | (ram, 0x35b858, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x35b838 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40c0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 52 | 0x35b838 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 53 | 0x35b83c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x35b83c | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 55 | 0x35b83c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007c, 8), (const, 0x10, 8) | inferred |
| 56 | 0x35b840 | *((unique, 0x10000094, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x4008, 4) | exact |
| 57 | 0x35b840 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 58 | 0x35b840 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x72, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x72, 4) | inferred |
| 59 | 0x35b840 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 60 | 0x35b840 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 61 | 0x35b840 | (unique, 0x10000094, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 62 | 0x35b840 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 63 | 0x35b840 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000009c, 8), (const, 0x4, 8) | inferred |
| 64 | 0x35b844 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 65 | 0x35b844 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 66 | 0x35b844 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 67 | 0x35b844 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 68 | 0x35b848 | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 69 | 0x35b848 | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 70 | 0x35b84c | (unique, 0xab00, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0xab00, 8) | (unique, 0x4fd00, 4) | inferred |
| 71 | 0x35b84c | (unique, 0x22800, 8) = ptradd((unique, 0x22800, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x22800, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 72 | 0x35b850 | *((unique, 0xef00, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x22800, 8) | exact |
| 73 | 0x35b850 | *((unique, 0x74100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x22800, 8) | exact |
| 74 | 0x35b850 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8e, 4) | inferred |
| 75 | 0x35b850 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x90, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x90, 4) | inferred |
| 76 | 0x35b850 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 77 | 0x35b850 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 78 | 0x35b850 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100000bc, 8), (const, 0x18, 8) | inferred |
| 79 | 0x35b850 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (unique, 0x100000cc, 8), (const, 0x20, 8) | inferred |
| 80 | 0x35b854 | branch((ram, 0x35b85c, 1)) |  | (ram, 0x35b85c, 1) | inferred |
| 81 | 0x35b858 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x35b85c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 83 | 0x35b85c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 84 | 0x35b85c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 85 | 0x35b874 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x35b874 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x35b7a8\n0x35b7dc"]
    BB1["Block 1\n0x35b7e0\n0x35b7f0"]
    BB2["Block 2\n0x35b7f4\n0x35b82c"]
    BB3["Block 3\n0x35b858\n0x35b858"]
    BB4["Block 4\n0x35b830\n0x35b854"]
    BB5["Block 5\n0x35b85c\n0x35b874"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35b7a8 | 0x35b7dc | 0 | 2 |
| 1 | 0x35b7e0 | 0x35b7f0 | 1 | 1 |
| 2 | 0x35b7f4 | 0x35b82c | 2 | 2 |
| 3 | 0x35b858 | 0x35b858 | 1 | 1 |
| 4 | 0x35b830 | 0x35b854 | 1 | 1 |
| 5 | 0x35b85c | 0x35b874 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x35b7a8\n0x35b7df"]
    BB1["Block 1\n0x35b7e0\n0x35b7f3"]
    BB2["Block 2\n0x35b7f4\n0x35b82f"]
    BB3["Block 3\n0x35b830\n0x35b857"]
    BB4["Block 4\n0x35b858\n0x35b85b"]
    BB5["Block 5\n0x35b85c\n0x35b877"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35b7a8 | 0x35b7df | 14 |
| 1 | 0x35b7e0 | 0x35b7f3 | 5 |
| 2 | 0x35b7f4 | 0x35b82f | 15 |
| 3 | 0x35b830 | 0x35b857 | 10 |
| 4 | 0x35b858 | 0x35b85b | 1 |
| 5 | 0x35b85c | 0x35b877 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | skin | RpSkin * |
| parameter | boneLimit | typedef RwUInt32 dword |
| parameter | numMatrices | typedef RwUInt32 dword |
| parameter | numMeshes | typedef RwUInt32 dword |
| parameter | numRLE | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000034, 8) |
| global_write | addr: (unique, 0x10000134, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinSplitDataCreate["_rpSkinSplitDataCreate"]
    None_callee[""]
    _rpSkinSplitDataCreate --->|"indirect"| None_callee
    None_callee[""]
    _rpSkinSplitDataCreate --->|"indirect"| None_callee
    memset_callee["memset"]
    _rpSkinSplitDataCreate -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35b7f0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35b824` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x35b838` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867ef0` | — | — | INDIRECTION | No | Yes |
| `0x88c6e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | _rpSkinSplitDataCreate | — | WRITE | Yes | Yes |
