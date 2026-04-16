# Function: `CalcMoveRatio`

> **Qualified Name:** `CTaskComplexTrackEntity::CalcMoveRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72bf70` |
| **Signature** | `void CalcMoveRatio(CTaskComplexTrackEntity * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexTrackEntity` |
| **Class** | `CTaskComplexTrackEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x72bf70` .. `0x72c027` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2244
DWARF DIE: f84eb6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CalcMoveRatio(CTaskComplexTrackEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72bf70
 * Qualified namespace: CTaskComplexTrackEntity
 * Class / struct (namespace): CTaskComplexTrackEntity
 * Signature: void CalcMoveRatio(CTaskComplexTrackEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTaskComplexTrackEntity * | CTaskComplexTrackEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:2244
   DWARF DIE: f84eb6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CalcMoveRatio(CTaskComplexTrackEntity * this, CPed * pPed) */

void __thiscall CTaskComplexTrackEntity::CalcMoveRatio(CTaskComplexTrackEntity *this,CPed *pPed)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float IDLE_DIST@[???]
                       Unresolved local var: float RUN_DIST@[???]
                       Unresolved local var: float SPRINT_DIST@[???]
                       Unresolved local var: float IDLE_DIST_SQ@[???]
                       Unresolved local var: float RUN_DIST_SQ@[???]
                       Unresolved local var: float SPRINT_DIST_SQ@[???]
                       Unresolved local var: float OO_SPRINT_TO_RUN_DIST@[???]
                       Unresolved local var: float OO_RUN_TO_IDLE_DIST@[???]
                       Unresolved local var: float BLEND_UP_AMOUNT@[???]
                       Unresolved local var: float diff@[???] */
  fVar1 = this->m_distToTargetSq;
  fVar2 = 0.0;
  if (0.040000003 <= fVar1) {
    if (fVar1 <= 25.0) {
      if (1.0 <= fVar1) {
        fVar2 = (SQRT(fVar1) * 0.25 + -0.25) * 0.5 + 0.5;
      }
      else {
        fVar2 = (SQRT(fVar1) + -0.2) * 1.25 * 0.5;
      }
    }
    else {
      fVar2 = 1.0;
    }
  }
  fVar1 = 2.0;
  if (SQRT(fVar2) * 3.0 <= 2.0 || this->m_useSprint != '\0') {
    fVar1 = SQRT(fVar2) * 3.0;
  }
  this->m_targetBlendRatio = fVar1;
  fVar2 = this->m_moveBlendRatio + 0.2;
  if (fVar1 - this->m_moveBlendRatio <= 0.2) {
    fVar2 = fVar1;
  }
  this->m_moveBlendRatio = fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72bf74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x72bf74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72bf7c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d23d70b, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3 | `0x72bf80` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x72bf84` | **CBRANCH** | `` | `(ram, 0x72bfe0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5 | `0x72bf90` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point less-than-or-equal |
| 6 | `0x72bf90` | **CBRANCH** | `` | `(ram, 0x72bf9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x72bf94` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x72bf98` | **BRANCH** | `` | `(ram, 0x72bfe0, 1)` | Unconditional jump to target address |
| 9 | `0x72bfa0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 10 | `0x72bfa4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 11 | `0x72bfa8` | **CBRANCH** | `` | `(ram, 0x72bfcc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x72bfb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 13 | `0x72bfbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 14 | `0x72bfc4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 15 | `0x72bfc8` | **BRANCH** | `` | `(ram, 0x72bfe0, 1)` | Unconditional jump to target address |
| 16 | `0x72bfd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 17 | `0x72bfd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 18 | `0x72bfdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 19 | `0x72bfdc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 20 | `0x72bfe0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x72bfe8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x72bfe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72bfec` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 24 | `0x72bff8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 25 | `0x72bffc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x72bffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72c004` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x72c008` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 29 | `0x72c008` | **CBRANCH** | `` | `(ram, 0x72c00c, 1), (unique, 0x1000002d, 1)` | Conditional branch based on boolean condition |
| 30 | `0x72c008` | **FLOAT_LESSEQUAL** | `(unique, 0x10000022, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 31 | `0x72c008` | **BOOL_OR** | `(unique, 0x1000002d, 1)` | `(unique, 0x10000022, 1), (register, 0x108, 1)` | Boolean OR |
| 32 | `0x72c008` | **COPY** | `(unique, 0x10000064, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 33 | `0x72c008` | **COPY** | `(unique, 0x10000068, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 34 | `0x72c00c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 35 | `0x72c00c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x72c010` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 37 | `0x72c018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 38 | `0x72c018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72c01c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 40 | `0x72c01c` | **CBRANCH** | `` | `(ram, 0x72c020, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 41 | `0x72c01c` | **COPY** | `(unique, 0x1000005c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 42 | `0x72c01c` | **COPY** | `(unique, 0x10000060, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 43 | `0x72c020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 44 | `0x72c020` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x72c020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x72c024` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| fVar2 | (unique, 0x1000005c, 4) | ? | — | 307 | 395 | 88 |
| fVar2 | (unique, 0x10000060, 4) | ? | — | 307 | 396 | 89 |
| fVar2 | (register, 0x5000, 4) | ? | — | 183 | 307 | 124 |
| fVar2 | (register, 0x5020, 4) | ? | — | 69 | 322 | 253 |
| fVar2 | (register, 0x5020, 4) | ? | — | 26 | 322 | 296 |
| fVar2 | (register, 0x5020, 4) | ? | — | 53 | 322 | 269 |
| fVar2 | (register, 0x5020, 4) | ? | — | 237 | 322 | 85 |
| fVar2 | (register, 0x5020, 4) | ? | — | 261 | 322 | 61 |
| this | (register, 0x4000, 8) | ? | — | 390 | 394 | 4 |
| fVar1 | (unique, 0x10000064, 4) | ? | — | 309 | 397 | 88 |
| fVar1 | (unique, 0x10000068, 4) | ? | — | 309 | 398 | 89 |
| fVar1 | (register, 0x5000, 4) | ? | — | 2 | 345 | 343 |
| fVar1 | (register, 0x5000, 4) | ? | — | 143 | 396 | 253 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexTrackEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x72c020 | STORE@0x72c020 |
| fVar2 | (register, 0x5020, 4) | 0x72bfe0 | FLOAT_SQRT@0x72bfec |
| fVar1 | (register, 0x5000, 4) | 0x72c00c | FLOAT_SUB@0x72c00c, STORE@0x72c018, COPY@0x72c01c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 34

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72bf70 | — |
| block_1 | BlockNode | B1 | 0x72bf88 | — |
| block_2 | BlockNode | B2 | 0x72bf9c | — |
| block_3 | BlockNode | B3 | 0x72bfcc | — |
| block_4 | BlockNode | B4 | 0x72bfac | — |
| block_5 | BlockNode | B5 | 0x72bf94 | — |
| block_6 | BlockNode | B6 | 0x72bfe0 | — |
| block_7 | BlockNode | B7 | 0x72c008 | — |
| block_8 | BlockNode | B8 | 0x72c00c | — |
| block_9 | BlockNode | B9 | 0x72c01c | — |
| block_10 | BlockNode | B10 | 0x72c020 | — |
| stmt_0 | StmtNode | load | 0x72bf74 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72bf74 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72bf7c | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (const, 0x3d23d70b, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x72bf80 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x72bf84 | 4 |
| expr_9 | ExprNode | None (ram, 0x72bfe0, 1), (register, 0x100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x72bf90 | 5 |
| expr_11 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x41c80000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x72bf90 | 6 |
| expr_13 | ExprNode | None (ram, 0x72bf9c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x72bf94 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x72bf98 | 8 |
| expr_17 | ExprNode | None (ram, 0x72bfe0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x72bfa0 | 9 |
| expr_19 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x72bfa4 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x72bfa8 | 11 |
| expr_23 | ExprNode | None (ram, 0x72bfcc, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x72bfb8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x72bfbc | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fa00000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x72bfc4 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x72bfc8 | 15 |
| expr_31 | ExprNode | None (ram, 0x72bfe0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x72bfd4 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x72bfd4 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbe800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x72bfdc | 18 |
| expr_37 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x72bfdc | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x72bfe0 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_42 | StmtNode | load | 0x72bfe8 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72bfe8 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72bfec | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x72bff8 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_50 | StmtNode | load | 0x72bffc | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72bffc | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72c004 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x72c008 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x40000000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x72c008 | 29 |
| expr_59 | ExprNode | None (ram, 0x72c00c, 1), (unique, 0x1000002d, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x72c008 | 30 |
| expr_61 | ExprNode | (unique, 0x10000022, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x72c008 | 31 |
| expr_63 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x10000022, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x72c008 | 32 |
| expr_65 | ExprNode | (unique, 0x10000064, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x72c008 | 33 |
| expr_67 | ExprNode | (unique, 0x10000068, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x72c00c | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x72c00c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x10000064, 4), (unique, 0x10000068, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x72c010 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_74 | StmtNode | store | 0x72c018 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x72c018 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72c01c | 39 |
| expr_79 | ExprNode | (unique, 0x4100, 1) (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x72c01c | 40 |
| expr_81 | ExprNode | None (ram, 0x72c020, 1), (unique, 0x4100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x72c01c | 41 |
| expr_83 | ExprNode | (unique, 0x1000005c, 4) (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x72c01c | 42 |
| expr_85 | ExprNode | (unique, 0x10000060, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | store | 0x72c020 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x72c020 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (unique, 0x1000005c, 4), (unique, 0x10000060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x72c020 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_92 | StmtNode | return | 0x72c024 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72bf74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x72bf74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 2 | 0x72bf7c | (register, 0x100, 1) = float_lessequal((const, 0x3d23d70b, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3d23d70b, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x72bf80 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x72bf84 | if ((register, 0x100, 1)) goto (ram, 0x72bfe0, 1) |  | (ram, 0x72bfe0, 1), (register, 0x100, 1) | inferred |
| 5 | 0x72bf90 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41c80000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 6 | 0x72bf90 | if ((unique, 0x2b00, 1)) goto (ram, 0x72bf9c, 1) |  | (ram, 0x72bf9c, 1), (unique, 0x2b00, 1) | inferred |
| 7 | 0x72bf94 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 8 | 0x72bf98 | branch((ram, 0x72bfe0, 1)) |  | (ram, 0x72bfe0, 1) | inferred |
| 9 | 0x72bfa0 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x72bfa4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x72bfa8 | if ((register, 0x100, 1)) goto (ram, 0x72bfcc, 1) |  | (ram, 0x72bfcc, 1), (register, 0x100, 1) | inferred |
| 12 | 0x72bfb8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 13 | 0x72bfbc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fa00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fa00000, 4) | inferred |
| 14 | 0x72bfc4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 15 | 0x72bfc8 | branch((ram, 0x72bfe0, 1)) |  | (ram, 0x72bfe0, 1) | inferred |
| 16 | 0x72bfd4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 17 | 0x72bfd4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe800000, 4) | inferred |
| 18 | 0x72bfdc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 19 | 0x72bfdc | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 20 | 0x72bfe0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 21 | 0x72bfe8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x72bfe8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x72bfec | (register, 0x5000, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 24 | 0x72bff8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 25 | 0x72bffc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x72bffc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 27 | 0x72c004 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x72c008 | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 29 | 0x72c008 | if ((unique, 0x1000002d, 1)) goto (ram, 0x72c00c, 1) |  | (ram, 0x72c00c, 1), (unique, 0x1000002d, 1) | inferred |
| 30 | 0x72c008 | (unique, 0x10000022, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x10000022, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 31 | 0x72c008 | (unique, 0x1000002d, 1) = bool_or((unique, 0x10000022, 1), (register, 0x108, 1)) | (unique, 0x1000002d, 1) | (unique, 0x10000022, 1), (register, 0x108, 1) | inferred |
| 32 | 0x72c008 | (unique, 0x10000064, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000064, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x72c008 | (unique, 0x10000068, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000068, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x72c00c | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x72c00c | (register, 0x5000, 4) = phi((unique, 0x10000064, 4), (unique, 0x10000068, 4)) | (register, 0x5000, 4) | (unique, 0x10000064, 4), (unique, 0x10000068, 4) | inferred |
| 36 | 0x72c010 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 37 | 0x72c018 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 38 | 0x72c018 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 39 | 0x72c01c | (unique, 0x4100, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x4100, 1) | (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | inferred |
| 40 | 0x72c01c | if ((unique, 0x4100, 1)) goto (ram, 0x72c020, 1) |  | (ram, 0x72c020, 1), (unique, 0x4100, 1) | inferred |
| 41 | 0x72c01c | (unique, 0x1000005c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000005c, 4) | (register, 0x5020, 4) | inferred |
| 42 | 0x72c01c | (unique, 0x10000060, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000060, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x72c020 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 44 | 0x72c020 | (register, 0x5000, 4) = phi((unique, 0x1000005c, 4), (unique, 0x10000060, 4)) | (register, 0x5000, 4) | (unique, 0x1000005c, 4), (unique, 0x10000060, 4) | inferred |
| 45 | 0x72c020 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 46 | 0x72c024 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x72bf70\n0x72bf84"]
    BB1["Block 1\n0x72bf88\n0x72bf90"]
    BB2["Block 2\n0x72bf9c\n0x72bfa8"]
    BB3["Block 3\n0x72bfcc\n0x72bfdc"]
    BB4["Block 4\n0x72bfac\n0x72bfc8"]
    BB5["Block 5\n0x72bf94\n0x72bf98"]
    BB6["Block 6\n0x72bfe0\n0x72c008"]
    BB7["Block 7\n0x72c008\n0x72c008"]
    BB8["Block 8\n0x72c00c\n0x72c01c"]
    BB9["Block 9\n0x72c01c\n0x72c01c"]
    BB10["Block 10\n0x72c020\n0x72c024"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72bf70 | 0x72bf84 | 0 | 2 |
| 1 | 0x72bf88 | 0x72bf90 | 1 | 2 |
| 2 | 0x72bf9c | 0x72bfa8 | 1 | 2 |
| 3 | 0x72bfcc | 0x72bfdc | 1 | 1 |
| 4 | 0x72bfac | 0x72bfc8 | 1 | 1 |
| 5 | 0x72bf94 | 0x72bf98 | 1 | 1 |
| 6 | 0x72bfe0 | 0x72c008 | 4 | 2 |
| 7 | 0x72c008 | 0x72c008 | 1 | 1 |
| 8 | 0x72c00c | 0x72c01c | 2 | 2 |
| 9 | 0x72c01c | 0x72c01c | 1 | 1 |
| 10 | 0x72c020 | 0x72c024 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x72bf70\n0x72bf87"]
    BB1["Block 1\n0x72bf88\n0x72bf93"]
    BB2["Block 2\n0x72bf94\n0x72bf9b"]
    BB3["Block 3\n0x72bf9c\n0x72bfab"]
    BB4["Block 4\n0x72bfac\n0x72bfcb"]
    BB5["Block 5\n0x72bfcc\n0x72bfdf"]
    BB6["Block 6\n0x72bfe0\n0x72c027"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72bf70 | 0x72bf87 | 6 |
| 1 | 0x72bf88 | 0x72bf93 | 3 |
| 2 | 0x72bf94 | 0x72bf9b | 2 |
| 3 | 0x72bf9c | 0x72bfab | 4 |
| 4 | 0x72bfac | 0x72bfcb | 8 |
| 5 | 0x72bfcc | 0x72bfdf | 5 |
| 6 | 0x72bfe0 | 0x72c027 | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexTrackEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882458` | — | — | INDIRECTION | No | Yes |
| `0x8f8e38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x84e000` | — | CTaskComplexTrackEntity::CalcMoveRatio | CTaskComplexTrackEntity | DATA | Yes | Yes |

## Class Context: `CTaskComplexTrackEntity`

```mermaid
classDiagram
    class CTaskComplexTrackEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        CVector m_offsetPos
        bool8 m_useSprint
        int32 m_giveUpTime
        CTaskComplexTrackEntity()
        virtual ~CTaskComplexTrackEntity()
        virtual ~CTaskComplexTrackEntity()
        virtual MakeAbortable()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9388d0`
