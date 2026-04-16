# Function: `_GLOBAL__sub_I_TaskSeekEntity.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x337934` |
| **Signature** | `void _GLOBAL__sub_I_TaskSeekEntity.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x337934` .. `0x3379af` |

## Function Metadata

**Comment:**

DWARF DIE: 10829ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x337934
 * Signature: void _GLOBAL__sub_I_TaskSeekEntity.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 10829ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_TaskSeekEntity_cpp(void)

{
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[1].x = 1.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[1].y = 1.0;
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CFollowLeaderOffSets(CFollowLeaderOffSets * this)
                       Begin: lexical_block_0_0_0
                       Unresolved local var: float offset@[???] */
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[0].x = -1.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[0].y = 1.0;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets[7].y = -2.5;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_fScale = 1.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[4].x = 1.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[4].y = 0.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[5].x = -1.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[5].y = -1.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets[1].y = 0.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets[2].x = 0.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets[0].y = 0.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets[1].x = 1.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[6].x = 0.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[6].y = -1.0;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[7].x = 1.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[7].y = -1.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets[3].y = -1.25;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets[4].x = 1.25;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets[2].y = -1.25;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets[3].x = -1.25;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[2].x = 0.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[2].y = 1.0;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[3].x = -1.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[3].y = 0.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets[0].x = -1.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets[4].y = -1.25;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets[5].x = 0.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets[6].y = -2.5;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets[7].x = 1.0;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets[5].y = -2.5;
  CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets[6].x = -1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x337950` | **PIECE** | `(ram, 0xd9f59c, 8)` | `(ram, 0xd9f5a0, 4), (ram, 0xd9f59c, 4)` | Concatenate two values into a larger one |
| 1 | `0x337950` | **COPY** | `(ram, 0xd9f59c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2 | `0x337950` | **COPY** | `(ram, 0xd9f5a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3 | `0x337950` | **PIECE** | `(ram, 0xd9f594, 8)` | `(ram, 0xd9f598, 4), (ram, 0xd9f594, 4)` | Concatenate two values into a larger one |
| 4 | `0x337950` | **COPY** | `(ram, 0xd9f594, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 5 | `0x337950` | **COPY** | `(ram, 0xd9f598, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 6 | `0x337960` | **COPY** | `(ram, 0xd9f610, 4)` | `(const, 0xc0200000, 4)` | Direct copy/assignment of a value |
| 7 | `0x337960` | **COPY** | `(ram, 0xd9f614, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x337964` | **PIECE** | `(ram, 0xd9f5b4, 8)` | `(ram, 0xd9f5b8, 4), (ram, 0xd9f5b4, 4)` | Concatenate two values into a larger one |
| 9 | `0x337964` | **COPY** | `(ram, 0xd9f5b4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 10 | `0x337964` | **COPY** | `(ram, 0xd9f5b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x337964` | **PIECE** | `(ram, 0xd9f5bc, 8)` | `(ram, 0xd9f5c0, 4), (ram, 0xd9f5bc, 4)` | Concatenate two values into a larger one |
| 12 | `0x337964` | **COPY** | `(ram, 0xd9f5bc, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 13 | `0x337964` | **COPY** | `(ram, 0xd9f5c0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 14 | `0x33796c` | **PIECE** | `(ram, 0xd9f5e0, 8)` | `(ram, 0xd9f5e4, 4), (ram, 0xd9f5e0, 4)` | Concatenate two values into a larger one |
| 15 | `0x33796c` | **COPY** | `(ram, 0xd9f5e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x33796c` | **COPY** | `(ram, 0xd9f5e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x33796c` | **PIECE** | `(ram, 0xd9f5d8, 8)` | `(ram, 0xd9f5dc, 4), (ram, 0xd9f5d8, 4)` | Concatenate two values into a larger one |
| 18 | `0x33796c` | **COPY** | `(ram, 0xd9f5d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x33796c` | **COPY** | `(ram, 0xd9f5dc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 20 | `0x337980` | **PIECE** | `(ram, 0xd9f5c4, 8)` | `(ram, 0xd9f5c8, 4), (ram, 0xd9f5c4, 4)` | Concatenate two values into a larger one |
| 21 | `0x337980` | **COPY** | `(ram, 0xd9f5c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x337980` | **COPY** | `(ram, 0xd9f5c8, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 23 | `0x337980` | **PIECE** | `(ram, 0xd9f5cc, 8)` | `(ram, 0xd9f5d0, 4), (ram, 0xd9f5cc, 4)` | Concatenate two values into a larger one |
| 24 | `0x337980` | **COPY** | `(ram, 0xd9f5cc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 25 | `0x337980` | **COPY** | `(ram, 0xd9f5d0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 26 | `0x337988` | **PIECE** | `(ram, 0xd9f5f0, 8)` | `(ram, 0xd9f5f4, 4), (ram, 0xd9f5f0, 4)` | Concatenate two values into a larger one |
| 27 | `0x337988` | **COPY** | `(ram, 0xd9f5f0, 4)` | `(const, 0xbfa00000, 4)` | Direct copy/assignment of a value |
| 28 | `0x337988` | **COPY** | `(ram, 0xd9f5f4, 4)` | `(const, 0x3fa00000, 4)` | Direct copy/assignment of a value |
| 29 | `0x337988` | **PIECE** | `(ram, 0xd9f5e8, 8)` | `(ram, 0xd9f5ec, 4), (ram, 0xd9f5e8, 4)` | Concatenate two values into a larger one |
| 30 | `0x337988` | **COPY** | `(ram, 0xd9f5e8, 4)` | `(const, 0xbfa00000, 4)` | Direct copy/assignment of a value |
| 31 | `0x337988` | **COPY** | `(ram, 0xd9f5ec, 4)` | `(const, 0xbfa00000, 4)` | Direct copy/assignment of a value |
| 32 | `0x33799c` | **PIECE** | `(ram, 0xd9f5a4, 8)` | `(ram, 0xd9f5a8, 4), (ram, 0xd9f5a4, 4)` | Concatenate two values into a larger one |
| 33 | `0x33799c` | **COPY** | `(ram, 0xd9f5a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x33799c` | **COPY** | `(ram, 0xd9f5a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 35 | `0x33799c` | **PIECE** | `(ram, 0xd9f5ac, 8)` | `(ram, 0xd9f5b0, 4), (ram, 0xd9f5ac, 4)` | Concatenate two values into a larger one |
| 36 | `0x33799c` | **COPY** | `(ram, 0xd9f5ac, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 37 | `0x33799c` | **COPY** | `(ram, 0xd9f5b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x3379a0` | **COPY** | `(ram, 0xd9f5d4, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 39 | `0x3379a4` | **COPY** | `(ram, 0xd9f5f8, 4)` | `(const, 0xbfa00000, 4)` | Direct copy/assignment of a value |
| 40 | `0x3379a4` | **COPY** | `(ram, 0xd9f5fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x3379a8` | **PIECE** | `(ram, 0xd9f608, 8)` | `(ram, 0xd9f60c, 4), (ram, 0xd9f608, 4)` | Concatenate two values into a larger one |
| 42 | `0x3379a8` | **COPY** | `(ram, 0xd9f608, 4)` | `(const, 0xc0200000, 4)` | Direct copy/assignment of a value |
| 43 | `0x3379a8` | **COPY** | `(ram, 0xd9f60c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 44 | `0x3379a8` | **PIECE** | `(ram, 0xd9f600, 8)` | `(ram, 0xd9f604, 4), (ram, 0xd9f600, 4)` | Concatenate two values into a larger one |
| 45 | `0x3379a8` | **COPY** | `(ram, 0xd9f600, 4)` | `(const, 0xc0200000, 4)` | Direct copy/assignment of a value |
| 46 | `0x3379a8` | **COPY** | `(ram, 0xd9f604, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 47 | `0x3379ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x3379ac` | **COPY** | `(ram, 0xd9f594, 8)` | `(ram, 0xd9f594, 8)` | Direct copy/assignment of a value |
| 49 | `0x3379ac` | **COPY** | `(ram, 0xd9f59c, 8)` | `(ram, 0xd9f59c, 8)` | Direct copy/assignment of a value |
| 50 | `0x3379ac` | **COPY** | `(ram, 0xd9f5a4, 8)` | `(ram, 0xd9f5a4, 8)` | Direct copy/assignment of a value |
| 51 | `0x3379ac` | **COPY** | `(ram, 0xd9f5ac, 8)` | `(ram, 0xd9f5ac, 8)` | Direct copy/assignment of a value |
| 52 | `0x3379ac` | **COPY** | `(ram, 0xd9f5b4, 8)` | `(ram, 0xd9f5b4, 8)` | Direct copy/assignment of a value |
| 53 | `0x3379ac` | **COPY** | `(ram, 0xd9f5bc, 8)` | `(ram, 0xd9f5bc, 8)` | Direct copy/assignment of a value |
| 54 | `0x3379ac` | **COPY** | `(ram, 0xd9f5c4, 8)` | `(ram, 0xd9f5c4, 8)` | Direct copy/assignment of a value |
| 55 | `0x3379ac` | **COPY** | `(ram, 0xd9f5cc, 8)` | `(ram, 0xd9f5cc, 8)` | Direct copy/assignment of a value |
| 56 | `0x3379ac` | **COPY** | `(ram, 0xd9f5d4, 4)` | `(ram, 0xd9f5d4, 4)` | Direct copy/assignment of a value |
| 57 | `0x3379ac` | **COPY** | `(ram, 0xd9f5d8, 8)` | `(ram, 0xd9f5d8, 8)` | Direct copy/assignment of a value |
| 58 | `0x3379ac` | **COPY** | `(ram, 0xd9f5e0, 8)` | `(ram, 0xd9f5e0, 8)` | Direct copy/assignment of a value |
| 59 | `0x3379ac` | **COPY** | `(ram, 0xd9f5e8, 8)` | `(ram, 0xd9f5e8, 8)` | Direct copy/assignment of a value |
| 60 | `0x3379ac` | **COPY** | `(ram, 0xd9f5f0, 8)` | `(ram, 0xd9f5f0, 8)` | Direct copy/assignment of a value |
| 61 | `0x3379ac` | **COPY** | `(ram, 0xd9f5f8, 4)` | `(ram, 0xd9f5f8, 4)` | Direct copy/assignment of a value |
| 62 | `0x3379ac` | **COPY** | `(ram, 0xd9f5fc, 4)` | `(ram, 0xd9f5fc, 4)` | Direct copy/assignment of a value |
| 63 | `0x3379ac` | **COPY** | `(ram, 0xd9f600, 8)` | `(ram, 0xd9f600, 8)` | Direct copy/assignment of a value |
| 64 | `0x3379ac` | **COPY** | `(ram, 0xd9f608, 8)` | `(ram, 0xd9f608, 8)` | Direct copy/assignment of a value |
| 65 | `0x3379ac` | **COPY** | `(ram, 0xd9f610, 4)` | `(ram, 0xd9f610, 4)` | Direct copy/assignment of a value |
| 66 | `0x3379ac` | **COPY** | `(ram, 0xd9f614, 4)` | `(ram, 0xd9f614, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x337934 | — |
| stmt_0 | StmtNode | assignment | 0x337950 | 0 |
| expr_1 | ExprNode | (ram, 0xd9f59c, 8) (ram, 0xd9f5a0, 4), (ram, 0xd9f59c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x337950 | 1 |
| expr_3 | ExprNode | (ram, 0xd9f59c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x337950 | 2 |
| expr_5 | ExprNode | (ram, 0xd9f5a0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x337950 | 3 |
| expr_7 | ExprNode | (ram, 0xd9f594, 8) (ram, 0xd9f598, 4), (ram, 0xd9f594, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x337950 | 4 |
| expr_9 | ExprNode | (ram, 0xd9f594, 4) (const, 0xbf800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x337950 | 5 |
| expr_11 | ExprNode | (ram, 0xd9f598, 4) (const, 0x3f800000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x337960 | 6 |
| expr_13 | ExprNode | (ram, 0xd9f610, 4) (const, 0xc0200000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x337960 | 7 |
| expr_15 | ExprNode | (ram, 0xd9f614, 4) (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x337964 | 8 |
| expr_17 | ExprNode | (ram, 0xd9f5b4, 8) (ram, 0xd9f5b8, 4), (ram, 0xd9f5b4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x337964 | 9 |
| expr_19 | ExprNode | (ram, 0xd9f5b4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x337964 | 10 |
| expr_21 | ExprNode | (ram, 0xd9f5b8, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x337964 | 11 |
| expr_23 | ExprNode | (ram, 0xd9f5bc, 8) (ram, 0xd9f5c0, 4), (ram, 0xd9f5bc, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x337964 | 12 |
| expr_25 | ExprNode | (ram, 0xd9f5bc, 4) (const, 0xbf800000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x337964 | 13 |
| expr_27 | ExprNode | (ram, 0xd9f5c0, 4) (const, 0xbf800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33796c | 14 |
| expr_29 | ExprNode | (ram, 0xd9f5e0, 8) (ram, 0xd9f5e4, 4), (ram, 0xd9f5e0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33796c | 15 |
| expr_31 | ExprNode | (ram, 0xd9f5e0, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33796c | 16 |
| expr_33 | ExprNode | (ram, 0xd9f5e4, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x33796c | 17 |
| expr_35 | ExprNode | (ram, 0xd9f5d8, 8) (ram, 0xd9f5dc, 4), (ram, 0xd9f5d8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x33796c | 18 |
| expr_37 | ExprNode | (ram, 0xd9f5d8, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x33796c | 19 |
| expr_39 | ExprNode | (ram, 0xd9f5dc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x337980 | 20 |
| expr_41 | ExprNode | (ram, 0xd9f5c4, 8) (ram, 0xd9f5c8, 4), (ram, 0xd9f5c4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x337980 | 21 |
| expr_43 | ExprNode | (ram, 0xd9f5c4, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x337980 | 22 |
| expr_45 | ExprNode | (ram, 0xd9f5c8, 4) (const, 0xbf800000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x337980 | 23 |
| expr_47 | ExprNode | (ram, 0xd9f5cc, 8) (ram, 0xd9f5d0, 4), (ram, 0xd9f5cc, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x337980 | 24 |
| expr_49 | ExprNode | (ram, 0xd9f5cc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x337980 | 25 |
| expr_51 | ExprNode | (ram, 0xd9f5d0, 4) (const, 0xbf800000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x337988 | 26 |
| expr_53 | ExprNode | (ram, 0xd9f5f0, 8) (ram, 0xd9f5f4, 4), (ram, 0xd9f5f0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x337988 | 27 |
| expr_55 | ExprNode | (ram, 0xd9f5f0, 4) (const, 0xbfa00000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x337988 | 28 |
| expr_57 | ExprNode | (ram, 0xd9f5f4, 4) (const, 0x3fa00000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x337988 | 29 |
| expr_59 | ExprNode | (ram, 0xd9f5e8, 8) (ram, 0xd9f5ec, 4), (ram, 0xd9f5e8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x337988 | 30 |
| expr_61 | ExprNode | (ram, 0xd9f5e8, 4) (const, 0xbfa00000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x337988 | 31 |
| expr_63 | ExprNode | (ram, 0xd9f5ec, 4) (const, 0xbfa00000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x33799c | 32 |
| expr_65 | ExprNode | (ram, 0xd9f5a4, 8) (ram, 0xd9f5a8, 4), (ram, 0xd9f5a4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x33799c | 33 |
| expr_67 | ExprNode | (ram, 0xd9f5a4, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x33799c | 34 |
| expr_69 | ExprNode | (ram, 0xd9f5a8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x33799c | 35 |
| expr_71 | ExprNode | (ram, 0xd9f5ac, 8) (ram, 0xd9f5b0, 4), (ram, 0xd9f5ac, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x33799c | 36 |
| expr_73 | ExprNode | (ram, 0xd9f5ac, 4) (const, 0xbf800000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x33799c | 37 |
| expr_75 | ExprNode | (ram, 0xd9f5b0, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3379a0 | 38 |
| expr_77 | ExprNode | (ram, 0xd9f5d4, 4) (const, 0xbf800000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3379a4 | 39 |
| expr_79 | ExprNode | (ram, 0xd9f5f8, 4) (const, 0xbfa00000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3379a4 | 40 |
| expr_81 | ExprNode | (ram, 0xd9f5fc, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3379a8 | 41 |
| expr_83 | ExprNode | (ram, 0xd9f608, 8) (ram, 0xd9f60c, 4), (ram, 0xd9f608, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3379a8 | 42 |
| expr_85 | ExprNode | (ram, 0xd9f608, 4) (const, 0xc0200000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3379a8 | 43 |
| expr_87 | ExprNode | (ram, 0xd9f60c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3379a8 | 44 |
| expr_89 | ExprNode | (ram, 0xd9f600, 8) (ram, 0xd9f604, 4), (ram, 0xd9f600, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3379a8 | 45 |
| expr_91 | ExprNode | (ram, 0xd9f600, 4) (const, 0xc0200000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3379a8 | 46 |
| expr_93 | ExprNode | (ram, 0xd9f604, 4) (const, 0xbf800000, 4) | — | — |
| stmt_94 | StmtNode | return | 0x3379ac | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3379ac | 48 |
| expr_97 | ExprNode | (ram, 0xd9f594, 8) (ram, 0xd9f594, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3379ac | 49 |
| expr_99 | ExprNode | (ram, 0xd9f59c, 8) (ram, 0xd9f59c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3379ac | 50 |
| expr_101 | ExprNode | (ram, 0xd9f5a4, 8) (ram, 0xd9f5a4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3379ac | 51 |
| expr_103 | ExprNode | (ram, 0xd9f5ac, 8) (ram, 0xd9f5ac, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3379ac | 52 |
| expr_105 | ExprNode | (ram, 0xd9f5b4, 8) (ram, 0xd9f5b4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3379ac | 53 |
| expr_107 | ExprNode | (ram, 0xd9f5bc, 8) (ram, 0xd9f5bc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3379ac | 54 |
| expr_109 | ExprNode | (ram, 0xd9f5c4, 8) (ram, 0xd9f5c4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3379ac | 55 |
| expr_111 | ExprNode | (ram, 0xd9f5cc, 8) (ram, 0xd9f5cc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3379ac | 56 |
| expr_113 | ExprNode | (ram, 0xd9f5d4, 4) (ram, 0xd9f5d4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3379ac | 57 |
| expr_115 | ExprNode | (ram, 0xd9f5d8, 8) (ram, 0xd9f5d8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3379ac | 58 |
| expr_117 | ExprNode | (ram, 0xd9f5e0, 8) (ram, 0xd9f5e0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3379ac | 59 |
| expr_119 | ExprNode | (ram, 0xd9f5e8, 8) (ram, 0xd9f5e8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3379ac | 60 |
| expr_121 | ExprNode | (ram, 0xd9f5f0, 8) (ram, 0xd9f5f0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3379ac | 61 |
| expr_123 | ExprNode | (ram, 0xd9f5f8, 4) (ram, 0xd9f5f8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3379ac | 62 |
| expr_125 | ExprNode | (ram, 0xd9f5fc, 4) (ram, 0xd9f5fc, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3379ac | 63 |
| expr_127 | ExprNode | (ram, 0xd9f600, 8) (ram, 0xd9f600, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3379ac | 64 |
| expr_129 | ExprNode | (ram, 0xd9f608, 8) (ram, 0xd9f608, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3379ac | 65 |
| expr_131 | ExprNode | (ram, 0xd9f610, 4) (ram, 0xd9f610, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3379ac | 66 |
| expr_133 | ExprNode | (ram, 0xd9f614, 4) (ram, 0xd9f614, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x337950 | (ram, 0xd9f59c, 8) = piece((ram, 0xd9f5a0, 4), (ram, 0xd9f59c, 4)) | (ram, 0xd9f59c, 8) | (ram, 0xd9f5a0, 4), (ram, 0xd9f59c, 4) | inferred |
| 1 | 0x337950 | (ram, 0xd9f59c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xd9f59c, 4) | (const, 0x3f800000, 4) | inferred |
| 2 | 0x337950 | (ram, 0xd9f5a0, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xd9f5a0, 4) | (const, 0x3f800000, 4) | inferred |
| 3 | 0x337950 | (ram, 0xd9f594, 8) = piece((ram, 0xd9f598, 4), (ram, 0xd9f594, 4)) | (ram, 0xd9f594, 8) | (ram, 0xd9f598, 4), (ram, 0xd9f594, 4) | inferred |
| 4 | 0x337950 | (ram, 0xd9f594, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xd9f594, 4) | (const, 0xbf800000, 4) | inferred |
| 5 | 0x337950 | (ram, 0xd9f598, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xd9f598, 4) | (const, 0x3f800000, 4) | inferred |
| 6 | 0x337960 | (ram, 0xd9f610, 4) = copy((const, 0xc0200000, 4)) | (ram, 0xd9f610, 4) | (const, 0xc0200000, 4) | inferred |
| 7 | 0x337960 | (ram, 0xd9f614, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xd9f614, 4) | (const, 0x3f800000, 4) | inferred |
| 8 | 0x337964 | (ram, 0xd9f5b4, 8) = piece((ram, 0xd9f5b8, 4), (ram, 0xd9f5b4, 4)) | (ram, 0xd9f5b4, 8) | (ram, 0xd9f5b8, 4), (ram, 0xd9f5b4, 4) | inferred |
| 9 | 0x337964 | (ram, 0xd9f5b4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xd9f5b4, 4) | (const, 0x3f800000, 4) | inferred |
| 10 | 0x337964 | (ram, 0xd9f5b8, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f5b8, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x337964 | (ram, 0xd9f5bc, 8) = piece((ram, 0xd9f5c0, 4), (ram, 0xd9f5bc, 4)) | (ram, 0xd9f5bc, 8) | (ram, 0xd9f5c0, 4), (ram, 0xd9f5bc, 4) | inferred |
| 12 | 0x337964 | (ram, 0xd9f5bc, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xd9f5bc, 4) | (const, 0xbf800000, 4) | inferred |
| 13 | 0x337964 | (ram, 0xd9f5c0, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xd9f5c0, 4) | (const, 0xbf800000, 4) | inferred |
| 14 | 0x33796c | (ram, 0xd9f5e0, 8) = piece((ram, 0xd9f5e4, 4), (ram, 0xd9f5e0, 4)) | (ram, 0xd9f5e0, 8) | (ram, 0xd9f5e4, 4), (ram, 0xd9f5e0, 4) | inferred |
| 15 | 0x33796c | (ram, 0xd9f5e0, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f5e0, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x33796c | (ram, 0xd9f5e4, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f5e4, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x33796c | (ram, 0xd9f5d8, 8) = piece((ram, 0xd9f5dc, 4), (ram, 0xd9f5d8, 4)) | (ram, 0xd9f5d8, 8) | (ram, 0xd9f5dc, 4), (ram, 0xd9f5d8, 4) | inferred |
| 18 | 0x33796c | (ram, 0xd9f5d8, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f5d8, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x33796c | (ram, 0xd9f5dc, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xd9f5dc, 4) | (const, 0x3f800000, 4) | inferred |
| 20 | 0x337980 | (ram, 0xd9f5c4, 8) = piece((ram, 0xd9f5c8, 4), (ram, 0xd9f5c4, 4)) | (ram, 0xd9f5c4, 8) | (ram, 0xd9f5c8, 4), (ram, 0xd9f5c4, 4) | inferred |
| 21 | 0x337980 | (ram, 0xd9f5c4, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f5c4, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x337980 | (ram, 0xd9f5c8, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xd9f5c8, 4) | (const, 0xbf800000, 4) | inferred |
| 23 | 0x337980 | (ram, 0xd9f5cc, 8) = piece((ram, 0xd9f5d0, 4), (ram, 0xd9f5cc, 4)) | (ram, 0xd9f5cc, 8) | (ram, 0xd9f5d0, 4), (ram, 0xd9f5cc, 4) | inferred |
| 24 | 0x337980 | (ram, 0xd9f5cc, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xd9f5cc, 4) | (const, 0x3f800000, 4) | inferred |
| 25 | 0x337980 | (ram, 0xd9f5d0, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xd9f5d0, 4) | (const, 0xbf800000, 4) | inferred |
| 26 | 0x337988 | (ram, 0xd9f5f0, 8) = piece((ram, 0xd9f5f4, 4), (ram, 0xd9f5f0, 4)) | (ram, 0xd9f5f0, 8) | (ram, 0xd9f5f4, 4), (ram, 0xd9f5f0, 4) | inferred |
| 27 | 0x337988 | (ram, 0xd9f5f0, 4) = copy((const, 0xbfa00000, 4)) | (ram, 0xd9f5f0, 4) | (const, 0xbfa00000, 4) | inferred |
| 28 | 0x337988 | (ram, 0xd9f5f4, 4) = copy((const, 0x3fa00000, 4)) | (ram, 0xd9f5f4, 4) | (const, 0x3fa00000, 4) | inferred |
| 29 | 0x337988 | (ram, 0xd9f5e8, 8) = piece((ram, 0xd9f5ec, 4), (ram, 0xd9f5e8, 4)) | (ram, 0xd9f5e8, 8) | (ram, 0xd9f5ec, 4), (ram, 0xd9f5e8, 4) | inferred |
| 30 | 0x337988 | (ram, 0xd9f5e8, 4) = copy((const, 0xbfa00000, 4)) | (ram, 0xd9f5e8, 4) | (const, 0xbfa00000, 4) | inferred |
| 31 | 0x337988 | (ram, 0xd9f5ec, 4) = copy((const, 0xbfa00000, 4)) | (ram, 0xd9f5ec, 4) | (const, 0xbfa00000, 4) | inferred |
| 32 | 0x33799c | (ram, 0xd9f5a4, 8) = piece((ram, 0xd9f5a8, 4), (ram, 0xd9f5a4, 4)) | (ram, 0xd9f5a4, 8) | (ram, 0xd9f5a8, 4), (ram, 0xd9f5a4, 4) | inferred |
| 33 | 0x33799c | (ram, 0xd9f5a4, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f5a4, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x33799c | (ram, 0xd9f5a8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xd9f5a8, 4) | (const, 0x3f800000, 4) | inferred |
| 35 | 0x33799c | (ram, 0xd9f5ac, 8) = piece((ram, 0xd9f5b0, 4), (ram, 0xd9f5ac, 4)) | (ram, 0xd9f5ac, 8) | (ram, 0xd9f5b0, 4), (ram, 0xd9f5ac, 4) | inferred |
| 36 | 0x33799c | (ram, 0xd9f5ac, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xd9f5ac, 4) | (const, 0xbf800000, 4) | inferred |
| 37 | 0x33799c | (ram, 0xd9f5b0, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f5b0, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x3379a0 | (ram, 0xd9f5d4, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xd9f5d4, 4) | (const, 0xbf800000, 4) | inferred |
| 39 | 0x3379a4 | (ram, 0xd9f5f8, 4) = copy((const, 0xbfa00000, 4)) | (ram, 0xd9f5f8, 4) | (const, 0xbfa00000, 4) | inferred |
| 40 | 0x3379a4 | (ram, 0xd9f5fc, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f5fc, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x3379a8 | (ram, 0xd9f608, 8) = piece((ram, 0xd9f60c, 4), (ram, 0xd9f608, 4)) | (ram, 0xd9f608, 8) | (ram, 0xd9f60c, 4), (ram, 0xd9f608, 4) | inferred |
| 42 | 0x3379a8 | (ram, 0xd9f608, 4) = copy((const, 0xc0200000, 4)) | (ram, 0xd9f608, 4) | (const, 0xc0200000, 4) | inferred |
| 43 | 0x3379a8 | (ram, 0xd9f60c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xd9f60c, 4) | (const, 0x3f800000, 4) | inferred |
| 44 | 0x3379a8 | (ram, 0xd9f600, 8) = piece((ram, 0xd9f604, 4), (ram, 0xd9f600, 4)) | (ram, 0xd9f600, 8) | (ram, 0xd9f604, 4), (ram, 0xd9f600, 4) | inferred |
| 45 | 0x3379a8 | (ram, 0xd9f600, 4) = copy((const, 0xc0200000, 4)) | (ram, 0xd9f600, 4) | (const, 0xc0200000, 4) | inferred |
| 46 | 0x3379a8 | (ram, 0xd9f604, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xd9f604, 4) | (const, 0xbf800000, 4) | inferred |
| 47 | 0x3379ac | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x3379ac | (ram, 0xd9f594, 8) = copy((ram, 0xd9f594, 8)) | (ram, 0xd9f594, 8) | (ram, 0xd9f594, 8) | inferred |
| 49 | 0x3379ac | (ram, 0xd9f59c, 8) = copy((ram, 0xd9f59c, 8)) | (ram, 0xd9f59c, 8) | (ram, 0xd9f59c, 8) | inferred |
| 50 | 0x3379ac | (ram, 0xd9f5a4, 8) = copy((ram, 0xd9f5a4, 8)) | (ram, 0xd9f5a4, 8) | (ram, 0xd9f5a4, 8) | inferred |
| 51 | 0x3379ac | (ram, 0xd9f5ac, 8) = copy((ram, 0xd9f5ac, 8)) | (ram, 0xd9f5ac, 8) | (ram, 0xd9f5ac, 8) | inferred |
| 52 | 0x3379ac | (ram, 0xd9f5b4, 8) = copy((ram, 0xd9f5b4, 8)) | (ram, 0xd9f5b4, 8) | (ram, 0xd9f5b4, 8) | inferred |
| 53 | 0x3379ac | (ram, 0xd9f5bc, 8) = copy((ram, 0xd9f5bc, 8)) | (ram, 0xd9f5bc, 8) | (ram, 0xd9f5bc, 8) | inferred |
| 54 | 0x3379ac | (ram, 0xd9f5c4, 8) = copy((ram, 0xd9f5c4, 8)) | (ram, 0xd9f5c4, 8) | (ram, 0xd9f5c4, 8) | inferred |
| 55 | 0x3379ac | (ram, 0xd9f5cc, 8) = copy((ram, 0xd9f5cc, 8)) | (ram, 0xd9f5cc, 8) | (ram, 0xd9f5cc, 8) | inferred |
| 56 | 0x3379ac | (ram, 0xd9f5d4, 4) = copy((ram, 0xd9f5d4, 4)) | (ram, 0xd9f5d4, 4) | (ram, 0xd9f5d4, 4) | inferred |
| 57 | 0x3379ac | (ram, 0xd9f5d8, 8) = copy((ram, 0xd9f5d8, 8)) | (ram, 0xd9f5d8, 8) | (ram, 0xd9f5d8, 8) | inferred |
| 58 | 0x3379ac | (ram, 0xd9f5e0, 8) = copy((ram, 0xd9f5e0, 8)) | (ram, 0xd9f5e0, 8) | (ram, 0xd9f5e0, 8) | inferred |
| 59 | 0x3379ac | (ram, 0xd9f5e8, 8) = copy((ram, 0xd9f5e8, 8)) | (ram, 0xd9f5e8, 8) | (ram, 0xd9f5e8, 8) | inferred |
| 60 | 0x3379ac | (ram, 0xd9f5f0, 8) = copy((ram, 0xd9f5f0, 8)) | (ram, 0xd9f5f0, 8) | (ram, 0xd9f5f0, 8) | inferred |
| 61 | 0x3379ac | (ram, 0xd9f5f8, 4) = copy((ram, 0xd9f5f8, 4)) | (ram, 0xd9f5f8, 4) | (ram, 0xd9f5f8, 4) | inferred |
| 62 | 0x3379ac | (ram, 0xd9f5fc, 4) = copy((ram, 0xd9f5fc, 4)) | (ram, 0xd9f5fc, 4) | (ram, 0xd9f5fc, 4) | inferred |
| 63 | 0x3379ac | (ram, 0xd9f600, 8) = copy((ram, 0xd9f600, 8)) | (ram, 0xd9f600, 8) | (ram, 0xd9f600, 8) | inferred |
| 64 | 0x3379ac | (ram, 0xd9f608, 8) = copy((ram, 0xd9f608, 8)) | (ram, 0xd9f608, 8) | (ram, 0xd9f608, 8) | inferred |
| 65 | 0x3379ac | (ram, 0xd9f610, 4) = copy((ram, 0xd9f610, 4)) | (ram, 0xd9f610, 4) | (ram, 0xd9f610, 4) | inferred |
| 66 | 0x3379ac | (ram, 0xd9f614, 4) = copy((ram, 0xd9f614, 4)) | (ram, 0xd9f614, 4) | (ram, 0xd9f614, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337934\n0x3379ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x337934 | 0x3379ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337934\n0x3379af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x337934 | 0x3379af | 31 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921cd0` | — | — | DATA | No | Yes |
| `0x866b98` | — | — | INDIRECTION | No | Yes |
| `0x900fe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | _GLOBAL__sub_I_TaskSeekEntity.cpp | — | DATA | Yes | Yes |
