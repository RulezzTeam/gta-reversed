# Function: `RequestMotionGroupAnims`

> **Qualified Name:** `CClothes::RequestMotionGroupAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6418bc` |
| **Signature** | `void RequestMotionGroupAnims(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClothes` |
| **Class** | `CClothes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x6418bc` .. `0x64199b` |

## Function Metadata

**Comment:**

clothes.cpp:500
DWARF DIE: bc5f44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6418bc
 * Qualified namespace: CClothes
 * Class / struct (namespace): CClothes
 * Signature: void RequestMotionGroupAnims(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: int | int
 */

/* clothes.cpp:500
   DWARF DIE: bc5f44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothes::RequestMotionGroupAnims(void)

{
  int32 iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: int32 fatAnimBlockId@[???]
                       Unresolved local var: int32 muscleAnimBlockId@[???]
                       Unresolved local var: AssocGroupId grpId@[???] */
                    /* Begin: inline AssocGroupId GetPlayerMotionGroupToLoad(void) */
  fVar3 = CStats::GetStatValue(0x15);
  if (500.0 < fVar3) {
    fVar3 = CStats::GetStatValue(0x17);
    fVar4 = CStats::GetStatValue(0x15);
    if (fVar3 < fVar4) {
      iVar1 = CAnimManager::GetAnimationBlockIndex("fat");
      iVar2 = CAnimManager::GetAnimationBlockIndex("muscular");
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
      CStreaming::RequestModel(iVar1 + 0x63e7,0x12);
                    /* Begin: inline void SetAnimationsAreDeletable(int32 index) */
      goto LAB_00641988;
    }
  }
  fVar3 = CStats::GetStatValue(0x17);
  iVar2 = CAnimManager::GetAnimationBlockIndex("fat");
  iVar1 = CAnimManager::GetAnimationBlockIndex("muscular");
  if (fVar3 <= 500.0) {
    CStreaming::SetModelIsDeletable(iVar1 + 0x63e7);
  }
  else {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
    CStreaming::RequestModel(iVar1 + 0x63e7,0x12);
  }
LAB_00641988:
  CStreaming::SetModelIsDeletable(iVar2 + 0x63e7);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6418d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 1 | `0x6418e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43fa0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2 | `0x6418e4` | **CBRANCH** | `` | `(ram, 0x64193c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6418ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 4 | `0x6418f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 5 | `0x6418fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 6 | `0x641900` | **CBRANCH** | `` | `(ram, 0x64193c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x64190c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x100000a6, 8)` | Direct function call |
| 8 | `0x64190c` | **COPY** | `(unique, 0x100000a6, 8)` | `(const, 0x854f0e, 8)` | Direct copy/assignment of a value |
| 9 | `0x64191c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000096, 8)` | Direct function call |
| 10 | `0x64191c` | **COPY** | `(unique, 0x10000096, 8)` | `(const, 0x854e6b, 8)` | Direct copy/assignment of a value |
| 11 | `0x641928` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 12 | `0x641930` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x12, 4)` | Direct function call |
| 13 | `0x641934` | **INT_ADD** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 14 | `0x641938` | **BRANCH** | `` | `(ram, 0x641988, 1)` | Unconditional jump to target address |
| 15 | `0x641940` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 16 | `0x641950` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x100000ae, 8)` | Direct function call |
| 17 | `0x641950` | **COPY** | `(unique, 0x100000ae, 8)` | `(const, 0x854f0e, 8)` | Direct copy/assignment of a value |
| 18 | `0x641960` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x1000009e, 8)` | Direct function call |
| 19 | `0x641960` | **COPY** | `(unique, 0x1000009e, 8)` | `(const, 0x854e6b, 8)` | Direct copy/assignment of a value |
| 20 | `0x64196c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 21 | `0x641970` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point less-than-or-equal |
| 22 | `0x641970` | **CBRANCH** | `` | `(ram, 0x641980, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x641978` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x12, 4)` | Direct function call |
| 24 | `0x64197c` | **BRANCH** | `` | `(ram, 0x641984, 1)` | Unconditional jump to target address |
| 25 | `0x641980` | **CALL** | `` | `(ram, 0x32bac0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 26 | `0x641988` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x641998` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 28 | `0x641998` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 82 | 99 | 17 |
| iVar1 | (register, 0x4000, 4) | ? | — | 167 | 184 | 17 |
| fVar4 | (register, 0x5000, 4) | ? | — | 58 | 642 | 584 |
| iVar2 | (register, 0x4000, 4) | ? | — | 109 | 670 | 561 |
| iVar2 | (register, 0x4000, 4) | ? | — | 93 | 670 | 577 |
| iVar2 | (register, 0x4000, 4) | ? | — | 156 | 670 | 514 |
| fVar3 | (register, 0x5000, 4) | ? | — | 27 | 48 | 21 |
| fVar3 | (register, 0x5000, 4) | ? | — | 52 | 642 | 590 |
| fVar3 | (register, 0x5000, 4) | ? | — | 143 | 189 | 46 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x641988 | INT_ADD@0x641934 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6418bc | — |
| block_1 | BlockNode | B1 | 0x6418e8 | — |
| block_2 | BlockNode | B2 | 0x641904 | — |
| block_3 | BlockNode | B3 | 0x64193c | — |
| block_4 | BlockNode | B4 | 0x641980 | — |
| block_5 | BlockNode | B5 | 0x641974 | — |
| block_6 | BlockNode | B6 | 0x641988 | — |
| stmt_0 | StmtNode | call | 0x6418d4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x6418e4 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (const, 0x43fa0000, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6418e4 | 2 |
| expr_5 | ExprNode | None (ram, 0x64193c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | call | 0x6418ec | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_8 | StmtNode | call | 0x6418f8 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x6418fc | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x641900 | 6 |
| expr_13 | ExprNode | None (ram, 0x64193c, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | call | 0x64190c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x100000a6, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x64190c | 8 |
| expr_17 | ExprNode | (unique, 0x100000a6, 8) (const, 0x854f0e, 8) | — | — |
| stmt_18 | StmtNode | call | 0x64191c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000096, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x64191c | 10 |
| expr_21 | ExprNode | (unique, 0x10000096, 8) (const, 0x854e6b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x641928 | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_24 | StmtNode | call | 0x641930 | 12 |
| expr_25 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x12, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x641934 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x641938 | 14 |
| expr_29 | ExprNode | None (ram, 0x641988, 1) | — | — |
| stmt_30 | StmtNode | call | 0x641940 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_32 | StmtNode | call | 0x641950 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x100000ae, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x641950 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ae, 8) (const, 0x854f0e, 8) | — | — |
| stmt_36 | StmtNode | call | 0x641960 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x641960 | 19 |
| expr_39 | ExprNode | (unique, 0x1000009e, 8) (const, 0x854e6b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x64196c | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x641970 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x641970 | 22 |
| expr_45 | ExprNode | None (ram, 0x641980, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | call | 0x641978 | 23 |
| expr_47 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x12, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x64197c | 24 |
| expr_49 | ExprNode | None (ram, 0x641984, 1) | — | — |
| stmt_50 | StmtNode | call | 0x641980 | 25 |
| expr_51 | ExprNode | None (ram, 0x32bac0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x641988 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_54 | StmtNode | call | 0x641998 | 27 |
| expr_55 | ExprNode | None (ram, 0x32bac0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | return | 0x641998 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6418d4 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 1 | 0x6418e4 | (unique, 0x2b00, 1) = float_less((const, 0x43fa0000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x43fa0000, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x6418e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x64193c, 1) |  | (ram, 0x64193c, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x6418ec | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 4 | 0x6418f8 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 5 | 0x6418fc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x641900 | if ((register, 0x100, 1)) goto (ram, 0x64193c, 1) |  | (ram, 0x64193c, 1), (register, 0x100, 1) | inferred |
| 7 | 0x64190c | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x100000a6, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x100000a6, 8) | inferred |
| 8 | 0x64190c | (unique, 0x100000a6, 8) = copy((const, 0x854f0e, 8)) | (unique, 0x100000a6, 8) | (const, 0x854f0e, 8) | inferred |
| 9 | 0x64191c | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000096, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000096, 8) | inferred |
| 10 | 0x64191c | (unique, 0x10000096, 8) = copy((const, 0x854e6b, 8)) | (unique, 0x10000096, 8) | (const, 0x854e6b, 8) | inferred |
| 11 | 0x641928 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 12 | 0x641930 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x12, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x12, 4) | inferred |
| 13 | 0x641934 | (register, 0x4000, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (register, 0x4000, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 14 | 0x641938 | branch((ram, 0x641988, 1)) |  | (ram, 0x641988, 1) | inferred |
| 15 | 0x641940 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 16 | 0x641950 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x100000ae, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x100000ae, 8) | inferred |
| 17 | 0x641950 | (unique, 0x100000ae, 8) = copy((const, 0x854f0e, 8)) | (unique, 0x100000ae, 8) | (const, 0x854f0e, 8) | inferred |
| 18 | 0x641960 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x1000009e, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x1000009e, 8) | inferred |
| 19 | 0x641960 | (unique, 0x1000009e, 8) = copy((const, 0x854e6b, 8)) | (unique, 0x1000009e, 8) | (const, 0x854e6b, 8) | inferred |
| 20 | 0x64196c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 21 | 0x641970 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 22 | 0x641970 | if ((unique, 0x2b00, 1)) goto (ram, 0x641980, 1) |  | (ram, 0x641980, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x641978 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x12, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x12, 4) | inferred |
| 24 | 0x64197c | branch((ram, 0x641984, 1)) |  | (ram, 0x641984, 1) | inferred |
| 25 | 0x641980 | (ram, 0x32bac0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x32bac0, 8), (unique, 0x23d00, 4) | inferred |
| 26 | 0x641988 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 27 | 0x641998 | (ram, 0x32bac0, 8)((register, 0x4000, 4)) |  | (ram, 0x32bac0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x641998 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6418bc\n0x6418e4"]
    BB1["Block 1\n0x6418e8\n0x641900"]
    BB2["Block 2\n0x641904\n0x641938"]
    BB3["Block 3\n0x64193c\n0x641970"]
    BB4["Block 4\n0x641980\n0x641980"]
    BB5["Block 5\n0x641974\n0x64197c"]
    BB6["Block 6\n0x641988\n0x641998"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6418bc | 0x6418e4 | 0 | 2 |
| 1 | 0x6418e8 | 0x641900 | 1 | 2 |
| 2 | 0x641904 | 0x641938 | 1 | 1 |
| 3 | 0x64193c | 0x641970 | 2 | 2 |
| 4 | 0x641980 | 0x641980 | 1 | 1 |
| 5 | 0x641974 | 0x64197c | 1 | 1 |
| 6 | 0x641988 | 0x641998 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6418bc\n0x6418e7"]
    BB1["Block 1\n0x6418e8\n0x641903"]
    BB2["Block 2\n0x641904\n0x64193b"]
    BB3["Block 3\n0x64193c\n0x641973"]
    BB4["Block 4\n0x641974\n0x64197f"]
    BB5["Block 5\n0x641980\n0x641983"]
    BB6["Block 6\n0x641984\n0x641987"]
    BB7["Block 7\n0x641988\n0x64199b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6418bc | 0x6418e7 | 11 |
| 1 | 0x6418e8 | 0x641903 | 7 |
| 2 | 0x641904 | 0x64193b | 14 |
| 3 | 0x64193c | 0x641973 | 14 |
| 4 | 0x641974 | 0x64197f | 3 |
| 5 | 0x641980 | 0x641983 | 1 |
| 6 | 0x641984 | 0x641987 | 1 |
| 7 | 0x641988 | 0x64199b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestMotionGroupAnims["RequestMotionGroupAnims"]
    ConstructPedModel_caller["ConstructPedModel"]
    ConstructPedModel_caller --> RequestMotionGroupAnims
    GetStatValue_callee["GetStatValue"]
    RequestMotionGroupAnims -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    RequestMotionGroupAnims -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    RequestMotionGroupAnims -->|"call"| GetStatValue_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    RequestMotionGroupAnims -->|"call"| GetAnimationBlockIndex_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    RequestMotionGroupAnims -->|"call"| GetAnimationBlockIndex_callee
    RequestModel_callee["RequestModel"]
    RequestMotionGroupAnims -->|"call"| RequestModel_callee
    GetStatValue_callee["GetStatValue"]
    RequestMotionGroupAnims -->|"call"| GetStatValue_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    RequestMotionGroupAnims -->|"call"| GetAnimationBlockIndex_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    RequestMotionGroupAnims -->|"call"| GetAnimationBlockIndex_callee
    RequestModel_callee["RequestModel"]
    RequestMotionGroupAnims -->|"call"| RequestModel_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RequestMotionGroupAnims -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RequestMotionGroupAnims -->|"call"| SetModelIsDeletable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructPedModel` | `CClothes` | `0x641764` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStatValue` | `CStats` | `0x32a930` | `0x6418d4` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x6418ec` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x6418f8` | No | Yes | GetStatValue |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x64190c` | No | Yes | GetAnimationBlockIndex |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x64191c` | No | Yes | GetAnimationBlockIndex |
| `RequestModel` | `CStreaming` | `0x322000` | `0x641930` | No | Yes | RequestModel |
| `GetStatValue` | `CStats` | `0x32a930` | `0x641940` | No | Yes | GetStatValue |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x641950` | No | Yes | GetAnimationBlockIndex |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x641960` | No | Yes | GetAnimationBlockIndex |
| `RequestModel` | `CStreaming` | `0x322000` | `0x641978` | No | Yes | RequestModel |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x641980` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x641998` | No | Yes | SetModelIsDeletable |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aff0` | — | — | INDIRECTION | No | Yes |
| `0x8dab70` | — | — | DATA | No | Yes |
| `0x6417f4` | CClothes::ConstructPedModel | CClothes | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CClothes::RequestMotionGroupAnims | CClothes | WRITE | Yes | Yes |

## Class Context: `CClothes`

```mermaid
classDiagram
    class CClothes {
        undefined ?
        GetDependentTexture()
        RebuildCutscenePlayer()
        Init()
        GetTextureDependency()
        GetDefaultPlayerMotionGroup()
    }
    note "No inheritance relations found"
```

