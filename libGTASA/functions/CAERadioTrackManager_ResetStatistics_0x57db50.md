# Function: `ResetStatistics`

> **Qualified Name:** `CAERadioTrackManager::ResetStatistics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57db50` |
| **Signature** | `void ResetStatistics(CAERadioTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x57db50` .. `0x57dc8f` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:805
DWARF DIE: 8e14d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ResetStatistics(CAERadioTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57db50
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void ResetStatistics(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

/* AERadioTrackManager.cpp:805
   DWARF DIE: 8e14d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ResetStatistics(CAERadioTrackManager * this) */

void __thiscall CAERadioTrackManager::ResetStatistics(CAERadioTrackManager *this)

{
  m_nStatsLastHitGameClockDays = -1;
  m_nStatsLastHitGameClockHours = -1;
  m_nStatsLastHitTimeOutHours = 0xff;
  m_nStatsCitiesPassed = '\0';
  m_nStatsPassedCasino3 = '\0';
  m_nStatsPassedCasino6 = '\0';
  m_nStatsPassedCasino10 = '\0';
  m_nStatsPassedCat1 = '\0';
  m_nStatsPassedDesert1 = '\0';
  m_nStatsPassedDesert3 = '\0';
  m_nStatsPassedDesert5 = '\0';
  m_nStatsPassedDesert8 = '\0';
  m_nStatsPassedDesert10 = '\0';
  m_nStatsPassedFarlie3 = '\0';
  m_nStatsPassedLAFin2 = '\0';
  m_nStatsPassedMansion2 = '\0';
  m_nStatsPassedRyder2 = '\0';
  m_nStatsPassedRiot1 = '\0';
  m_nStatsPassedSCrash1 = '\0';
  m_nStatsPassedStrap4 = '\0';
  m_nStatsPassedSweet2 = '\0';
  m_nStatsPassedTruth2 = '\0';
  m_nStatsPassedVCrash2 = '\0';
  m_nStatsStartedBadlands = '\0';
  m_nStatsStartedCat2 = '\0';
  m_nStatsStartedCrash1 = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57db5c` | **COPY** | `(ram, 0xcaba19, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1 | `0x57db68` | **COPY** | `(ram, 0xcaba1a, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 2 | `0x57db74` | **COPY** | `(ram, 0xcaba1b, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 3 | `0x57db88` | **COPY** | `(ram, 0xcaba02, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x57db94` | **COPY** | `(ram, 0xcaba03, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x57dba0` | **COPY** | `(ram, 0xcaba04, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x57dbac` | **COPY** | `(ram, 0xcaba05, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x57dbb8` | **COPY** | `(ram, 0xcaba06, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x57dbc4` | **COPY** | `(ram, 0xcaba07, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x57dbd0` | **COPY** | `(ram, 0xcaba08, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x57dbdc` | **COPY** | `(ram, 0xcaba09, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x57dbe8` | **COPY** | `(ram, 0xcaba0a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x57dbf4` | **COPY** | `(ram, 0xcaba0b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x57dc00` | **COPY** | `(ram, 0xcaba0c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x57dc0c` | **COPY** | `(ram, 0xcaba0d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x57dc18` | **COPY** | `(ram, 0xcaba0e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x57dc24` | **COPY** | `(ram, 0xcaba0f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x57dc30` | **COPY** | `(ram, 0xcaba10, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x57dc3c` | **COPY** | `(ram, 0xcaba11, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x57dc48` | **COPY** | `(ram, 0xcaba12, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x57dc54` | **COPY** | `(ram, 0xcaba13, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x57dc60` | **COPY** | `(ram, 0xcaba14, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x57dc6c` | **COPY** | `(ram, 0xcaba15, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x57dc78` | **COPY** | `(ram, 0xcaba16, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x57dc84` | **COPY** | `(ram, 0xcaba17, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x57dc88` | **COPY** | `(ram, 0xcaba18, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x57dc8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x57dc8c` | **COPY** | `(ram, 0xcaba02, 1)` | `(ram, 0xcaba02, 1)` | Direct copy/assignment of a value |
| 28 | `0x57dc8c` | **COPY** | `(ram, 0xcaba03, 1)` | `(ram, 0xcaba03, 1)` | Direct copy/assignment of a value |
| 29 | `0x57dc8c` | **COPY** | `(ram, 0xcaba04, 1)` | `(ram, 0xcaba04, 1)` | Direct copy/assignment of a value |
| 30 | `0x57dc8c` | **COPY** | `(ram, 0xcaba05, 1)` | `(ram, 0xcaba05, 1)` | Direct copy/assignment of a value |
| 31 | `0x57dc8c` | **COPY** | `(ram, 0xcaba06, 1)` | `(ram, 0xcaba06, 1)` | Direct copy/assignment of a value |
| 32 | `0x57dc8c` | **COPY** | `(ram, 0xcaba07, 1)` | `(ram, 0xcaba07, 1)` | Direct copy/assignment of a value |
| 33 | `0x57dc8c` | **COPY** | `(ram, 0xcaba08, 1)` | `(ram, 0xcaba08, 1)` | Direct copy/assignment of a value |
| 34 | `0x57dc8c` | **COPY** | `(ram, 0xcaba09, 1)` | `(ram, 0xcaba09, 1)` | Direct copy/assignment of a value |
| 35 | `0x57dc8c` | **COPY** | `(ram, 0xcaba0a, 1)` | `(ram, 0xcaba0a, 1)` | Direct copy/assignment of a value |
| 36 | `0x57dc8c` | **COPY** | `(ram, 0xcaba0b, 1)` | `(ram, 0xcaba0b, 1)` | Direct copy/assignment of a value |
| 37 | `0x57dc8c` | **COPY** | `(ram, 0xcaba0c, 1)` | `(ram, 0xcaba0c, 1)` | Direct copy/assignment of a value |
| 38 | `0x57dc8c` | **COPY** | `(ram, 0xcaba0d, 1)` | `(ram, 0xcaba0d, 1)` | Direct copy/assignment of a value |
| 39 | `0x57dc8c` | **COPY** | `(ram, 0xcaba0e, 1)` | `(ram, 0xcaba0e, 1)` | Direct copy/assignment of a value |
| 40 | `0x57dc8c` | **COPY** | `(ram, 0xcaba0f, 1)` | `(ram, 0xcaba0f, 1)` | Direct copy/assignment of a value |
| 41 | `0x57dc8c` | **COPY** | `(ram, 0xcaba10, 1)` | `(ram, 0xcaba10, 1)` | Direct copy/assignment of a value |
| 42 | `0x57dc8c` | **COPY** | `(ram, 0xcaba11, 1)` | `(ram, 0xcaba11, 1)` | Direct copy/assignment of a value |
| 43 | `0x57dc8c` | **COPY** | `(ram, 0xcaba12, 1)` | `(ram, 0xcaba12, 1)` | Direct copy/assignment of a value |
| 44 | `0x57dc8c` | **COPY** | `(ram, 0xcaba13, 1)` | `(ram, 0xcaba13, 1)` | Direct copy/assignment of a value |
| 45 | `0x57dc8c` | **COPY** | `(ram, 0xcaba14, 1)` | `(ram, 0xcaba14, 1)` | Direct copy/assignment of a value |
| 46 | `0x57dc8c` | **COPY** | `(ram, 0xcaba15, 1)` | `(ram, 0xcaba15, 1)` | Direct copy/assignment of a value |
| 47 | `0x57dc8c` | **COPY** | `(ram, 0xcaba16, 1)` | `(ram, 0xcaba16, 1)` | Direct copy/assignment of a value |
| 48 | `0x57dc8c` | **COPY** | `(ram, 0xcaba17, 1)` | `(ram, 0xcaba17, 1)` | Direct copy/assignment of a value |
| 49 | `0x57dc8c` | **COPY** | `(ram, 0xcaba18, 1)` | `(ram, 0xcaba18, 1)` | Direct copy/assignment of a value |
| 50 | `0x57dc8c` | **COPY** | `(ram, 0xcaba19, 1)` | `(ram, 0xcaba19, 1)` | Direct copy/assignment of a value |
| 51 | `0x57dc8c` | **COPY** | `(ram, 0xcaba1a, 1)` | `(ram, 0xcaba1a, 1)` | Direct copy/assignment of a value |
| 52 | `0x57dc8c` | **COPY** | `(ram, 0xcaba1b, 1)` | `(ram, 0xcaba1b, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57db50 | — |
| stmt_0 | StmtNode | assignment | 0x57db5c | 0 |
| expr_1 | ExprNode | (ram, 0xcaba19, 1) (const, 0xff, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x57db68 | 1 |
| expr_3 | ExprNode | (ram, 0xcaba1a, 1) (const, 0xff, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x57db74 | 2 |
| expr_5 | ExprNode | (ram, 0xcaba1b, 1) (const, 0xff, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57db88 | 3 |
| expr_7 | ExprNode | (ram, 0xcaba02, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57db94 | 4 |
| expr_9 | ExprNode | (ram, 0xcaba03, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x57dba0 | 5 |
| expr_11 | ExprNode | (ram, 0xcaba04, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x57dbac | 6 |
| expr_13 | ExprNode | (ram, 0xcaba05, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x57dbb8 | 7 |
| expr_15 | ExprNode | (ram, 0xcaba06, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57dbc4 | 8 |
| expr_17 | ExprNode | (ram, 0xcaba07, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x57dbd0 | 9 |
| expr_19 | ExprNode | (ram, 0xcaba08, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x57dbdc | 10 |
| expr_21 | ExprNode | (ram, 0xcaba09, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x57dbe8 | 11 |
| expr_23 | ExprNode | (ram, 0xcaba0a, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x57dbf4 | 12 |
| expr_25 | ExprNode | (ram, 0xcaba0b, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x57dc00 | 13 |
| expr_27 | ExprNode | (ram, 0xcaba0c, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x57dc0c | 14 |
| expr_29 | ExprNode | (ram, 0xcaba0d, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x57dc18 | 15 |
| expr_31 | ExprNode | (ram, 0xcaba0e, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x57dc24 | 16 |
| expr_33 | ExprNode | (ram, 0xcaba0f, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x57dc30 | 17 |
| expr_35 | ExprNode | (ram, 0xcaba10, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x57dc3c | 18 |
| expr_37 | ExprNode | (ram, 0xcaba11, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x57dc48 | 19 |
| expr_39 | ExprNode | (ram, 0xcaba12, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x57dc54 | 20 |
| expr_41 | ExprNode | (ram, 0xcaba13, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x57dc60 | 21 |
| expr_43 | ExprNode | (ram, 0xcaba14, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x57dc6c | 22 |
| expr_45 | ExprNode | (ram, 0xcaba15, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x57dc78 | 23 |
| expr_47 | ExprNode | (ram, 0xcaba16, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x57dc84 | 24 |
| expr_49 | ExprNode | (ram, 0xcaba17, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x57dc88 | 25 |
| expr_51 | ExprNode | (ram, 0xcaba18, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | return | 0x57dc8c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x57dc8c | 27 |
| expr_55 | ExprNode | (ram, 0xcaba02, 1) (ram, 0xcaba02, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x57dc8c | 28 |
| expr_57 | ExprNode | (ram, 0xcaba03, 1) (ram, 0xcaba03, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x57dc8c | 29 |
| expr_59 | ExprNode | (ram, 0xcaba04, 1) (ram, 0xcaba04, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x57dc8c | 30 |
| expr_61 | ExprNode | (ram, 0xcaba05, 1) (ram, 0xcaba05, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x57dc8c | 31 |
| expr_63 | ExprNode | (ram, 0xcaba06, 1) (ram, 0xcaba06, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x57dc8c | 32 |
| expr_65 | ExprNode | (ram, 0xcaba07, 1) (ram, 0xcaba07, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x57dc8c | 33 |
| expr_67 | ExprNode | (ram, 0xcaba08, 1) (ram, 0xcaba08, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x57dc8c | 34 |
| expr_69 | ExprNode | (ram, 0xcaba09, 1) (ram, 0xcaba09, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x57dc8c | 35 |
| expr_71 | ExprNode | (ram, 0xcaba0a, 1) (ram, 0xcaba0a, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x57dc8c | 36 |
| expr_73 | ExprNode | (ram, 0xcaba0b, 1) (ram, 0xcaba0b, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x57dc8c | 37 |
| expr_75 | ExprNode | (ram, 0xcaba0c, 1) (ram, 0xcaba0c, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x57dc8c | 38 |
| expr_77 | ExprNode | (ram, 0xcaba0d, 1) (ram, 0xcaba0d, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x57dc8c | 39 |
| expr_79 | ExprNode | (ram, 0xcaba0e, 1) (ram, 0xcaba0e, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x57dc8c | 40 |
| expr_81 | ExprNode | (ram, 0xcaba0f, 1) (ram, 0xcaba0f, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x57dc8c | 41 |
| expr_83 | ExprNode | (ram, 0xcaba10, 1) (ram, 0xcaba10, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x57dc8c | 42 |
| expr_85 | ExprNode | (ram, 0xcaba11, 1) (ram, 0xcaba11, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x57dc8c | 43 |
| expr_87 | ExprNode | (ram, 0xcaba12, 1) (ram, 0xcaba12, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x57dc8c | 44 |
| expr_89 | ExprNode | (ram, 0xcaba13, 1) (ram, 0xcaba13, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x57dc8c | 45 |
| expr_91 | ExprNode | (ram, 0xcaba14, 1) (ram, 0xcaba14, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x57dc8c | 46 |
| expr_93 | ExprNode | (ram, 0xcaba15, 1) (ram, 0xcaba15, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x57dc8c | 47 |
| expr_95 | ExprNode | (ram, 0xcaba16, 1) (ram, 0xcaba16, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x57dc8c | 48 |
| expr_97 | ExprNode | (ram, 0xcaba17, 1) (ram, 0xcaba17, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x57dc8c | 49 |
| expr_99 | ExprNode | (ram, 0xcaba18, 1) (ram, 0xcaba18, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x57dc8c | 50 |
| expr_101 | ExprNode | (ram, 0xcaba19, 1) (ram, 0xcaba19, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x57dc8c | 51 |
| expr_103 | ExprNode | (ram, 0xcaba1a, 1) (ram, 0xcaba1a, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x57dc8c | 52 |
| expr_105 | ExprNode | (ram, 0xcaba1b, 1) (ram, 0xcaba1b, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57db5c | (ram, 0xcaba19, 1) = copy((const, 0xff, 1)) | (ram, 0xcaba19, 1) | (const, 0xff, 1) | inferred |
| 1 | 0x57db68 | (ram, 0xcaba1a, 1) = copy((const, 0xff, 1)) | (ram, 0xcaba1a, 1) | (const, 0xff, 1) | inferred |
| 2 | 0x57db74 | (ram, 0xcaba1b, 1) = copy((const, 0xff, 1)) | (ram, 0xcaba1b, 1) | (const, 0xff, 1) | inferred |
| 3 | 0x57db88 | (ram, 0xcaba02, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba02, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x57db94 | (ram, 0xcaba03, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba03, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x57dba0 | (ram, 0xcaba04, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba04, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x57dbac | (ram, 0xcaba05, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba05, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x57dbb8 | (ram, 0xcaba06, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba06, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x57dbc4 | (ram, 0xcaba07, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba07, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x57dbd0 | (ram, 0xcaba08, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba08, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x57dbdc | (ram, 0xcaba09, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba09, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x57dbe8 | (ram, 0xcaba0a, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba0a, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x57dbf4 | (ram, 0xcaba0b, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba0b, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x57dc00 | (ram, 0xcaba0c, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba0c, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x57dc0c | (ram, 0xcaba0d, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba0d, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x57dc18 | (ram, 0xcaba0e, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba0e, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x57dc24 | (ram, 0xcaba0f, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba0f, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x57dc30 | (ram, 0xcaba10, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba10, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x57dc3c | (ram, 0xcaba11, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba11, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x57dc48 | (ram, 0xcaba12, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba12, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x57dc54 | (ram, 0xcaba13, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba13, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x57dc60 | (ram, 0xcaba14, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba14, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x57dc6c | (ram, 0xcaba15, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba15, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x57dc78 | (ram, 0xcaba16, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba16, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x57dc84 | (ram, 0xcaba17, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba17, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x57dc88 | (ram, 0xcaba18, 1) = copy((const, 0x0, 1)) | (ram, 0xcaba18, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x57dc8c | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x57dc8c | (ram, 0xcaba02, 1) = copy((ram, 0xcaba02, 1)) | (ram, 0xcaba02, 1) | (ram, 0xcaba02, 1) | inferred |
| 28 | 0x57dc8c | (ram, 0xcaba03, 1) = copy((ram, 0xcaba03, 1)) | (ram, 0xcaba03, 1) | (ram, 0xcaba03, 1) | inferred |
| 29 | 0x57dc8c | (ram, 0xcaba04, 1) = copy((ram, 0xcaba04, 1)) | (ram, 0xcaba04, 1) | (ram, 0xcaba04, 1) | inferred |
| 30 | 0x57dc8c | (ram, 0xcaba05, 1) = copy((ram, 0xcaba05, 1)) | (ram, 0xcaba05, 1) | (ram, 0xcaba05, 1) | inferred |
| 31 | 0x57dc8c | (ram, 0xcaba06, 1) = copy((ram, 0xcaba06, 1)) | (ram, 0xcaba06, 1) | (ram, 0xcaba06, 1) | inferred |
| 32 | 0x57dc8c | (ram, 0xcaba07, 1) = copy((ram, 0xcaba07, 1)) | (ram, 0xcaba07, 1) | (ram, 0xcaba07, 1) | inferred |
| 33 | 0x57dc8c | (ram, 0xcaba08, 1) = copy((ram, 0xcaba08, 1)) | (ram, 0xcaba08, 1) | (ram, 0xcaba08, 1) | inferred |
| 34 | 0x57dc8c | (ram, 0xcaba09, 1) = copy((ram, 0xcaba09, 1)) | (ram, 0xcaba09, 1) | (ram, 0xcaba09, 1) | inferred |
| 35 | 0x57dc8c | (ram, 0xcaba0a, 1) = copy((ram, 0xcaba0a, 1)) | (ram, 0xcaba0a, 1) | (ram, 0xcaba0a, 1) | inferred |
| 36 | 0x57dc8c | (ram, 0xcaba0b, 1) = copy((ram, 0xcaba0b, 1)) | (ram, 0xcaba0b, 1) | (ram, 0xcaba0b, 1) | inferred |
| 37 | 0x57dc8c | (ram, 0xcaba0c, 1) = copy((ram, 0xcaba0c, 1)) | (ram, 0xcaba0c, 1) | (ram, 0xcaba0c, 1) | inferred |
| 38 | 0x57dc8c | (ram, 0xcaba0d, 1) = copy((ram, 0xcaba0d, 1)) | (ram, 0xcaba0d, 1) | (ram, 0xcaba0d, 1) | inferred |
| 39 | 0x57dc8c | (ram, 0xcaba0e, 1) = copy((ram, 0xcaba0e, 1)) | (ram, 0xcaba0e, 1) | (ram, 0xcaba0e, 1) | inferred |
| 40 | 0x57dc8c | (ram, 0xcaba0f, 1) = copy((ram, 0xcaba0f, 1)) | (ram, 0xcaba0f, 1) | (ram, 0xcaba0f, 1) | inferred |
| 41 | 0x57dc8c | (ram, 0xcaba10, 1) = copy((ram, 0xcaba10, 1)) | (ram, 0xcaba10, 1) | (ram, 0xcaba10, 1) | inferred |
| 42 | 0x57dc8c | (ram, 0xcaba11, 1) = copy((ram, 0xcaba11, 1)) | (ram, 0xcaba11, 1) | (ram, 0xcaba11, 1) | inferred |
| 43 | 0x57dc8c | (ram, 0xcaba12, 1) = copy((ram, 0xcaba12, 1)) | (ram, 0xcaba12, 1) | (ram, 0xcaba12, 1) | inferred |
| 44 | 0x57dc8c | (ram, 0xcaba13, 1) = copy((ram, 0xcaba13, 1)) | (ram, 0xcaba13, 1) | (ram, 0xcaba13, 1) | inferred |
| 45 | 0x57dc8c | (ram, 0xcaba14, 1) = copy((ram, 0xcaba14, 1)) | (ram, 0xcaba14, 1) | (ram, 0xcaba14, 1) | inferred |
| 46 | 0x57dc8c | (ram, 0xcaba15, 1) = copy((ram, 0xcaba15, 1)) | (ram, 0xcaba15, 1) | (ram, 0xcaba15, 1) | inferred |
| 47 | 0x57dc8c | (ram, 0xcaba16, 1) = copy((ram, 0xcaba16, 1)) | (ram, 0xcaba16, 1) | (ram, 0xcaba16, 1) | inferred |
| 48 | 0x57dc8c | (ram, 0xcaba17, 1) = copy((ram, 0xcaba17, 1)) | (ram, 0xcaba17, 1) | (ram, 0xcaba17, 1) | inferred |
| 49 | 0x57dc8c | (ram, 0xcaba18, 1) = copy((ram, 0xcaba18, 1)) | (ram, 0xcaba18, 1) | (ram, 0xcaba18, 1) | inferred |
| 50 | 0x57dc8c | (ram, 0xcaba19, 1) = copy((ram, 0xcaba19, 1)) | (ram, 0xcaba19, 1) | (ram, 0xcaba19, 1) | inferred |
| 51 | 0x57dc8c | (ram, 0xcaba1a, 1) = copy((ram, 0xcaba1a, 1)) | (ram, 0xcaba1a, 1) | (ram, 0xcaba1a, 1) | inferred |
| 52 | 0x57dc8c | (ram, 0xcaba1b, 1) = copy((ram, 0xcaba1b, 1)) | (ram, 0xcaba1b, 1) | (ram, 0xcaba1b, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57db50\n0x57dc8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57db50 | 0x57dc8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57db50\n0x57dc8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57db50 | 0x57dc8f | 80 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetStatistics["ResetStatistics"]
    ResetStatistics_caller["ResetStatistics"]
    ResetStatistics_caller --> ResetStatistics
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetStatistics` | `CAERadioTrackManager` | `0x32a530` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946348` | — | — | DATA | No | Yes |
| `0x32a53c` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876ab0` | — | — | INDIRECTION | No | Yes |
| `0x8c8748` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | DATA | Yes | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

