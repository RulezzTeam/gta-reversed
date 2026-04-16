# Function: `_rpMaterialListAppendMaterial`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bef40` |
| **Signature** | `RwInt32 _rpMaterialListAppendMaterial(RpMaterialList * matList, RpMaterial * material)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x3bef40` .. `0x3bf023` |

## Function Metadata

**Comment:**

bamatlst.cpp:261
DWARF DIE: 1bb2e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bef40
 * Signature: RwInt32 _rpMaterialListAppendMaterial(RpMaterialList * matList, RpMaterial * material)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RpMaterial * * | RpMaterial
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: int | int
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
 * TYPE: RpMaterialList * | RpMaterialList
 */

/* bamatlst.cpp:261
   DWARF DIE: 1bb2e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 _rpMaterialListAppendMaterial(RpMaterialList *matList,RpMaterial *material)

{
  uint uVar1;
  int iVar2;
  RpMaterial **ppRVar3;
  long lVar4;
  RwError local_28;
  
                    /* Unresolved local var: RwUInt32 count@[???]
                       Unresolved local var: size_t memSize@[???]
                       Unresolved local var: RpMaterial * * materials@[???] */
  if (matList->numMaterials < matList->space) {
    matList->materials[matList->numMaterials] = material;
  }
  else {
    uVar1 = matList->space + 0x14;
    lVar4 = (ulong)uVar1 << 3;
    if (matList->materials == (RpMaterial **)0x0) {
                    /* Begin: inline RpMaterial * * _rpMaterialListAlloc(RwUInt32 count)
                       Unresolved local var: RpMaterial * * result@[???]
                       Unresolved local var: RwUInt32 memSize@[???] */
      ppRVar3 = (RpMaterial **)(**(code **)((long)RwEngineInstance + 0x248))(uVar1 * 8);
    }
    else {
      ppRVar3 = (RpMaterial **)(**(code **)((long)RwEngineInstance + 600))(matList->materials,lVar4)
      ;
    }
    if (ppRVar3 == (RpMaterial **)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_28.pluginID = 0;
      local_28.errorCode = _rwerror(-0x7fffffed,lVar4);
      RwErrorSet(&local_28);
      return -1;
    }
    matList->materials = ppRVar3;
    matList->space = matList->space + 0x14;
    ppRVar3[matList->numMaterials] = material;
  }
  material->refCount = material->refCount + 1;
  iVar2 = matList->numMaterials;
  matList->numMaterials = iVar2 + 1;
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bef54` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x3bef54` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x3bef54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bef54` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bef5c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x3bef64` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 6 | `0x3bef64` | **CBRANCH** | `` | `(ram, 0x3bef74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3bef68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 8 | `0x3bef68` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3bef6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x3bef6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3bef6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3bef70` | **BRANCH** | `` | `(ram, 0x3befb8, 1)` | Unconditional jump to target address |
| 13 | `0x3bef74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 14 | `0x3bef74` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3bef78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x3bef78` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x3bef7c` | **INT_LEFT** | `(register, 0x40a8, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 18 | `0x3bef80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x3bef80` | **CBRANCH** | `` | `(ram, 0x3befd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3bef94` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x258, 8)` | Integer addition |
| 21 | `0x3bef94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x3bef94` | **CAST** | `(unique, 0x100000c2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 23 | `0x3bef94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 24 | `0x3bef98` | **CALLIND** | `(unique, 0x100000d2, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x3bef98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3bef98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 27 | `0x3befa0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 28 | `0x3befa0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 29 | `0x3befa0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3befa0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3befa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x1000002a, 8)` | Store value to memory address |
| 32 | `0x3befa4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3befa4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3befa8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x14, 4)` | Integer addition |
| 35 | `0x3befac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x3befb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 37 | `0x3befb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3befb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3befb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 40 | `0x3befb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3befb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002a, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3befb8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x3befb8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3befb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3befbc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 46 | `0x3befc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 47 | `0x3befc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3befc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3befc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x3befc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3befc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x3befcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 53 | `0x3befcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3befcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3befdc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer multiplication |
| 56 | `0x3befe4` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x248, 8)` | Integer addition |
| 57 | `0x3befe4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x3befe4` | **CAST** | `(unique, 0x100000aa, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 59 | `0x3befe4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 60 | `0x3befe8` | **CALLIND** | `(unique, 0x100000ba, 8)` | `(register, 0x4048, 8), (unique, 0x4fd00, 4)` | Indirect (virtual/computed) function call |
| 61 | `0x3befe8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3befe8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 63 | `0x3befec` | **INT_EQUAL** | `(unique, 0x10000029, 1)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 64 | `0x3befec` | **CBRANCH** | `` | `(ram, 0x3befa0, 1), (unique, 0x10000029, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3befec` | **MULTIEQUAL** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3befec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3beffc` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x3bf000` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a8, 8)` | Direct function call |
| 69 | `0x3bf000` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3bf000` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3bf008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3bf00c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 73 | `0x3bf00c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3bf00c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3bf00c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3bf014` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 77 | `0x3bf020` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 78 | `0x3bf020` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 79 | `0x3bf020` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 80 | `0x3bf020` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 81 | `0x3bf020` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 82 | `0x3bf020` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppRVar3 | (unique, 0x1000002a, 8) | ? | — | 131 | 506 | 375 |
| ppRVar3 | (register, 0x4000, 8) | ? | — | 472 | 509 | 37 |
| ppRVar3 | (register, 0x4000, 8) | ? | — | 472 | 512 | 40 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 106 | 157 | 51 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 102 | 173 | 71 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 68 | 325 | 257 |
| local_28 | (register, 0x4000, 4) | ? | — | 157 | 432 | 275 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 432 | 432 | 0 |
| matList | (register, 0x4000, 8) | ? | — | 492 | 503 | 11 |
| material | (register, 0x4008, 8) | ? | — | 52 | 501 | 449 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matList | RpMaterialList * | 1 |
| material | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_28 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppRVar3 | (unique, 0x1000002a, 8) | 0x3befec | INT_EQUAL@0x3befec, STORE@0x3befa4, PTRADD@0x3befb4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 34

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bef40 | — |
| block_1 | BlockNode | B1 | 0x3bef74 | — |
| block_2 | BlockNode | B2 | 0x3befd4 | — |
| block_3 | BlockNode | B3 | 0x3bef84 | — |
| block_4 | BlockNode | B4 | 0x3befec | — |
| block_5 | BlockNode | B5 | 0x3beff0 | — |
| block_6 | BlockNode | B6 | 0x3befa0 | — |
| block_7 | BlockNode | B7 | 0x3bef68 | — |
| block_8 | BlockNode | B8 | 0x3befb8 | — |
| stmt_0 | StmtNode | load | 0x3bef54 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3bef54 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bef54 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bef54 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bef5c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x47c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bef64 | 5 |
| expr_11 | ExprNode | (unique, 0x2b00, 1) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3bef64 | 6 |
| expr_13 | ExprNode | None (ram, 0x3bef74, 1), (unique, 0x2b00, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3bef68 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bef68 | 8 |
| expr_17 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3bef6c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bef6c | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bef6c | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_24 | StmtNode | branch | 0x3bef70 | 12 |
| expr_25 | ExprNode | None (ram, 0x3befb8, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3bef74 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bef74 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bef78 | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x14, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bef78 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bef7c | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bef80 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3bef80 | 19 |
| expr_39 | ExprNode | None (ram, 0x3befd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bef94 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x258, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3bef94 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bef94 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c2, 8) (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bef94 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_48 | StmtNode | call | 0x3bef98 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4040, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_50 | StmtNode | assignment | 0x3bef98 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x77, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bef98 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3befa0 | 27 |
| expr_55 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3befa0 | 28 |
| expr_57 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3befa0 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3befa0 | 30 |
| expr_61 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3befa4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3befa4 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x83, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3befa4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3befa8 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x14, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3befac | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (unique, 0x47c00, 4) | — | — |
| stmt_72 | StmtNode | store | 0x3befb0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3befb0 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3befb0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | store | 0x3befb4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3befb4 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x93, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3befb4 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002a, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | load | 0x3befb8 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3befb8 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3befb8 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3befbc | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_92 | StmtNode | store | 0x3befc0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x3befc0 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3befc0 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3befc4 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3befc4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3befc8 | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | store | 0x3befcc | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3befcc | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3befcc | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3befdc | 55 |
| expr_111 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3befe4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x248, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3befe4 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3befe4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000aa, 8) (ram, 0x99a358, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3befe4 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_120 | StmtNode | call | 0x3befe8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4048, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3befe8 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3befe8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3befec | 63 |
| expr_127 | ExprNode | (unique, 0x10000029, 1) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x3befec | 64 |
| expr_129 | ExprNode | None (ram, 0x3befa0, 1), (unique, 0x10000029, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3befec | 65 |
| expr_131 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3befec | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3beffc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x3bf000 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_138 | StmtNode | assignment | 0x3bf000 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bf000 | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bf008 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x3bf00c | 72 |
| expr_145 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bf00c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bf00c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0xa8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bf00c | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bf014 | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_154 | StmtNode | return | 0x3bf020 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bf020 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bf020 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bf020 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bf020 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_164 | StmtNode | return | 0x3bf020 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bef54 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x3bef54 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x3bef54 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x3bef54 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x3bef5c | (register, 0x4048, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4048, 8) | (unique, 0x47c00, 4) | inferred |
| 5 | 0x3bef64 | (unique, 0x2b00, 1) = int_sless((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x2b00, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 6 | 0x3bef64 | if ((unique, 0x2b00, 1)) goto (ram, 0x3bef74, 1) |  | (ram, 0x3bef74, 1), (unique, 0x2b00, 1) | inferred |
| 7 | 0x3bef68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 8 | 0x3bef68 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3bef6c | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 10 | 0x3bef6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 11 | 0x3bef6c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 12 | 0x3bef70 | branch((ram, 0x3befb8, 1)) |  | (ram, 0x3befb8, 1) | inferred |
| 13 | 0x3bef74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 14 | 0x3bef74 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3bef78 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x14, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x14, 4) | exact |
| 16 | 0x3bef78 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 17 | 0x3bef7c | (register, 0x40a8, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x40a8, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 18 | 0x3bef80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3bef80 | if ((unique, 0x31600, 1)) goto (ram, 0x3befd4, 1) |  | (ram, 0x3befd4, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3bef94 | (unique, 0x100000ca, 8) = (unique, 0x100000c2, 8) + (const, 0x258, 8) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x258, 8) | exact |
| 21 | 0x3bef94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x3bef94 | (unique, 0x100000c2, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000c2, 8) | (ram, 0x99a358, 8) | inferred |
| 23 | 0x3bef94 | (unique, 0xc200, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ca, 8) | inferred |
| 24 | 0x3bef98 | (unique, 0x100000d2, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) | (unique, 0x100000d2, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 25 | 0x3bef98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x77, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x77, 4) | inferred |
| 26 | 0x3bef98 | (register, 0x4000, 8) = cast((unique, 0x100000d2, 8)) | (register, 0x4000, 8) | (unique, 0x100000d2, 8) | inferred |
| 27 | 0x3befa0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 28 | 0x3befa0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 29 | 0x3befa0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3befa0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 31 | 0x3befa4 | *((unique, 0x10000062, 8)) = (unique, 0x1000002a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x1000002a, 8) | exact |
| 32 | 0x3befa4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x83, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x83, 4) | inferred |
| 33 | 0x3befa4 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3befa8 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x14, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x14, 4) | exact |
| 35 | 0x3befac | (register, 0x4048, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4048, 8) | (unique, 0x47c00, 4) | inferred |
| 36 | 0x3befb0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 37 | 0x3befb0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8d, 4) | inferred |
| 38 | 0x3befb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 39 | 0x3befb4 | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 40 | 0x3befb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x93, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x93, 4) | inferred |
| 41 | 0x3befb4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002a, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002a, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 42 | 0x3befb8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x3befb8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 44 | 0x3befb8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 45 | 0x3befbc | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 46 | 0x3befc0 | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 47 | 0x3befc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 48 | 0x3befc0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 49 | 0x3befc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x3befc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3befc8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 52 | 0x3befcc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 53 | 0x3befcc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4e, 4) | inferred |
| 54 | 0x3befcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 55 | 0x3befdc | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 56 | 0x3befe4 | (unique, 0x100000b2, 8) = (unique, 0x100000aa, 8) + (const, 0x248, 8) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x248, 8) | exact |
| 57 | 0x3befe4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x3befe4 | (unique, 0x100000aa, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000aa, 8) | (ram, 0x99a358, 8) | inferred |
| 59 | 0x3befe4 | (unique, 0xc200, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8) | inferred |
| 60 | 0x3befe8 | (unique, 0x100000ba, 8) = (register, 0x4048, 8)((unique, 0x4fd00, 4)) | (unique, 0x100000ba, 8) | (register, 0x4048, 8), (unique, 0x4fd00, 4) | inferred |
| 61 | 0x3befe8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb5, 4) | inferred |
| 62 | 0x3befe8 | (register, 0x4000, 8) = cast((unique, 0x100000ba, 8)) | (register, 0x4000, 8) | (unique, 0x100000ba, 8) | inferred |
| 63 | 0x3befec | (unique, 0x10000029, 1) = int_equal((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000029, 1) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3befec | if ((unique, 0x10000029, 1)) goto (ram, 0x3befa0, 1) |  | (ram, 0x3befa0, 1), (unique, 0x10000029, 1) | inferred |
| 65 | 0x3befec | (unique, 0x1000002a, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x3befec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 67 | 0x3beffc | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x3bf000 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a8, 8) | inferred |
| 69 | 0x3bf000 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4) | inferred |
| 70 | 0x3bf000 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9d, 4) | inferred |
| 71 | 0x3bf008 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 72 | 0x3bf00c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x3bf00c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa8, 4) | inferred |
| 74 | 0x3bf00c | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0xa8, 4) | inferred |
| 75 | 0x3bf00c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa8, 4) | inferred |
| 76 | 0x3bf014 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 77 | 0x3bf020 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 78 | 0x3bf020 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 79 | 0x3bf020 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 80 | 0x3bf020 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 81 | 0x3bf020 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 82 | 0x3bf020 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3bef40\n0x3bef64"]
    BB1["Block 1\n0x3bef74\n0x3bef80"]
    BB2["Block 2\n0x3befd4\n0x3befec"]
    BB3["Block 3\n0x3bef84\n0x3bef9c"]
    BB4["Block 4\n0x3befec\n0x3befec"]
    BB5["Block 5\n0x3beff0\n0x3bf020"]
    BB6["Block 6\n0x3befa0\n0x3befb4"]
    BB7["Block 7\n0x3bef68\n0x3bef70"]
    BB8["Block 8\n0x3befb8\n0x3bf020"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bef40 | 0x3bef64 | 0 | 2 |
| 1 | 0x3bef74 | 0x3bef80 | 1 | 2 |
| 2 | 0x3befd4 | 0x3befec | 1 | 1 |
| 3 | 0x3bef84 | 0x3bef9c | 1 | 1 |
| 4 | 0x3befec | 0x3befec | 2 | 2 |
| 5 | 0x3beff0 | 0x3bf020 | 1 | 0 |
| 6 | 0x3befa0 | 0x3befb4 | 1 | 1 |
| 7 | 0x3bef68 | 0x3bef70 | 1 | 1 |
| 8 | 0x3befb8 | 0x3bf020 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3bef40\n0x3bef67"]
    BB1["Block 1\n0x3bef68\n0x3bef73"]
    BB2["Block 2\n0x3bef74\n0x3bef83"]
    BB3["Block 3\n0x3bef84\n0x3bef9f"]
    BB4["Block 4\n0x3befa0\n0x3befb7"]
    BB5["Block 5\n0x3befb8\n0x3befd3"]
    BB6["Block 6\n0x3befd4\n0x3befef"]
    BB7["Block 7\n0x3beff0\n0x3bf013"]
    BB8["Block 8\n0x3bf014\n0x3bf023"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bef40 | 0x3bef67 | 10 |
| 1 | 0x3bef68 | 0x3bef73 | 3 |
| 2 | 0x3bef74 | 0x3bef83 | 4 |
| 3 | 0x3bef84 | 0x3bef9f | 7 |
| 4 | 0x3befa0 | 0x3befb7 | 6 |
| 5 | 0x3befb8 | 0x3befd3 | 7 |
| 6 | 0x3befd4 | 0x3befef | 7 |
| 7 | 0x3beff0 | 0x3bf013 | 9 |
| 8 | 0x3bf014 | 0x3bf023 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matList | RpMaterialList * |
| parameter | material | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListAppendMaterial["_rpMaterialListAppendMaterial"]
    _rpMaterialListAppendMaterial_caller["_rpMaterialListAppendMaterial"]
    _rpMaterialListAppendMaterial_caller --> _rpMaterialListAppendMaterial
    _rpMaterialListStreamRead_caller["_rpMaterialListStreamRead"]
    _rpMaterialListStreamRead_caller --> _rpMaterialListAppendMaterial
    None_callee[""]
    _rpMaterialListAppendMaterial --->|"indirect"| None_callee
    None_callee[""]
    _rpMaterialListAppendMaterial --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rpMaterialListAppendMaterial -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rpMaterialListAppendMaterial -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMaterialListAppendMaterial` | `—` | `0x330de0` |
| `_rpMaterialListStreamRead` | `—` | `0x3bf32c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bef98` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3befe8` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3bf000` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bf00c` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9497a0` | — | — | DATA | No | Yes |
| `0x330dec` | _rpMaterialListAppendMaterial | — | COMPUTED_CALL | Yes | Yes |
| `0x86b128` | — | — | INDIRECTION | No | Yes |
| `0x898ed0` | — | — | DATA | No | Yes |
| `0x3bf488` | _rpMaterialListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpMaterialListAppendMaterial | — | WRITE | Yes | Yes |
