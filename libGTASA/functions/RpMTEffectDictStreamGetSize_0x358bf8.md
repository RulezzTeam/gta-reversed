# Function: `RpMTEffectDictStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358bf8` |
| **Signature** | `RwUInt32 RpMTEffectDictStreamGetSize(RpMTEffectDict * dict)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x358bf8` .. `0x358c87` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:362
DWARF DIE: 7c704
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358bf8
 * Signature: RwUInt32 RpMTEffectDictStreamGetSize(RpMTEffectDict * dict)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwStringStreamGetSize @ 0x32e600 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwLLLink * * | RwLLLink
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpMTEffectDict * | RpMTEffectDict
 * TYPE: uint | uint
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* multiTexEffect.cpp:362
   DWARF DIE: 7c704
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 RpMTEffectDictStreamGetSize(RpMTEffectDict *dict)

{
  uint uVar1;
  RwUInt32 RVar2;
  RwInt32 RVar3;
  RwUInt32 RVar4;
  RwLLLink **ppRVar5;
  RpMTEffectDict *pRVar6;
  
  RVar4 = 0x10;
                    /* Unresolved local var: Iterator iter@[???]
                       Unresolved local var: RwUInt32 size@[???] */
  for (pRVar6 = (RpMTEffectDict *)(dict->effectList).link.next; pRVar6 != dict;
      pRVar6 = (RpMTEffectDict *)(pRVar6->effectList).link.next) {
    ppRVar5 = &pRVar6[-2].dictListLink.prev;
                    /* Begin: lexical_block_0
                       Unresolved local var: RpMTEffect * effect@[???]
                       Begin: inline RwUInt32 RpMTEffectStreamGetSize(RpMTEffect * effect) */
    uVar1 = *(uint *)ppRVar5;
    RVar2 = _rwStringStreamGetSize((RwChar *)(pRVar6 + -1));
    RVar3 = (*EffectRegEntries[uVar1].streamGetSize)((RpMTEffect *)ppRVar5);
    RVar4 = RVar4 + RVar2 + RVar3 + 0x34;
  }
  return RVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x358c14` | **LOAD** | `(unique, 0x100000b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 1 | `0x358c14` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x358c14` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x358c14` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x358c14` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 5 | `0x358c18` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 6 | `0x358c1c` | **INT_NOTEQUAL** | `(unique, 0x1000008b, 1)` | `(unique, 0x10000083, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 7 | `0x358c20` | **CBRANCH** | `` | `(ram, 0x358c6c, 1), (unique, 0x1000008b, 1)` | Conditional branch based on boolean condition |
| 8 | `0x358c20` | **MULTIEQUAL** | `(unique, 0x10000083, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x358c20` | **MULTIEQUAL** | `(unique, 0x1000008c, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x358c34` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 11 | `0x358c34` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x358c34` | **PTRADD** | `(unique, 0x10000043, 8)` | `(unique, 0x10000083, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20...` | Pointer arithmetic with element-size scaling |
| 13 | `0x358c34` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x358c34` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x358c34` | **CAST** | `(unique, 0x100000c0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 16 | `0x358c38` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000083, 8), (const, 0xffffffffffffffff, 8), (const, 0x20...` | Pointer arithmetic with element-size scaling |
| 17 | `0x358c3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e600, 8), (unique, 0x100000c8, 8)` | Direct function call |
| 18 | `0x358c3c` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x358c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x358c44` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x9945d0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x358c44` | **PTRADD** | `(unique, 0x10000073, 8)` | `(unique, 0x1000002b, 8), (register, 0x40b0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x358c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000073, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x358c50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100000d0, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x358c50` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 25 | `0x358c54` | **LOAD** | `(unique, 0x100000d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 26 | `0x358c54` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x358c54` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x358c54` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x358c54` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 30 | `0x358c58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000008c, 4), (register, 0x4000, 4)` | Integer addition |
| 31 | `0x358c5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | Integer addition |
| 32 | `0x358c60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x34, 4)` | Integer addition |
| 33 | `0x358c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x358c84` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x1000008c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppRVar5 | (register, 0x40a8, 8) | ? | — | 301 | 308 | 7 |
| RVar4 | (unique, 0x22f00, 4) | ? | — | 92 | 299 | 207 |
| RVar4 | (unique, 0x1000008c, 4) | ? | — | 78 | 299 | 221 |
| RVar4 | (register, 0x40a0, 4) | ? | — | 245 | 299 | 54 |
| pRVar6 | (unique, 0x10000083, 8) | ? | — | 42 | 297 | 255 |
| pRVar6 | (register, 0x40b8, 8) | ? | — | 297 | 305 | 8 |
| pRVar6 | (register, 0x40b8, 8) | ? | — | 297 | 309 | 12 |
| uVar1 | (unique, 0x49300, 4) | ? | — | 59 | 60 | 1 |
| dict | (register, 0x4000, 8) | ? | — | 42 | 288 | 246 |
| RVar3 | (register, 0x4000, 4) | ? | — | 72 | 85 | 13 |
| RVar2 | (register, 0x4000, 4) | ? | — | 63 | 78 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RpMTEffectDict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar3 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar2 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar4 | (unique, 0x1000008c, 4) | 0x358c20 | INT_ADD@0x358c58, COPY@0x358c84 |
| pRVar6 | (unique, 0x10000083, 8) | 0x358c20 | INT_NOTEQUAL@0x358c1c, PTRADD@0x358c34, PTRADD@0x358c38, PTRSUB@0x358c54 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358bf8 | — |
| block_1 | BlockNode | B1 | 0x358c20 | — |
| block_2 | BlockNode | B2 | 0x358c30 | — |
| block_3 | BlockNode | B3 | 0x358c6c | — |
| stmt_0 | StmtNode | load | 0x358c14 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b8, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x358c14 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x358c14 | 2 |
| expr_5 | ExprNode | (unique, 0x10000090, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x358c14 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x358c14 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x358c18 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 4) (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x358c1c | 6 |
| expr_13 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x10000083, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x358c20 | 7 |
| expr_15 | ExprNode | None (ram, 0x358c6c, 1), (unique, 0x1000008b, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x358c20 | 8 |
| expr_17 | ExprNode | (unique, 0x10000083, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x358c20 | 9 |
| expr_19 | ExprNode | (unique, 0x1000008c, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | load | 0x358c34 | 10 |
| expr_21 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x358c34 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (unique, 0x49300, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x358c34 | 12 |
| expr_25 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000083, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_26 | StmtNode | assignment | 0x358c34 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x358c34 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x358c34 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c0, 8) (register, 0x40a8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x358c38 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x10000083, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_34 | StmtNode | call | 0x358c3c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x32e600, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x358c3c | 18 |
| expr_37 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | load | 0x358c44 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x358c44 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x9945d0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x358c44 | 21 |
| expr_43 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000002b, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x358c44 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000073, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | call | 0x358c50 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x100000d0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x358c50 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d0, 8) (register, 0x40a8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x358c54 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d8, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x358c54 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x358c54 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x358c54 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x358c54 | 29 |
| expr_59 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x358c58 | 30 |
| expr_61 | ExprNode | (unique, 0x23d00, 4) (unique, 0x1000008c, 4), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x358c5c | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x358c60 | 32 |
| expr_65 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x34, 4) | — | — |
| stmt_66 | StmtNode | return | 0x358c84 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x358c84 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (unique, 0x1000008c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x358c14 | (unique, 0x100000b8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b8, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 1 | 0x358c14 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x358c14 | (unique, 0x10000090, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x358c14 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 4 | 0x358c14 | (register, 0x40b8, 8) = cast((unique, 0x100000b8, 8)) | (register, 0x40b8, 8) | (unique, 0x100000b8, 8) | inferred |
| 5 | 0x358c18 | (register, 0x40a0, 4) = copy((const, 0x10, 4)) | (register, 0x40a0, 4) | (const, 0x10, 4) | inferred |
| 6 | 0x358c1c | (unique, 0x1000008b, 1) = int_notequal((unique, 0x10000083, 8), (register, 0x4000, 8)) | (unique, 0x1000008b, 1) | (unique, 0x10000083, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x358c20 | if ((unique, 0x1000008b, 1)) goto (ram, 0x358c6c, 1) |  | (ram, 0x358c6c, 1), (unique, 0x1000008b, 1) | inferred |
| 8 | 0x358c20 | (unique, 0x10000083, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x10000083, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 9 | 0x358c20 | (unique, 0x1000008c, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (unique, 0x1000008c, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 10 | 0x358c34 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 11 | 0x358c34 | (register, 0x40b0, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x40b0, 8) | (unique, 0x49300, 4) | inferred |
| 12 | 0x358c34 | (unique, 0x10000043, 8) = ptradd((unique, 0x10000083, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000083, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 13 | 0x358c34 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x10, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x10, 8) | inferred |
| 14 | 0x358c34 | (register, 0x40a8, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | inferred |
| 15 | 0x358c34 | (unique, 0x100000c0, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000c0, 8) | (register, 0x40a8, 8) | inferred |
| 16 | 0x358c38 | (register, 0x4000, 8) = ptradd((unique, 0x10000083, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x10000083, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 17 | 0x358c3c | (register, 0x4000, 4) = (ram, 0x32e600, 8)((unique, 0x100000c8, 8)) | (register, 0x4000, 4) | (ram, 0x32e600, 8), (unique, 0x100000c8, 8) | inferred |
| 18 | 0x358c3c | (unique, 0x100000c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x358c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x358c44 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x9945d0, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x9945d0, 8) | inferred |
| 21 | 0x358c44 | (unique, 0x10000073, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000002b, 8), (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 22 | 0x358c44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000073, 8), (const, 0x20, 8) | inferred |
| 23 | 0x358c50 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100000d0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100000d0, 8) | inferred |
| 24 | 0x358c50 | (unique, 0x100000d0, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000d0, 8) | (register, 0x40a8, 8) | inferred |
| 25 | 0x358c54 | (unique, 0x100000d8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d8, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 26 | 0x358c54 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 27 | 0x358c54 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x358c54 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x358c54 | (register, 0x40b8, 8) = cast((unique, 0x100000d8, 8)) | (register, 0x40b8, 8) | (unique, 0x100000d8, 8) | inferred |
| 30 | 0x358c58 | (unique, 0x23d00, 4) = (unique, 0x1000008c, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x1000008c, 4), (register, 0x4000, 4) | exact |
| 31 | 0x358c5c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4000, 4) | exact |
| 32 | 0x358c60 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x34, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x34, 4) | exact |
| 33 | 0x358c84 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x358c84 | (register, 0x4000, 4) = copy((unique, 0x1000008c, 4)) | (register, 0x4000, 4) | (unique, 0x1000008c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x358bf8\n0x358c20"]
    BB1["Block 1\n0x358c20\n0x358c20"]
    BB2["Block 2\n0x358c30\n0x358c68"]
    BB3["Block 3\n0x358c6c\n0x358c84"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x358bf8 | 0x358c20 | 0 | 1 |
| 1 | 0x358c20 | 0x358c20 | 2 | 2 |
| 2 | 0x358c30 | 0x358c68 | 1 | 1 |
| 3 | 0x358c6c | 0x358c84 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x358bf8\n0x358c23"]
    BB1["Block 1\n0x358c24\n0x358c2f"]
    BB2["Block 2\n0x358c30\n0x358c6b"]
    BB3["Block 3\n0x358c6c\n0x358c87"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x358bf8 | 0x358c23 | 11 |
| 1 | 0x358c24 | 0x358c2f | 3 |
| 2 | 0x358c30 | 0x358c6b | 15 |
| 3 | 0x358c6c | 0x358c87 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RpMTEffectDict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e600, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectDictStreamGetSize["RpMTEffectDictStreamGetSize"]
    _rwStringStreamGetSize_callee["_rwStringStreamGetSize"]
    RpMTEffectDictStreamGetSize -->|"call"| _rwStringStreamGetSize_callee
    None_callee[""]
    RpMTEffectDictStreamGetSize --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwStringStreamGetSize` | `—` | `0x32e600` | `0x358c3c` | No | Yes | _rwStringStreamGetSize |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x358c50` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867c78` | — | — | INDIRECTION | No | Yes |
| `0x88bd80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RpMTEffectDictStreamGetSize | — | WRITE | Yes | Yes |
