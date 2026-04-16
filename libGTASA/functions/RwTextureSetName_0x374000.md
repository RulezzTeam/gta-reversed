# Function: `RwTextureSetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x374000` |
| **Signature** | `RwTexture * RwTextureSetName(RwTexture * texture, RwChar * name)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x374000` .. `0x37408f` |

## Function Metadata

**Comment:**

batextur.cpp:2114
DWARF DIE: f23fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x374000
 * Signature: RwTexture * RwTextureSetName(RwTexture * texture, RwChar * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: ulong | ulong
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
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwChar * | RwChar
 */

/* batextur.cpp:2114
   DWARF DIE: f23fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * RwTextureSetName(RwTexture *texture,RwChar *name)

{
  ulong uVar1;
  RwError local_28;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: size_t n@[???] */
  (**(code **)((long)RwEngineInstance + 0x1e8))(texture->name,name,0x20);
  uVar1 = (**(code **)((long)RwEngineInstance + 0x220))(name);
  if (0x1f < uVar1) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: size_t trunc@[???]
                       Begin: lexical_block_0_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_28.pluginID = 0;
    local_28.errorCode = _rwerror(-0x7fffffe2,name,0x20,0x1f,(ulong)name[0x1f]);
    RwErrorSet(&local_28);
    texture->name[0x1f] = '\0';
  }
  return texture;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37401c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x37402c` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x1e8, 8)` | Integer addition |
| 2 | `0x37402c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x37402c` | **CAST** | `(unique, 0x10000045, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x37402c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 5 | `0x374030` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 6 | `0x374030` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x37403c` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x220, 8)` | Integer addition |
| 8 | `0x37403c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x37403c` | **CAST** | `(unique, 0x10000055, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 10 | `0x37403c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 11 | `0x374040` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x374040` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x374044` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 14 | `0x374048` | **CBRANCH** | `` | `(ram, 0x37407c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15 | `0x37404c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x374050` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x374050` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x374050` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x374068` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4008, 8), (c...` | Direct function call |
| 20 | `0x374068` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x374068` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x374070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x374074` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 24 | `0x374074` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x374074` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x374074` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x374078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x374078` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x374078` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x374078` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000035, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x37407c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x37407c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x37408c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 34 | `0x37408c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 8) | ? | — | 49 | 51 | 2 |
| local_28 | (register, 0x4000, 4) | ? | — | 78 | 229 | 151 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 229 | 229 | 0 |
| texture | (register, 0x4000, 8) | ? | — | 94 | 261 | 167 |
| name | (register, 0x4008, 8) | ? | — | 41 | 78 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |
| name | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | ulong | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x374000 | — |
| block_1 | BlockNode | B1 | 0x37404c | — |
| block_2 | BlockNode | B2 | 0x37407c | — |
| stmt_0 | StmtNode | assignment | 0x37401c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37402c | 1 |
| expr_3 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x1e8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37402c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37402c | 3 |
| expr_7 | ExprNode | (unique, 0x10000045, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37402c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_10 | StmtNode | call | 0x374030 | 5 |
| expr_11 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_12 | StmtNode | assignment | 0x374030 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37403c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x220, 8) | — | — |
| stmt_16 | StmtNode | load | 0x37403c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37403c | 9 |
| expr_19 | ExprNode | (unique, 0x10000055, 8) (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37403c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_22 | StmtNode | call | 0x374040 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x374040 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x374044 | 13 |
| expr_27 | ExprNode | (register, 0x105, 1) (const, 0x1f, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x374048 | 14 |
| expr_29 | ExprNode | None (ram, 0x37407c, 1), (register, 0x105, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x37404c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x374050 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x374050 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x374050 | 18 |
| expr_37 | ExprNode | (register, 0x4020, 8) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | call | 0x374068 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, ... | — | — |
| stmt_40 | StmtNode | assignment | 0x374068 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x374068 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x374070 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x374074 | 23 |
| expr_47 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x374074 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x374074 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x374074 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_54 | StmtNode | store | 0x374078 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x374078 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x374078 | 29 |
| expr_59 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x374078 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000035, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37407c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37407c | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | return | 0x37408c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37408c | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37401c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 1 | 0x37402c | (unique, 0x1000004d, 8) = (unique, 0x10000045, 8) + (const, 0x1e8, 8) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x1e8, 8) | exact |
| 2 | 0x37402c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x37402c | (unique, 0x10000045, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000045, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x37402c | (unique, 0xc200, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8) | inferred |
| 5 | 0x374030 | (register, 0x4040, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x20, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4008, 8),... | inferred |
| 6 | 0x374030 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 7 | 0x37403c | (unique, 0x1000005d, 8) = (unique, 0x10000055, 8) + (const, 0x220, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x220, 8) | exact |
| 8 | 0x37403c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x37403c | (unique, 0x10000055, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000055, 8) | (ram, 0x99a358, 8) | inferred |
| 10 | 0x37403c | (unique, 0xc200, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8) | inferred |
| 11 | 0x374040 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x374040 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 13 | 0x374044 | (register, 0x105, 1) = int_less((const, 0x1f, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (const, 0x1f, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x374048 | if ((register, 0x105, 1)) goto (ram, 0x37407c, 1) |  | (ram, 0x37407c, 1), (register, 0x105, 1) | inferred |
| 15 | 0x37404c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x374050 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 17 | 0x374050 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x374050 | (register, 0x4020, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 8) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x374068 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000001e, 4), (register, 0x4008, 8), (const, 0x20, 8), (const, 0x1f, 8), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4008, 8), ... | inferred |
| 20 | 0x374068 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4) | inferred |
| 21 | 0x374068 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4e, 4) | inferred |
| 22 | 0x374070 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 23 | 0x374074 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x374074 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x59, 4) | inferred |
| 25 | 0x374074 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x59, 4) | inferred |
| 26 | 0x374074 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 27 | 0x374078 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 28 | 0x374078 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 29 | 0x374078 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x374078 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000035, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000035, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 31 | 0x37407c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x37407c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 33 | 0x37408c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x37408c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x374000\n0x374048"]
    BB1["Block 1\n0x37404c\n0x374078"]
    BB2["Block 2\n0x37407c\n0x37408c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x374000 | 0x374048 | 0 | 2 |
| 1 | 0x37404c | 0x374078 | 1 | 1 |
| 2 | 0x37407c | 0x37408c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x374000\n0x37404b"]
    BB1["Block 1\n0x37404c\n0x37407b"]
    BB2["Block 2\n0x37407c\n0x37408f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x374000 | 0x37404b | 19 |
| 1 | 0x37404c | 0x37407b | 12 |
| 2 | 0x37407c | 0x37408f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |
| parameter | name | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureSetName["RwTextureSetName"]
    RwTextureSetName_caller["RwTextureSetName"]
    RwTextureSetName_caller --> RwTextureSetName
    None_callee[""]
    RwTextureSetName --->|"indirect"| None_callee
    None_callee[""]
    RwTextureSetName --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwTextureSetName -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwTextureSetName -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTextureSetName` | `—` | `0x325fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374030` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374040` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x374068` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x374074` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944090` | — | — | DATA | No | Yes |
| `0x325fcc` | RwTextureSetName | — | COMPUTED_CALL | Yes | Yes |
| `0x868db8` | — | — | INDIRECTION | No | Yes |
| `0x890138` | — | — | DATA | No | Yes |
| `0x37483c` | _rwTextureOpen | — | DATA | No | Yes |
| `0x37485c` | _rwTextureOpen | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwTextureSetName | — | WRITE | Yes | Yes |
