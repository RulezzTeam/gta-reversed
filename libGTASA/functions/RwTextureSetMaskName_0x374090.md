# Function: `RwTextureSetMaskName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x374090` |
| **Signature** | `RwTexture * RwTextureSetMaskName(RwTexture * texture, RwChar * maskName)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x374090` .. `0x37411f` |

## Function Metadata

**Comment:**

batextur.cpp:2146
DWARF DIE: f2461
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x374090
 * Signature: RwTexture * RwTextureSetMaskName(RwTexture * texture, RwChar * maskName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwChar * | RwChar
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
 * TYPE: ulong | ulong
 */

/* batextur.cpp:2146
   DWARF DIE: f2461
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * RwTextureSetMaskName(RwTexture *texture,RwChar *maskName)

{
  ulong uVar1;
  RwError local_28;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: size_t n@[???] */
  (**(code **)((long)RwEngineInstance + 0x1e8))(texture->mask,maskName,0x20);
  uVar1 = (**(code **)((long)RwEngineInstance + 0x220))(maskName);
  if (0x1f < uVar1) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: size_t trunc@[???]
                       Begin: lexical_block_0_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_28.pluginID = 0;
    local_28.errorCode = _rwerror(-0x7fffffe2,maskName,0x20,0x1f,(ulong)maskName[0x1f]);
    RwErrorSet(&local_28);
    texture->mask[0x1f] = '\0';
  }
  return texture;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3740ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3740bc` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x1e8, 8)` | Integer addition |
| 2 | `0x3740bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3740bc` | **CAST** | `(unique, 0x10000045, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3740bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 5 | `0x3740c0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 6 | `0x3740c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3740cc` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x220, 8)` | Integer addition |
| 8 | `0x3740cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x3740cc` | **CAST** | `(unique, 0x10000055, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 10 | `0x3740cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 11 | `0x3740d0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x3740d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3740d4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 14 | `0x3740d8` | **CBRANCH** | `` | `(ram, 0x37410c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3740dc` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x3740e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3740e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x3740e0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x3740f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4008, 8), (c...` | Direct function call |
| 20 | `0x3740f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3740f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x374100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x374104` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 24 | `0x374104` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x374104` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x374104` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x374108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x374108` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x374108` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x374108` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000035, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x37410c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x37410c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x37411c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 34 | `0x37411c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| texture | (register, 0x4000, 8) | ? | — | 94 | 261 | 167 |
| maskName | (register, 0x4008, 8) | ? | — | 41 | 78 | 37 |
| local_28 | (register, 0x4000, 4) | ? | — | 78 | 229 | 151 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 229 | 229 | 0 |
| uVar1 | (register, 0x4000, 8) | ? | — | 49 | 51 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |
| maskName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| texture | RwTexture * | (register, 0x4000, 8) |
| uVar1 | ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x374090 | — |
| block_1 | BlockNode | B1 | 0x3740dc | — |
| block_2 | BlockNode | B2 | 0x37410c | — |
| stmt_0 | StmtNode | assignment | 0x3740ac | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3740bc | 1 |
| expr_3 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x1e8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3740bc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3740bc | 3 |
| expr_7 | ExprNode | (unique, 0x10000045, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3740bc | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3740c0 | 5 |
| expr_11 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_12 | StmtNode | assignment | 0x3740c0 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3740cc | 7 |
| expr_15 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x220, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3740cc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3740cc | 9 |
| expr_19 | ExprNode | (unique, 0x10000055, 8) (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3740cc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3740d0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3740d0 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3740d4 | 13 |
| expr_27 | ExprNode | (register, 0x105, 1) (const, 0x1f, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3740d8 | 14 |
| expr_29 | ExprNode | None (ram, 0x37410c, 1), (register, 0x105, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3740dc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3740e0 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3740e0 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3740e0 | 18 |
| expr_37 | ExprNode | (register, 0x4020, 8) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | call | 0x3740f8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, ... | — | — |
| stmt_40 | StmtNode | assignment | 0x3740f8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3740f8 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x374100 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x374104 | 23 |
| expr_47 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x374104 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x374104 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x374104 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_54 | StmtNode | store | 0x374108 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x374108 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x374108 | 29 |
| expr_59 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x374108 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000035, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37410c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37410c | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | return | 0x37411c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37411c | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3740ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 1 | 0x3740bc | (unique, 0x1000004d, 8) = (unique, 0x10000045, 8) + (const, 0x1e8, 8) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x1e8, 8) | exact |
| 2 | 0x3740bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3740bc | (unique, 0x10000045, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000045, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3740bc | (unique, 0xc200, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8) | inferred |
| 5 | 0x3740c0 | (register, 0x4040, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x20, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4008, 8),... | inferred |
| 6 | 0x3740c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 7 | 0x3740cc | (unique, 0x1000005d, 8) = (unique, 0x10000055, 8) + (const, 0x220, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x220, 8) | exact |
| 8 | 0x3740cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x3740cc | (unique, 0x10000055, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000055, 8) | (ram, 0x99a358, 8) | inferred |
| 10 | 0x3740cc | (unique, 0xc200, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8) | inferred |
| 11 | 0x3740d0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x3740d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 13 | 0x3740d4 | (register, 0x105, 1) = int_less((const, 0x1f, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (const, 0x1f, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x3740d8 | if ((register, 0x105, 1)) goto (ram, 0x37410c, 1) |  | (ram, 0x37410c, 1), (register, 0x105, 1) | inferred |
| 15 | 0x3740dc | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x3740e0 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3740e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x3740e0 | (register, 0x4020, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 8) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x3740f8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000001e, 4), (register, 0x4008, 8), (const, 0x20, 8), (const, 0x1f, 8), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4008, 8), ... | inferred |
| 20 | 0x3740f8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4) | inferred |
| 21 | 0x3740f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4e, 4) | inferred |
| 22 | 0x374100 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 23 | 0x374104 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x374104 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x59, 4) | inferred |
| 25 | 0x374104 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x59, 4) | inferred |
| 26 | 0x374104 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 27 | 0x374108 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 28 | 0x374108 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 29 | 0x374108 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 30 | 0x374108 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000035, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000035, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 31 | 0x37410c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x37410c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 33 | 0x37411c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x37411c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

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
    BB0["Block 0\n0x374090\n0x3740d8"]
    BB1["Block 1\n0x3740dc\n0x374108"]
    BB2["Block 2\n0x37410c\n0x37411c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x374090 | 0x3740d8 | 0 | 2 |
| 1 | 0x3740dc | 0x374108 | 1 | 1 |
| 2 | 0x37410c | 0x37411c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x374090\n0x3740db"]
    BB1["Block 1\n0x3740dc\n0x37410b"]
    BB2["Block 2\n0x37410c\n0x37411f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x374090 | 0x3740db | 19 |
| 1 | 0x3740dc | 0x37410b | 12 |
| 2 | 0x37410c | 0x37411f | 5 |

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
| parameter | maskName | RwChar * |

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
    RwTextureSetMaskName["RwTextureSetMaskName"]
    RwTextureSetMaskName_caller["RwTextureSetMaskName"]
    RwTextureSetMaskName_caller --> RwTextureSetMaskName
    None_callee[""]
    RwTextureSetMaskName --->|"indirect"| None_callee
    None_callee[""]
    RwTextureSetMaskName --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwTextureSetMaskName -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwTextureSetMaskName -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTextureSetMaskName` | `—` | `0x32d470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3740c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3740d0` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3740f8` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x374104` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ae8` | — | — | DATA | No | Yes |
| `0x32d47c` | RwTextureSetMaskName | — | COMPUTED_CALL | Yes | Yes |
| `0x868dc0` | — | — | INDIRECTION | No | Yes |
| `0x890158` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwTextureSetMaskName | — | WRITE | Yes | Yes |
