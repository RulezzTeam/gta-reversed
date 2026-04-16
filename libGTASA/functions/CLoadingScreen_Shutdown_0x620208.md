# Function: `Shutdown`

> **Qualified Name:** `CLoadingScreen::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620208` |
| **Signature** | `void Shutdown(bool bForce)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x620208` .. `0x620287` |

## Function Metadata

**Comment:**

loadingscreen.cpp:202
DWARF DIE: b148c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x620208
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void Shutdown(bool bForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Delete @ 0x32cd50 | CSprite2d
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: RemoveTxd @ 0x330c10 | CTxdStore
 * CALLEE: RemoveTxdSlot @ 0x326f90 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

/* loadingscreen.cpp:202
   DWARF DIE: b148c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLoadingScreen::Shutdown(bool bForce)

{
  int32 index;
  
                    /* Unresolved local var: Int32 txdId@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  m_bActive = false;
  if (m_aSplashes[0].mpTexture != (RwTexture *)0x0) {
    CSprite2d::Delete(m_aSplashes);
  }
  if (m_aSplashes[1].mpTexture != (RwTexture *)0x0) {
    CSprite2d::Delete(m_aSplashes + 1);
  }
  index = CTxdStore::FindTxdSlot("loadscs");
  if (index != -1) {
    CTxdStore::RemoveTxd(index);
    CTxdStore::RemoveTxdSlot(index);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x620220` | **COPY** | `(ram, 0xd20ed8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x62022c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd20ee0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x62022c` | **CBRANCH** | `` | `(ram, 0x62023c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x620238` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x10000038, 8)` | Direct function call |
| 4 | `0x620238` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x620238` | **INDIRECT** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x620238` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x620238` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xd20ee0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x62023c` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x62023c` | **MULTIEQUAL** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x62023c` | **MULTIEQUAL** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x620240` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd20ee8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x620240` | **CBRANCH** | `` | `(ram, 0x62024c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x620248` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x10000048, 8)` | Direct function call |
| 14 | `0x620248` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x620248` | **INDIRECT** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x620248` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x620248` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xd20ee0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x620248` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x62024c` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x62024c` | **MULTIEQUAL** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x62024c` | **MULTIEQUAL** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x620254` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000030, 8)` | Direct function call |
| 23 | `0x620254` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x620254` | **INDIRECT** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x620254` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x620254` | **COPY** | `(unique, 0x10000030, 8)` | `(const, 0x8544f8, 8)` | Direct copy/assignment of a value |
| 27 | `0x62025c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 28 | `0x620260` | **CBRANCH** | `` | `(ram, 0x62027c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x620268` | **CALL** | `` | `(ram, 0x330c10, 8), (register, 0x4000, 4)` | Direct function call |
| 30 | `0x620268` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x620268` | **INDIRECT** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x620268` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x620278` | **CALL** | `` | `(ram, 0x326f90, 8), (register, 0x4000, 4)` | Direct function call |
| 34 | `0x620278` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x620278` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x620278` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 37 | `0x620278` | **INDIRECT** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x620278` | **COPY** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8)` | Direct copy/assignment of a value |
| 39 | `0x620278` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x620278` | **COPY** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8)` | Direct copy/assignment of a value |
| 41 | `0x620284` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x620284` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 43 | `0x620284` | **COPY** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8)` | Direct copy/assignment of a value |
| 44 | `0x620284` | **COPY** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 57 | 83 | 26 |
| bForce | (register, 0x4000, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bForce | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x620208 | — |
| block_1 | BlockNode | B1 | 0x620230 | — |
| block_2 | BlockNode | B2 | 0x62023c | — |
| block_3 | BlockNode | B3 | 0x620244 | — |
| block_4 | BlockNode | B4 | 0x62024c | — |
| block_5 | BlockNode | B5 | 0x62027c | — |
| block_6 | BlockNode | B6 | 0x620264 | — |
| stmt_0 | StmtNode | assignment | 0x620220 | 0 |
| expr_1 | ExprNode | (ram, 0xd20ed8, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x62022c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0xd20ee0, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x62022c | 2 |
| expr_5 | ExprNode | None (ram, 0x62023c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x620238 | 3 |
| expr_7 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x10000038, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x620238 | 4 |
| expr_9 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x620238 | 5 |
| expr_11 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x620238 | 6 |
| expr_13 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x620238 | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xd20ee0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x62023c | 8 |
| expr_17 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x62023c | 9 |
| expr_19 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x62023c | 10 |
| expr_21 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x620240 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (ram, 0xd20ee8, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x620240 | 12 |
| expr_25 | ExprNode | None (ram, 0x62024c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x620248 | 13 |
| expr_27 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x10000048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x620248 | 14 |
| expr_29 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x620248 | 15 |
| expr_31 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x620248 | 16 |
| expr_33 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x620248 | 17 |
| expr_35 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xd20ee0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x620248 | 18 |
| expr_37 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_38 | StmtNode | assignment | 0x62024c | 19 |
| expr_39 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x62024c | 20 |
| expr_41 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62024c | 21 |
| expr_43 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x620254 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000030, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x620254 | 23 |
| expr_47 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x39, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x620254 | 24 |
| expr_49 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8), (const, 0x39, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x620254 | 25 |
| expr_51 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x39, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x620254 | 26 |
| expr_53 | ExprNode | (unique, 0x10000030, 8) (const, 0x8544f8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x62025c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x620260 | 28 |
| expr_57 | ExprNode | None (ram, 0x62027c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | call | 0x620268 | 29 |
| expr_59 | ExprNode | None (ram, 0x330c10, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x620268 | 30 |
| expr_61 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x620268 | 31 |
| expr_63 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x620268 | 32 |
| expr_65 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | call | 0x620278 | 33 |
| expr_67 | ExprNode | None (ram, 0x326f90, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | return | 0x620278 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x620278 | 35 |
| expr_71 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x53, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x620278 | 36 |
| expr_73 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x620278 | 37 |
| expr_75 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x620278 | 38 |
| expr_77 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x620278 | 39 |
| expr_79 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x53, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x620278 | 40 |
| expr_81 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8) | — | — |
| stmt_82 | StmtNode | return | 0x620284 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x620284 | 42 |
| expr_85 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x620284 | 43 |
| expr_87 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x620284 | 44 |
| expr_89 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x620220 | (ram, 0xd20ed8, 1) = copy((const, 0x0, 1)) | (ram, 0xd20ed8, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x62022c | (unique, 0x31600, 1) = int_notequal((ram, 0xd20ee0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd20ee0, 8), (const, 0x0, 8) | inferred |
| 2 | 0x62022c | if ((unique, 0x31600, 1)) goto (ram, 0x62023c, 1) |  | (ram, 0x62023c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x620238 | (ram, 0x32cd50, 8)((unique, 0x10000038, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x10000038, 8) | inferred |
| 4 | 0x620238 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x22, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x22, 4) | inferred |
| 5 | 0x620238 | (ram, 0xd20ee0, 8) = indirect((ram, 0xd20ee0, 8), (const, 0x22, 4)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8), (const, 0x22, 4) | inferred |
| 6 | 0x620238 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x22, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x22, 4) | inferred |
| 7 | 0x620238 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xd20ee0, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xd20ee0, 8) | inferred |
| 8 | 0x62023c | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 9 | 0x62023c | (ram, 0xd20ee0, 8) = phi((ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8) | inferred |
| 10 | 0x62023c | (ram, 0xd20ee8, 8) = phi((ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8) | inferred |
| 11 | 0x620240 | (unique, 0x31600, 1) = int_notequal((ram, 0xd20ee8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd20ee8, 8), (const, 0x0, 8) | inferred |
| 12 | 0x620240 | if ((unique, 0x31600, 1)) goto (ram, 0x62024c, 1) |  | (ram, 0x62024c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x620248 | (ram, 0x32cd50, 8)((unique, 0x10000048, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x10000048, 8) | inferred |
| 14 | 0x620248 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x2f, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x2f, 4) | inferred |
| 15 | 0x620248 | (ram, 0xd20ee0, 8) = indirect((ram, 0xd20ee0, 8), (const, 0x2f, 4)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8), (const, 0x2f, 4) | inferred |
| 16 | 0x620248 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x2f, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x2f, 4) | inferred |
| 17 | 0x620248 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xd20ee0, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xd20ee0, 8) | inferred |
| 18 | 0x620248 | (unique, 0x10000048, 8) = ptradd((unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 19 | 0x62024c | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 20 | 0x62024c | (ram, 0xd20ee0, 8) = phi((ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8) | inferred |
| 21 | 0x62024c | (ram, 0xd20ee8, 8) = phi((ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8) | inferred |
| 22 | 0x620254 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000030, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000030, 8) | inferred |
| 23 | 0x620254 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x39, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x39, 4) | inferred |
| 24 | 0x620254 | (ram, 0xd20ee0, 8) = indirect((ram, 0xd20ee0, 8), (const, 0x39, 4)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8), (const, 0x39, 4) | inferred |
| 25 | 0x620254 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x39, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x39, 4) | inferred |
| 26 | 0x620254 | (unique, 0x10000030, 8) = copy((const, 0x8544f8, 8)) | (unique, 0x10000030, 8) | (const, 0x8544f8, 8) | inferred |
| 27 | 0x62025c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 28 | 0x620260 | if ((register, 0x108, 1)) goto (ram, 0x62027c, 1) |  | (ram, 0x62027c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x620268 | (ram, 0x330c10, 8)((register, 0x4000, 4)) |  | (ram, 0x330c10, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x620268 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x48, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x48, 4) | inferred |
| 31 | 0x620268 | (ram, 0xd20ee0, 8) = indirect((ram, 0xd20ee0, 8), (const, 0x48, 4)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8), (const, 0x48, 4) | inferred |
| 32 | 0x620268 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x48, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x48, 4) | inferred |
| 33 | 0x620278 | (ram, 0x326f90, 8)((register, 0x4000, 4)) |  | (ram, 0x326f90, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x620278 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x620278 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x53, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x53, 4) | inferred |
| 36 | 0x620278 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 37 | 0x620278 | (ram, 0xd20ee0, 8) = indirect((ram, 0xd20ee0, 8), (const, 0x53, 4)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8), (const, 0x53, 4) | inferred |
| 38 | 0x620278 | (ram, 0xd20ee0, 8) = copy((ram, 0xd20ee0, 8)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8) | inferred |
| 39 | 0x620278 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x53, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x53, 4) | inferred |
| 40 | 0x620278 | (ram, 0xd20ee8, 8) = copy((ram, 0xd20ee8, 8)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8) | inferred |
| 41 | 0x620284 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x620284 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 43 | 0x620284 | (ram, 0xd20ee0, 8) = copy((ram, 0xd20ee0, 8)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8) | inferred |
| 44 | 0x620284 | (ram, 0xd20ee8, 8) = copy((ram, 0xd20ee8, 8)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x620208\n0x62022c"]
    BB1["Block 1\n0x620230\n0x620238"]
    BB2["Block 2\n0x62023c\n0x620240"]
    BB3["Block 3\n0x620244\n0x620248"]
    BB4["Block 4\n0x62024c\n0x620260"]
    BB5["Block 5\n0x62027c\n0x620284"]
    BB6["Block 6\n0x620264\n0x620278"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620208 | 0x62022c | 0 | 2 |
| 1 | 0x620230 | 0x620238 | 1 | 1 |
| 2 | 0x62023c | 0x620240 | 2 | 2 |
| 3 | 0x620244 | 0x620248 | 1 | 1 |
| 4 | 0x62024c | 0x620260 | 2 | 2 |
| 5 | 0x62027c | 0x620284 | 1 | 0 |
| 6 | 0x620264 | 0x620278 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x620208\n0x62022f"]
    BB1["Block 1\n0x620230\n0x62023b"]
    BB2["Block 2\n0x62023c\n0x620243"]
    BB3["Block 3\n0x620244\n0x62024b"]
    BB4["Block 4\n0x62024c\n0x620263"]
    BB5["Block 5\n0x620264\n0x62027b"]
    BB6["Block 6\n0x62027c\n0x620287"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x620208 | 0x62022f | 10 |
| 1 | 0x620230 | 0x62023b | 3 |
| 2 | 0x62023c | 0x620243 | 2 |
| 3 | 0x620244 | 0x62024b | 2 |
| 4 | 0x62024c | 0x620263 | 6 |
| 5 | 0x620264 | 0x62027b | 6 |
| 6 | 0x62027c | 0x620287 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bForce | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x330c10, 8) |
| call_arg | callee: (ram, 0x326f90, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    Delete_callee["Delete"]
    Shutdown -->|"call"| Delete_callee
    Delete_callee["Delete"]
    Shutdown -->|"call"| Delete_callee
    FindTxdSlot_callee["FindTxdSlot"]
    Shutdown -->|"call"| FindTxdSlot_callee
    RemoveTxd_callee["RemoveTxd"]
    Shutdown -->|"call"| RemoveTxd_callee
    RemoveTxdSlot_callee["RemoveTxdSlot"]
    Shutdown -->|"call"| RemoveTxdSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CLoadingScreen` | `0x325f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x620238` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x620248` | No | Yes | Delete |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x620254` | No | Yes | FindTxdSlot |
| `RemoveTxd` | `CTxdStore` | `0x330c10` | `0x620268` | No | Yes | RemoveTxd |
| `RemoveTxdSlot` | `CTxdStore` | `0x326f90` | `0x620278` | No | Yes | RemoveTxdSlot |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944038` | — | — | DATA | No | Yes |
| `0x325f1c` | CLoadingScreen::Shutdown | CLoadingScreen | COMPUTED_CALL | Yes | Yes |
| `0x87a208` | — | — | INDIRECTION | No | Yes |
| `0x8d6ef8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CLoadingScreen::Shutdown | CLoadingScreen | WRITE | Yes | Yes |

## Class Context: `CLoadingScreen`

```mermaid
classDiagram
    class CLoadingScreen {
        undefined ?
        Pause()
        Continue()
        DisplayPCScreen()
        RenderSplash()
        SetLoadingBarMsg()
    }
    note "No inheritance relations found"
```

