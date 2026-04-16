# Function: `GetBufferID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f50c0` |
| **Signature** | `u_native GetBufferID(CEntity * ent)` |
| **Return Type** | `typedef u_native ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x5f50c0` .. `0x5f5103` |

## Function Metadata

**Comment:**

Renderer.cpp:509
DWARF DIE: a81a2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f50c0
 * Signature: u_native GetBufferID(CEntity * ent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: emu_ArraysGetID @ 0x330720 | (global)
 * TYPE: CEntity * | CEntity
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* Renderer.cpp:509
   DWARF DIE: a81a2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

u_native GetBufferID(CEntity *ent)

{
  RpAtomic *pClump;
  u_native uVar1;
  RwLLLink *pRVar2;
  
  pClump = (RpAtomic *)ent->m_pRwObject;
  if (pClump != (RpAtomic *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpAtomic * atomic@[???]
                       Unresolved local var: RpGeometry * geom@[???] */
    if ((pClump->object).object.type != '\x01') {
      pClump = GetFirstAtomic((RpClump *)pClump);
    }
    pRVar2 = (((RwLinkList *)&pClump->geometry)->link).next;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwResEntry * entry@[???] */
    if ((pRVar2 != (RwLLLink *)0x0) && (pRVar2 = pRVar2[9].prev, pRVar2 != (RwLLLink *)0x0)) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RxOpenGLResEntryHeader * resEntryHeader@[???]
                       Unresolved local var: RxOpenGLMeshInstanceData * instanceData@[???] */
      uVar1 = emu_ArraysGetID(*(u_native *)((long)&pRVar2[5].prev + 4));
      return uVar1;
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f50c0` | **LOAD** | `(unique, 0x1000007a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5f50c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f50c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 3 | `0x5f50c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5f50c4` | **CBRANCH** | `` | `(ram, 0x5f50fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5f50c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 6 | `0x5f50c8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f50c8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f50c8` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f50cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 10 | `0x5f50d0` | **CBRANCH** | `` | `(ram, 0x5f50e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5f50dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (unique, 0x10000082, 8)` | Direct function call |
| 12 | `0x5f50dc` | **CAST** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x5f50e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 14 | `0x5f50e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5f50e4` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f50e4` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f50e4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f50e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 19 | `0x5f50e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x5f50e8` | **CBRANCH** | `` | `(ram, 0x5f50fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5f50ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5f50ec` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5f50ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f50f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x5f50f0` | **CBRANCH** | `` | `(ram, 0x5f50fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5f50f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 27 | `0x5f50f4` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5f50f4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f50f4` | **INT_ADD** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x4, 8)` | Integer addition |
| 30 | `0x5f50f4` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 31 | `0x5f50f4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 32 | `0x5f50f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330720, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x5f50f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 34 | `0x5f50fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x5f5100` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ent | (register, 0x4000, 8) | ? | — | 137 | 137 | 0 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 35 | 144 | 109 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 39 | 146 | 107 |
| pClump | (register, 0x4000, 8) | ? | — | 111 | 139 | 28 |
| pClump | (register, 0x4000, 8) | ? | — | 2 | 150 | 148 |
| pClump | (register, 0x4000, 8) | ? | — | 26 | 111 | 85 |
| uVar1 | (register, 0x4000, 8) | ? | — | 44 | 45 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ent | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ent | CEntity * | (register, 0x4000, 8) |
| pClump | RpAtomic * | (register, 0x4000, 8) |
| pClump | RpAtomic * | (register, 0x4000, 8) |
| pClump | RpAtomic * | (register, 0x4000, 8) |
| uVar1 | typedef u_native ulong | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | 0x5f50e4 | PTRSUB@0x5f50e4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f50c0 | — |
| block_1 | BlockNode | B1 | 0x5f50c8 | — |
| block_2 | BlockNode | B2 | 0x5f50d4 | — |
| block_3 | BlockNode | B3 | 0x5f50e4 | — |
| block_4 | BlockNode | B4 | 0x5f50ec | — |
| block_5 | BlockNode | B5 | 0x5f50fc | — |
| block_6 | BlockNode | B6 | 0x5f50f4 | — |
| stmt_0 | StmtNode | load | 0x5f50c0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f50c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f50c0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f50c4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5f50c4 | 4 |
| expr_9 | ExprNode | None (ram, 0x5f50fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5f50c8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f50c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f50c8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f50c8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f50cc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5f50d0 | 10 |
| expr_21 | ExprNode | None (ram, 0x5f50e4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x5f50dc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (unique, 0x10000082, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f50dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5f50e4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f50e4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f50e4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f50e4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000032, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f50e4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f50e4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f50e8 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5f50e8 | 20 |
| expr_41 | ExprNode | None (ram, 0x5f50fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5f50ec | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f50ec | 22 |
| expr_45 | ExprNode | (unique, 0x10000052, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f50ec | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f50f0 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5f50f0 | 25 |
| expr_51 | ExprNode | None (ram, 0x5f50fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5f50f4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f50f4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000062, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f50f4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f50f4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f50f4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f50f4 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_64 | StmtNode | call | 0x5f50f8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x330720, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | return | 0x5f50f8 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f50fc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | return | 0x5f5100 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f50c0 | (unique, 0x1000007a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5f50c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x5f50c0 | (register, 0x4000, 8) = cast((unique, 0x1000007a, 8)) | (register, 0x4000, 8) | (unique, 0x1000007a, 8) | inferred |
| 3 | 0x5f50c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5f50c4 | if ((unique, 0x31600, 1)) goto (ram, 0x5f50fc, 1) |  | (ram, 0x5f50fc, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5f50c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 6 | 0x5f50c8 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5f50c8 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5f50c8 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5f50cc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 10 | 0x5f50d0 | if ((register, 0x108, 1)) goto (ram, 0x5f50e4, 1) |  | (ram, 0x5f50e4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5f50dc | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((unique, 0x10000082, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (unique, 0x10000082, 8) | inferred |
| 12 | 0x5f50dc | (unique, 0x10000082, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x5f50e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 14 | 0x5f50e4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x5f50e4 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x5f50e4 | (unique, 0x10000032, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5f50e4 | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5f50e4 | (unique, 0xc200, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008a, 8) | inferred |
| 19 | 0x5f50e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5f50e8 | if ((unique, 0x31600, 1)) goto (ram, 0x5f50fc, 1) |  | (ram, 0x5f50fc, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x5f50ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5f50ec | (unique, 0x10000052, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x10000052, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 23 | 0x5f50ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5f50f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5f50f0 | if ((unique, 0x31600, 1)) goto (ram, 0x5f50fc, 1) |  | (ram, 0x5f50fc, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x5f50f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 27 | 0x5f50f4 | (unique, 0x10000062, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 28 | 0x5f50f4 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5f50f4 | (unique, 0x1000009a, 8) = (unique, 0x10000092, 8) + (const, 0x4, 8) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x4, 8) | exact |
| 30 | 0x5f50f4 | (unique, 0x10000092, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000006a, 8) | inferred |
| 31 | 0x5f50f4 | (unique, 0xcb00, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000009a, 8) | inferred |
| 32 | 0x5f50f8 | (register, 0x4000, 8) = (ram, 0x330720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330720, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x5f50f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x5f50fc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x5f5100 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5f50c0\n0x5f50c4"]
    BB1["Block 1\n0x5f50c8\n0x5f50d0"]
    BB2["Block 2\n0x5f50d4\n0x5f50e0"]
    BB3["Block 3\n0x5f50e4\n0x5f50e8"]
    BB4["Block 4\n0x5f50ec\n0x5f50f0"]
    BB5["Block 5\n0x5f50fc\n0x5f5100"]
    BB6["Block 6\n0x5f50f4\n0x5f50f8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f50c0 | 0x5f50c4 | 0 | 2 |
| 1 | 0x5f50c8 | 0x5f50d0 | 1 | 2 |
| 2 | 0x5f50d4 | 0x5f50e0 | 1 | 1 |
| 3 | 0x5f50e4 | 0x5f50e8 | 2 | 2 |
| 4 | 0x5f50ec | 0x5f50f0 | 1 | 2 |
| 5 | 0x5f50fc | 0x5f5100 | 3 | 0 |
| 6 | 0x5f50f4 | 0x5f50f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5f50c0\n0x5f50c7"]
    BB1["Block 1\n0x5f50c8\n0x5f50d3"]
    BB2["Block 2\n0x5f50d4\n0x5f50e3"]
    BB3["Block 3\n0x5f50e4\n0x5f50eb"]
    BB4["Block 4\n0x5f50ec\n0x5f50f3"]
    BB5["Block 5\n0x5f50f4\n0x5f50fb"]
    BB6["Block 6\n0x5f50fc\n0x5f5103"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f50c0 | 0x5f50c7 | 2 |
| 1 | 0x5f50c8 | 0x5f50d3 | 3 |
| 2 | 0x5f50d4 | 0x5f50e3 | 4 |
| 3 | 0x5f50e4 | 0x5f50eb | 2 |
| 4 | 0x5f50ec | 0x5f50f3 | 2 |
| 5 | 0x5f50f4 | 0x5f50fb | 2 |
| 6 | 0x5f50fc | 0x5f5103 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ent | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x330720, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBufferID["GetBufferID"]
    GetFirstAtomic_callee["GetFirstAtomic"]
    GetBufferID -->|"call"| GetFirstAtomic_callee
    emu_ArraysGetID_callee["emu_ArraysGetID"]
    GetBufferID -->|"call"| emu_ArraysGetID_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x5f50dc` | No | Yes | GetFirstAtomic |
| `emu_ArraysGetID` | `—` | `0x330720` | `0x5f50f8` | No | Yes | emu_ArraysGetID |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879418` | — | — | INDIRECTION | No | Yes |
| `0x8d32b8` | — | — | DATA | No | Yes |
