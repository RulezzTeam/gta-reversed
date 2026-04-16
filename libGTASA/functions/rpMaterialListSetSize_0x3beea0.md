# Function: `_rpMaterialListSetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3beea0` |
| **Signature** | `RpMaterialList * _rpMaterialListSetSize(RpMaterialList * matList, RwInt32 size)` |
| **Return Type** | `RpMaterialList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x3beea0` .. `0x3bef3f` |

## Function Metadata

**Comment:**

bamatlst.cpp:218
DWARF DIE: 1bb286
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3beea0
 * Signature: RpMaterialList * _rpMaterialListSetSize(RpMaterialList * matList, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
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
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: ulong | ulong
 * TYPE: RpMaterial * * | RpMaterial
 */

/* bamatlst.cpp:218
   DWARF DIE: 1bb286
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterialList * _rpMaterialListSetSize(RpMaterialList *matList,RwInt32 size)

{
  RpMaterial **ppRVar1;
  ulong uVar2;
  RwError local_28;
  
  if (matList->space < size) {
                    /* Begin: lexical_block_0
                       Unresolved local var: size_t memSize@[???]
                       Unresolved local var: RpMaterial * * materials@[???] */
    uVar2 = -(ulong)((uint)size >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)size << 3;
    if (matList->materials == (RpMaterial **)0x0) {
      ppRVar1 = (RpMaterial **)(**(code **)((long)RwEngineInstance + 0x248))(uVar2);
    }
    else {
      ppRVar1 = (RpMaterial **)(**(code **)((long)RwEngineInstance + 600))(matList->materials,uVar2)
      ;
    }
    if (ppRVar1 == (RpMaterial **)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_28.pluginID = 0;
      local_28.errorCode = _rwerror(-0x7fffffed,uVar2);
      RwErrorSet(&local_28);
      matList = (RpMaterialList *)0x0;
    }
    else {
      matList->materials = ppRVar1;
      matList->space = size;
    }
  }
  return matList;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3beea0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x1000007b, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3beea0` | **CAST** | `(unique, 0x1000007b, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x3beeb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3beeb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3beec0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 5 | `0x3beec0` | **CBRANCH** | `` | `(ram, 0x3bef2c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3beec8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 7 | `0x3beec8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3beed0` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4008, 8), (const, 0x3, 8)` | Left bit shift |
| 9 | `0x3beed0` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000034, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x3beed0` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 11 | `0x3beed0` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 12 | `0x3beed0` | **INT_OR** | `(register, 0x40a8, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 13 | `0x3beed0` | **INT_RIGHT** | `(unique, 0x10000034, 4)` | `(unique, 0x1000007f, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 14 | `0x3beed0` | **CAST** | `(unique, 0x1000007f, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 15 | `0x3beed8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x3beed8` | **CBRANCH** | `` | `(ram, 0x3beef8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3beedc` | **INT_ADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x258, 8)` | Integer addition |
| 18 | `0x3beedc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x3beedc` | **CAST** | `(unique, 0x1000009b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x3beedc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 21 | `0x3beee4` | **CALLIND** | `(unique, 0x100000ab, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x3beee4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3beee4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 24 | `0x3beeec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x1000004a, 8)` | Store value to memory address |
| 25 | `0x3beeec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3beeec` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3beef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 28 | `0x3beef0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3beef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3beef4` | **BRANCH** | `` | `(ram, 0x3bef2c, 1)` | Unconditional jump to target address |
| 31 | `0x3beef8` | **INT_ADD** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x248, 8)` | Integer addition |
| 32 | `0x3beef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x3beef8` | **CAST** | `(unique, 0x10000083, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 34 | `0x3beef8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 35 | `0x3bef00` | **CALLIND** | `(unique, 0x10000093, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x3bef00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3bef00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 38 | `0x3bef04` | **INT_EQUAL** | `(unique, 0x10000049, 1)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x3bef04` | **CBRANCH** | `` | `(ram, 0x3beeec, 1), (unique, 0x10000049, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3bef04` | **MULTIEQUAL** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3bef04` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3bef14` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x3bef18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a8, 8)` | Direct function call |
| 44 | `0x3bef18` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3bef18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3bef20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3bef24` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x3bef24` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3bef24` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3bef24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3bef28` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x3bef2c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 53 | `0x3bef2c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3bef2c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3bef3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 56 | `0x3bef3c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (register, 0x4000, 4) | ? | — | 102 | 292 | 190 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 292 | 292 | 0 |
| matList | (register, 0x4000, 8) | ? | — | 256 | 340 | 84 |
| matList | (register, 0x4098, 8) | ? | — | 75 | 256 | 181 |
| matList | (register, 0x4098, 8) | ? | — | 114 | 256 | 142 |
| size | (register, 0x4008, 4) | ? | — | 36 | 343 | 307 |
| uVar2 | (register, 0x40a8, 8) | ? | — | 57 | 120 | 63 |
| ppRVar1 | (unique, 0x1000004a, 8) | ? | — | 71 | 326 | 255 |
| ppRVar1 | (register, 0x4000, 8) | ? | — | 326 | 346 | 20 |
| ppRVar1 | (register, 0x4000, 8) | ? | — | 326 | 349 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matList | RpMaterialList * | 3 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matList | RpMaterialList * | (register, 0x4000, 8) |
| ppRVar1 | RpMaterial * * | (register, 0x4000, 8) |
| ppRVar1 | RpMaterial * * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| matList | (register, 0x4098, 8) | 0x3bef2c | COPY@0x3bef2c |
| ppRVar1 | (unique, 0x1000004a, 8) | 0x3bef04 | INT_EQUAL@0x3bef04, STORE@0x3beeec |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3beea0 | — |
| block_1 | BlockNode | B1 | 0x3beec4 | — |
| block_2 | BlockNode | B2 | 0x3beef8 | — |
| block_3 | BlockNode | B3 | 0x3beedc | — |
| block_4 | BlockNode | B4 | 0x3bef04 | — |
| block_5 | BlockNode | B5 | 0x3bef08 | — |
| block_6 | BlockNode | B6 | 0x3beeec | — |
| block_7 | BlockNode | B7 | 0x3bef2c | — |
| stmt_0 | StmtNode | assignment | 0x3beea0 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x1000007b, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3beea0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000007b, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | load | 0x3beeb4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3beeb4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3beec0 | 4 |
| expr_9 | ExprNode | (unique, 0x2200, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3beec0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3bef2c, 1), (unique, 0x2200, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3beec8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3beec8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3beed0 | 8 |
| expr_17 | ExprNode | (unique, 0x67500, 8) (register, 0x4008, 8), (const, 0x3, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3beed0 | 9 |
| expr_19 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000034, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3beed0 | 10 |
| expr_21 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3beed0 | 11 |
| expr_23 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3beed0 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3beed0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000034, 4) (unique, 0x1000007f, 4), (const, 0x1f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3beed0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007f, 4) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3beed8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3beed8 | 16 |
| expr_33 | ExprNode | None (ram, 0x3beef8, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3beedc | 17 |
| expr_35 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x258, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3beedc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3beedc | 19 |
| expr_39 | ExprNode | (unique, 0x1000009b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3beedc | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3beee4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4040, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_44 | StmtNode | assignment | 0x3beee4 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3beee4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3beeec | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3beeec | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3beeec | 26 |
| expr_53 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3beef0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3beef0 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3beef0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3beef4 | 30 |
| expr_61 | ExprNode | None (ram, 0x3bef2c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3beef8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x248, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3beef8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3beef8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000083, 8) (ram, 0x99a358, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3beef8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3bef00 | 35 |
| expr_71 | ExprNode | (unique, 0x10000093, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bef00 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x78, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bef00 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x10000093, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bef04 | 38 |
| expr_77 | ExprNode | (unique, 0x10000049, 1) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3bef04 | 39 |
| expr_79 | ExprNode | None (ram, 0x3beeec, 1), (unique, 0x10000049, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bef04 | 40 |
| expr_81 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bef04 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bef14 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | call | 0x3bef18 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_88 | StmtNode | assignment | 0x3bef18 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x66, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bef18 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bef20 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x3bef24 | 47 |
| expr_95 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bef24 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x71, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bef24 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x71, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bef24 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bef28 | 51 |
| expr_103 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bef2c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bef2c | 53 |
| expr_107 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_108 | StmtNode | assignment | 0x3bef2c | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_110 | StmtNode | return | 0x3bef3c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bef3c | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3beea0 | (register, 0x4008, 8) = int_zext((unique, 0x1000007b, 4)) | (register, 0x4008, 8) | (unique, 0x1000007b, 4) | inferred |
| 1 | 0x3beea0 | (unique, 0x1000007b, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000007b, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x3beeb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3beeb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x3beec0 | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (register, 0x4008, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 5 | 0x3beec0 | if ((unique, 0x2200, 1)) goto (ram, 0x3bef2c, 1) |  | (ram, 0x3bef2c, 1), (unique, 0x2200, 1) | inferred |
| 6 | 0x3beec8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 7 | 0x3beec8 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3beed0 | (unique, 0x67500, 8) = int_left((register, 0x4008, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4008, 8), (const, 0x3, 8) | inferred |
| 9 | 0x3beed0 | (unique, 0x67600, 8) = int_zext((unique, 0x10000034, 4)) | (unique, 0x67600, 8) | (unique, 0x10000034, 4) | inferred |
| 10 | 0x3beed0 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 11 | 0x3beed0 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 12 | 0x3beed0 | (register, 0x40a8, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x40a8, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 13 | 0x3beed0 | (unique, 0x10000034, 4) = int_right((unique, 0x1000007f, 4), (const, 0x1f, 8)) | (unique, 0x10000034, 4) | (unique, 0x1000007f, 4), (const, 0x1f, 8) | inferred |
| 14 | 0x3beed0 | (unique, 0x1000007f, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000007f, 4) | (register, 0x4008, 4) | inferred |
| 15 | 0x3beed8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3beed8 | if ((unique, 0x31600, 1)) goto (ram, 0x3beef8, 1) |  | (ram, 0x3beef8, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3beedc | (unique, 0x100000a3, 8) = (unique, 0x1000009b, 8) + (const, 0x258, 8) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x258, 8) | exact |
| 18 | 0x3beedc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x3beedc | (unique, 0x1000009b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000009b, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x3beedc | (unique, 0xc200, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a3, 8) | inferred |
| 21 | 0x3beee4 | (unique, 0x100000ab, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) | (unique, 0x100000ab, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 22 | 0x3beee4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 23 | 0x3beee4 | (register, 0x4000, 8) = cast((unique, 0x100000ab, 8)) | (register, 0x4000, 8) | (unique, 0x100000ab, 8) | inferred |
| 24 | 0x3beeec | *((unique, 0x10000063, 8)) = (unique, 0x1000004a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x1000004a, 8) | exact |
| 25 | 0x3beeec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 26 | 0x3beeec | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3beef0 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 28 | 0x3beef0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 29 | 0x3beef0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 30 | 0x3beef4 | branch((ram, 0x3bef2c, 1)) |  | (ram, 0x3bef2c, 1) | inferred |
| 31 | 0x3beef8 | (unique, 0x1000008b, 8) = (unique, 0x10000083, 8) + (const, 0x248, 8) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x248, 8) | exact |
| 32 | 0x3beef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x3beef8 | (unique, 0x10000083, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000083, 8) | (ram, 0x99a358, 8) | inferred |
| 34 | 0x3beef8 | (unique, 0xc200, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008b, 8) | inferred |
| 35 | 0x3bef00 | (unique, 0x10000093, 8) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (unique, 0x10000093, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 36 | 0x3bef00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x78, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x78, 4) | inferred |
| 37 | 0x3bef00 | (register, 0x4000, 8) = cast((unique, 0x10000093, 8)) | (register, 0x4000, 8) | (unique, 0x10000093, 8) | inferred |
| 38 | 0x3bef04 | (unique, 0x10000049, 1) = int_equal((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000049, 1) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3bef04 | if ((unique, 0x10000049, 1)) goto (ram, 0x3beeec, 1) |  | (ram, 0x3beeec, 1), (unique, 0x10000049, 1) | inferred |
| 40 | 0x3bef04 | (unique, 0x1000004a, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x3bef04 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 42 | 0x3bef14 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x3bef18 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a8, 8) | inferred |
| 44 | 0x3bef18 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x66, 4) | inferred |
| 45 | 0x3bef18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 46 | 0x3bef20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 47 | 0x3bef24 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x3bef24 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x71, 4) | inferred |
| 49 | 0x3bef24 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x71, 4) | inferred |
| 50 | 0x3bef24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 51 | 0x3bef28 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x3bef2c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 53 | 0x3bef2c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 54 | 0x3bef2c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 55 | 0x3bef3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x3bef3c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3beea0\n0x3beec0"]
    BB1["Block 1\n0x3beec4\n0x3beed8"]
    BB2["Block 2\n0x3beef8\n0x3bef04"]
    BB3["Block 3\n0x3beedc\n0x3beee8"]
    BB4["Block 4\n0x3bef04\n0x3bef04"]
    BB5["Block 5\n0x3bef08\n0x3bef28"]
    BB6["Block 6\n0x3beeec\n0x3beef4"]
    BB7["Block 7\n0x3bef2c\n0x3bef3c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3beea0 | 0x3beec0 | 0 | 2 |
| 1 | 0x3beec4 | 0x3beed8 | 1 | 2 |
| 2 | 0x3beef8 | 0x3bef04 | 1 | 1 |
| 3 | 0x3beedc | 0x3beee8 | 1 | 1 |
| 4 | 0x3bef04 | 0x3bef04 | 2 | 2 |
| 5 | 0x3bef08 | 0x3bef28 | 1 | 1 |
| 6 | 0x3beeec | 0x3beef4 | 1 | 1 |
| 7 | 0x3bef2c | 0x3bef3c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3beea0\n0x3beec3"]
    BB1["Block 1\n0x3beec4\n0x3beedb"]
    BB2["Block 2\n0x3beedc\n0x3beeeb"]
    BB3["Block 3\n0x3beeec\n0x3beef7"]
    BB4["Block 4\n0x3beef8\n0x3bef07"]
    BB5["Block 5\n0x3bef08\n0x3bef2b"]
    BB6["Block 6\n0x3bef2c\n0x3bef3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3beea0 | 0x3beec3 | 9 |
| 1 | 0x3beec4 | 0x3beedb | 6 |
| 2 | 0x3beedc | 0x3beeeb | 4 |
| 3 | 0x3beeec | 0x3beef7 | 3 |
| 4 | 0x3beef8 | 0x3bef07 | 4 |
| 5 | 0x3bef08 | 0x3bef2b | 9 |
| 6 | 0x3bef2c | 0x3bef3f | 5 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matList | RpMaterialList * |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListSetSize["_rpMaterialListSetSize"]
    None_callee[""]
    _rpMaterialListSetSize --->|"indirect"| None_callee
    None_callee[""]
    _rpMaterialListSetSize --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rpMaterialListSetSize -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rpMaterialListSetSize -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3beee4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bef00` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3bef18` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bef24` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b120` | — | — | INDIRECTION | No | Yes |
| `0x898eb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpMaterialListSetSize | — | WRITE | Yes | Yes |
