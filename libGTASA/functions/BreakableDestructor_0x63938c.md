# Function: `BreakableDestructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63938c` |
| **Signature** | `void * BreakableDestructor(void * geom, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x63938c` .. `0x639407` |

## Function Metadata

**Comment:**

BreakObject.cpp:218
DWARF DIE: b8feac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63938c
 * Signature: void * BreakableDestructor(void * geom, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: ulong | ulong
 * TYPE: RwTexture * | RwTexture
 * TYPE: long | long
 */

/* BreakObject.cpp:218
   DWARF DIE: b8feac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * BreakableDestructor(void *geom,RwInt32 offset,RwInt32 size)

{
  RwTexture *texture;
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  
                    /* Unresolved local var: BreakInfo_t * pInfo@[???]
                       Unresolved local var: BreakInfo_t * * ppInfo@[???] */
  if ((0 < g_BreakablePlugin) &&
     (pvVar2 = *(void **)((long)geom + (long)g_BreakablePlugin), pvVar2 != (void *)0x0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 groupId@[???] */
    uVar1 = (ulong)*(ushort *)((long)pvVar2 + 0x38);
    if (*(ushort *)((long)pvVar2 + 0x38) != 0) {
      lVar3 = 0;
      do {
        texture = *(RwTexture **)(*(long *)((long)pvVar2 + 0x40) + lVar3 * 8);
        if (texture != (RwTexture *)0x0) {
          RwTextureDestroy(texture);
          uVar1 = (ulong)*(ushort *)((long)pvVar2 + 0x38);
        }
        lVar3 = lVar3 + 1;
      } while (lVar3 < (long)uVar1);
    }
    operator_delete(pvVar2);
  }
  return geom;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6393a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd326f0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6393b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd326f0, 4)` | Signed integer less-than (<) |
| 2 | `0x6393b0` | **CBRANCH** | `` | `(ram, 0x6393f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6393b4` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x6393b4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x6393b4` | **CAST** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x6393b4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 7 | `0x6393b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x6393b8` | **CBRANCH** | `` | `(ram, 0x6393f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6393bc` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x38, 8)` | Integer addition |
| 10 | `0x6393bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x6393bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x6393bc` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 13 | `0x6393bc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 14 | `0x6393c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 15 | `0x6393c0` | **CBRANCH** | `` | `(ram, 0x6393ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6393c4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x6393c8` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x40, 8)` | Integer addition |
| 18 | `0x6393c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6393c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6393c8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6393c8` | **MULTIEQUAL** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (ram, 0xd326f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6393c8` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 23 | `0x6393c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 24 | `0x6393cc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer multiplication |
| 25 | `0x6393cc` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(register, 0x4048, 8), (unique, 0xda00, 8)` | Integer addition |
| 26 | `0x6393cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x6393cc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 28 | `0x6393d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x6393d0` | **CBRANCH** | `` | `(ram, 0x6393dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6393d4` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x6393d4` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6393d8` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x38, 8)` | Integer addition |
| 33 | `0x6393d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x6393d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 35 | `0x6393d8` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 36 | `0x6393d8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 37 | `0x6393dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x6393dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6393dc` | **MULTIEQUAL** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (ram, 0xd326f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6393e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000006a, 8)` | Signed integer less-than (<) |
| 41 | `0x6393e8` | **CBRANCH** | `` | `(ram, 0x6393c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6393e8` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 43 | `0x6393ec` | **MULTIEQUAL** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (ram, 0xd326f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6393f0` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 45 | `0x6393f0` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6393f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 47 | `0x6393f4` | **MULTIEQUAL** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (ram, 0xd326f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x639404` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 49 | `0x639404` | **COPY** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| pvVar2 | (register, 0x40a0, 8) | ? | — | 45 | 307 | 262 |
| uVar1 | (register, 0x4040, 8) | ? | — | 239 | 309 | 70 |
| uVar1 | (register, 0x4040, 8) | ? | — | 239 | 241 | 2 |
| uVar1 | (register, 0x4040, 8) | ? | — | 67 | 239 | 172 |
| uVar1 | (register, 0x4040, 8) | ? | — | 50 | 241 | 191 |
| texture | (register, 0x4000, 8) | ? | — | 60 | 64 | 4 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 71 | 251 | 180 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 58 | 251 | 193 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 53 | 251 | 198 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| geom | (register, 0x4000, 8) | ? | — | 91 | 300 | 209 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |
| geom | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| texture | RwTexture * | (register, 0x4000, 8) |
| geom | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 8) | 0x6393dc | MULTIEQUAL@0x6393c8, CAST@0x6393e8 |
| uVar1 | (register, 0x4040, 8) | 0x6393c8 | MULTIEQUAL@0x6393dc |
| lVar3 | (register, 0x40a8, 8) | 0x6393c8 | INT_MULT@0x6393cc, INT_ADD@0x6393dc |

### SSA Def-Use Graph

Nodes: 12 | Edges: 28

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63938c | — |
| block_1 | BlockNode | B1 | 0x6393b4 | — |
| block_2 | BlockNode | B2 | 0x6393bc | — |
| block_3 | BlockNode | B3 | 0x6393c4 | — |
| block_4 | BlockNode | B4 | 0x6393c8 | — |
| block_5 | BlockNode | B5 | 0x6393d4 | — |
| block_6 | BlockNode | B6 | 0x6393dc | — |
| block_7 | BlockNode | B7 | 0x6393ec | — |
| block_8 | BlockNode | B8 | 0x6393f4 | — |
| stmt_0 | StmtNode | assignment | 0x6393a8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xd326f0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6393b0 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xd326f0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6393b0 | 2 |
| expr_5 | ExprNode | None (ram, 0x6393f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6393b4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6393b4 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6393b4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6393b4 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6393b8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6393b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x6393f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6393bc | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6393bc | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6393bc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x6393bc | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6393bc | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6393c0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x6393c0 | 15 |
| expr_31 | ExprNode | None (ram, 0x6393ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6393c4 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6393c8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6393c8 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6393c8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6393c8 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6393c8 | 21 |
| expr_43 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (ram, 0xd326f0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6393c8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000042, 8) (register, 0x40a0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6393c8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6393cc | 24 |
| expr_49 | ExprNode | (unique, 0xda00, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6393cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000052, 8) (register, 0x4048, 8), (unique, 0xda00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6393cc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6393cc | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000052, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6393d0 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6393d0 | 29 |
| expr_59 | ExprNode | None (ram, 0x6393dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x6393d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6393d4 | 31 |
| expr_63 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6393d8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6393d8 | 33 |
| expr_67 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6393d8 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x6393d8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005a, 8) (register, 0x40a0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6393d8 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000062, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6393dc | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6393dc | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6393dc | 39 |
| expr_79 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (ram, 0xd326f0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6393e8 | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6393e8 | 41 |
| expr_83 | ExprNode | None (ram, 0x6393c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6393e8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6393ec | 43 |
| expr_87 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (ram, 0xd326f0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x6393f0 | 44 |
| expr_89 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6393f0 | 45 |
| expr_91 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x5a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6393f4 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6393f4 | 47 |
| expr_95 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (ram, 0xd326f0, 4) | — | — |
| stmt_96 | StmtNode | return | 0x639404 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x639404 | 49 |
| expr_99 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6393a8 | (register, 0x4040, 8) = int_sext((ram, 0xd326f0, 4)) | (register, 0x4040, 8) | (ram, 0xd326f0, 4) | inferred |
| 1 | 0x6393b0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd326f0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd326f0, 4) | inferred |
| 2 | 0x6393b0 | if ((unique, 0x2400, 1)) goto (ram, 0x6393f4, 1) |  | (ram, 0x6393f4, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x6393b4 | (unique, 0x1000002a, 8) = (unique, 0x10000022, 8) + (register, 0x4040, 8) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (register, 0x4040, 8) | exact |
| 4 | 0x6393b4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x6393b4 | (unique, 0x10000022, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x6393b4 | (unique, 0xe300, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002a, 8) | inferred |
| 7 | 0x6393b8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6393b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6393f4, 1) |  | (ram, 0x6393f4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x6393bc | (unique, 0x1000003a, 8) = (unique, 0x10000032, 8) + (const, 0x38, 8) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x38, 8) | exact |
| 10 | 0x6393bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x6393bc | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 12 | 0x6393bc | (unique, 0x10000032, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000032, 8) | (register, 0x40a0, 8) | inferred |
| 13 | 0x6393bc | (unique, 0xbe00, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003a, 8) | inferred |
| 14 | 0x6393c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 15 | 0x6393c0 | if ((unique, 0x31500, 1)) goto (ram, 0x6393ec, 1) |  | (ram, 0x6393ec, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x6393c4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x6393c8 | (unique, 0x1000004a, 8) = (unique, 0x10000042, 8) + (const, 0x40, 8) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x40, 8) | exact |
| 18 | 0x6393c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6393c8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x6393c8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x6393c8 | (ram, 0xd326f0, 4) = phi((ram, 0xd326f0, 4), (ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (ram, 0xd326f0, 4) | inferred |
| 22 | 0x6393c8 | (unique, 0x10000042, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000042, 8) | (register, 0x40a0, 8) | inferred |
| 23 | 0x6393c8 | (unique, 0xc200, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8) | inferred |
| 24 | 0x6393cc | (unique, 0xda00, 8) = int_mult((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6393cc | (unique, 0x10000052, 8) = (register, 0x4048, 8) + (unique, 0xda00, 8) | (unique, 0x10000052, 8) | (register, 0x4048, 8), (unique, 0xda00, 8) | exact |
| 26 | 0x6393cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x6393cc | (unique, 0xe300, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xe300, 8) | (unique, 0x10000052, 8) | inferred |
| 28 | 0x6393d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6393d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6393dc, 1) |  | (ram, 0x6393dc, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x6393d4 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x6393d4 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x40, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x40, 4) | inferred |
| 32 | 0x6393d8 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (const, 0x38, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x38, 8) | exact |
| 33 | 0x6393d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x6393d8 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 35 | 0x6393d8 | (unique, 0x1000005a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000005a, 8) | (register, 0x40a0, 8) | inferred |
| 36 | 0x6393d8 | (unique, 0xbe00, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000062, 8) | inferred |
| 37 | 0x6393dc | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 38 | 0x6393dc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 39 | 0x6393dc | (ram, 0xd326f0, 4) = phi((ram, 0xd326f0, 4), (ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (ram, 0xd326f0, 4) | inferred |
| 40 | 0x6393e8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000006a, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000006a, 8) | inferred |
| 41 | 0x6393e8 | if ((unique, 0x2400, 1)) goto (ram, 0x6393c8, 1) |  | (ram, 0x6393c8, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x6393e8 | (unique, 0x1000006a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000006a, 8) | (register, 0x4040, 8) | inferred |
| 43 | 0x6393ec | (ram, 0xd326f0, 4) = phi((ram, 0xd326f0, 4), (ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (ram, 0xd326f0, 4) | inferred |
| 44 | 0x6393f0 | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 45 | 0x6393f0 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x5a, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x5a, 4) | inferred |
| 46 | 0x6393f4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x6393f4 | (ram, 0xd326f0, 4) = phi((ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (ram, 0xd326f0, 4) | inferred |
| 48 | 0x639404 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x639404 | (ram, 0xd326f0, 4) = copy((ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x63938c\n0x6393b0"]
    BB1["Block 1\n0x6393b4\n0x6393b8"]
    BB2["Block 2\n0x6393bc\n0x6393c0"]
    BB3["Block 3\n0x6393c4\n0x6393c4"]
    BB4["Block 4\n0x6393c8\n0x6393d0"]
    BB5["Block 5\n0x6393d4\n0x6393d8"]
    BB6["Block 6\n0x6393dc\n0x6393e8"]
    BB7["Block 7\n0x6393ec\n0x6393f0"]
    BB8["Block 8\n0x6393f4\n0x639404"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63938c | 0x6393b0 | 0 | 2 |
| 1 | 0x6393b4 | 0x6393b8 | 1 | 2 |
| 2 | 0x6393bc | 0x6393c0 | 1 | 2 |
| 3 | 0x6393c4 | 0x6393c4 | 1 | 1 |
| 4 | 0x6393c8 | 0x6393d0 | 2 | 2 |
| 5 | 0x6393d4 | 0x6393d8 | 1 | 1 |
| 6 | 0x6393dc | 0x6393e8 | 2 | 2 |
| 7 | 0x6393ec | 0x6393f0 | 2 | 1 |
| 8 | 0x6393f4 | 0x639404 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x63938c\n0x6393b3"]
    BB1["Block 1\n0x6393b4\n0x6393bb"]
    BB2["Block 2\n0x6393bc\n0x6393c3"]
    BB3["Block 3\n0x6393c4\n0x6393c7"]
    BB4["Block 4\n0x6393c8\n0x6393d3"]
    BB5["Block 5\n0x6393d4\n0x6393db"]
    BB6["Block 6\n0x6393dc\n0x6393eb"]
    BB7["Block 7\n0x6393ec\n0x6393f3"]
    BB8["Block 8\n0x6393f4\n0x639407"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63938c | 0x6393b3 | 10 |
| 1 | 0x6393b4 | 0x6393bb | 2 |
| 2 | 0x6393bc | 0x6393c3 | 2 |
| 3 | 0x6393c4 | 0x6393c7 | 1 |
| 4 | 0x6393c8 | 0x6393d3 | 3 |
| 5 | 0x6393d4 | 0x6393db | 2 |
| 6 | 0x6393dc | 0x6393eb | 4 |
| 7 | 0x6393ec | 0x6393f3 | 2 |
| 8 | 0x6393f4 | 0x639407 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |
| parameter | geom | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BreakableDestructor["BreakableDestructor"]
    RwTextureDestroy_callee["RwTextureDestroy"]
    BreakableDestructor -->|"call"| RwTextureDestroy_callee
    operator_delete_callee["operator.delete"]
    BreakableDestructor -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x6393d4` | No | Yes | RwTextureDestroy |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x6393f0` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fec8` | — | — | DATA | No | Yes |
| `0x87abd8` | — | — | INDIRECTION | No | Yes |
| `0x8d9930` | — | — | DATA | No | Yes |
| `0x6397c0` | BreakablePluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | BreakableDestructor | — | WRITE | Yes | Yes |
