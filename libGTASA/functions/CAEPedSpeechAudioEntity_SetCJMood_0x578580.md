# Function: `SetCJMood`

> **Qualified Name:** `CAEPedSpeechAudioEntity::SetCJMood`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578580` |
| **Signature** | `void SetCJMood(Int16 nBasicMood, UInt32 nTimeInMilliseconds, Int16 nGangBanging, Int16 nFat, Int16 nWellDressed)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x578580` .. `0x5785f7` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1413
DWARF DIE: 8c4fd6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x578580
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void SetCJMood(Int16 nBasicMood, UInt32 nTimeInMilliseconds, Int16 nGangBanging, Int16 nFat, Int16 nWellDressed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* AEPedSpeechAudioEntity.cpp:1413
   DWARF DIE: 8c4fd6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAEPedSpeechAudioEntity::SetCJMood
               (Int16 nBasicMood,UInt32 nTimeInMilliseconds,Int16 nGangBanging,Int16 nFat,
               Int16 nWellDressed)

{
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  s_nCJMoodOverrideTime = CTimer::m_snTimeInMilliseconds + nTimeInMilliseconds;
  s_nCJBasicMood = -1;
  if (((uint)(int)nBasicMood < 10) && ((1 << (ulong)((int)nBasicMood & 0x1f) & 0x2a2U) != 0)) {
    s_nCJBasicMood = nBasicMood;
  }
  s_nCJGangBanging = nGangBanging;
  s_nCJFat = nFat;
  s_nCJWellDressed = nWellDressed;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57858c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x57859c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4008, 4)` | Integer addition |
| 2 | `0x5785a0` | **COPY** | `(ram, 0xcab980, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 3 | `0x5785a4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 4 | `0x5785a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000000c, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 5 | `0x5785a8` | **CBRANCH** | `` | `(ram, 0x5785c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5785a8` | **COPY** | `(unique, 0x10000006, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 7 | `0x5785a8` | **CAST** | `(unique, 0x1000000c, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 8 | `0x5785b0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 9 | `0x5785b0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5785b0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 11 | `0x5785b8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2a2, 4)` | Bitwise AND |
| 12 | `0x5785bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x5785bc` | **CBRANCH** | `` | `(ram, 0x5785c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5785c0` | **COPY** | `(unique, 0x1000000a, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 15 | `0x5785c4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000006, 2), (unique, 0x10000006, 2), (unique, 0x1000000a...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5785e4` | **COPY** | `(ram, 0xcab984, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 17 | `0x5785e8` | **COPY** | `(ram, 0xcab986, 2)` | `(register, 0x4010, 2)` | Direct copy/assignment of a value |
| 18 | `0x5785ec` | **COPY** | `(ram, 0xcab988, 2)` | `(register, 0x4018, 2)` | Direct copy/assignment of a value |
| 19 | `0x5785f0` | **COPY** | `(ram, 0xcab98a, 2)` | `(register, 0x4020, 2)` | Direct copy/assignment of a value |
| 20 | `0x5785f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x5785f4` | **COPY** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4)` | Direct copy/assignment of a value |
| 22 | `0x5785f4` | **COPY** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2)` | Direct copy/assignment of a value |
| 23 | `0x5785f4` | **COPY** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2)` | Direct copy/assignment of a value |
| 24 | `0x5785f4` | **COPY** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2)` | Direct copy/assignment of a value |
| 25 | `0x5785f4` | **COPY** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2)` | Direct copy/assignment of a value |
| 26 | `0x5785f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nBasicMood | (register, 0x4000, 2) | ? | — | 5 | 155 | 150 |
| nGangBanging | (register, 0x4010, 2) | ? | — | 65 | 65 | 0 |
| nTimeInMilliseconds | (register, 0x4008, 4) | ? | — | 25 | 25 | 0 |
| nWellDressed | (register, 0x4020, 2) | ? | — | 71 | 71 | 0 |
| nFat | (register, 0x4018, 2) | ? | — | 68 | 68 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nBasicMood | typedef Int16 sword | 1 |
| nGangBanging | typedef Int16 sword | 1 |
| nTimeInMilliseconds | typedef UInt32 dword | 1 |
| nWellDressed | typedef Int16 sword | 1 |
| nFat | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x578580 | — |
| block_1 | BlockNode | B1 | 0x5785ac | — |
| block_2 | BlockNode | B2 | 0x5785c0 | — |
| block_3 | BlockNode | B3 | 0x5785c4 | — |
| stmt_0 | StmtNode | assignment | 0x57858c | 0 |
| expr_1 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x57859c | 1 |
| expr_3 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5785a0 | 2 |
| expr_5 | ExprNode | (ram, 0xcab980, 4) (unique, 0x23d00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5785a4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 2) (const, 0xffff, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x5785a8 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000000c, 4), (const, 0xa, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5785a8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5785c4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5785a8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000006, 2) (register, 0x4040, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5785a8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000c, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5785b0 | 8 |
| expr_17 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x7cb00, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5785b0 | 9 |
| expr_19 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5785b0 | 10 |
| expr_21 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5785b8 | 11 |
| expr_23 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x2a2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5785bc | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5785bc | 13 |
| expr_27 | ExprNode | None (ram, 0x5785c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5785c0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000000a, 2) (register, 0x4000, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5785c4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 2) (unique, 0x10000006, 2), (unique, 0x10000006, 2), (uniq... | — | — |
| stmt_32 | StmtNode | assignment | 0x5785e4 | 16 |
| expr_33 | ExprNode | (ram, 0xcab984, 2) (register, 0x4040, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x5785e8 | 17 |
| expr_35 | ExprNode | (ram, 0xcab986, 2) (register, 0x4010, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5785ec | 18 |
| expr_37 | ExprNode | (ram, 0xcab988, 2) (register, 0x4018, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x5785f0 | 19 |
| expr_39 | ExprNode | (ram, 0xcab98a, 2) (register, 0x4020, 2) | — | — |
| stmt_40 | StmtNode | return | 0x5785f4 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5785f4 | 21 |
| expr_43 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5785f4 | 22 |
| expr_45 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x5785f4 | 23 |
| expr_47 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x5785f4 | 24 |
| expr_49 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x5785f4 | 25 |
| expr_51 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x5785f4 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57858c | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 1 | 0x57859c | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4008, 4) | exact |
| 2 | 0x5785a0 | (ram, 0xcab980, 4) = copy((unique, 0x23d00, 4)) | (ram, 0xcab980, 4) | (unique, 0x23d00, 4) | inferred |
| 3 | 0x5785a4 | (register, 0x4040, 2) = copy((const, 0xffff, 2)) | (register, 0x4040, 2) | (const, 0xffff, 2) | inferred |
| 4 | 0x5785a8 | (unique, 0x1d00, 1) = int_less((unique, 0x1000000c, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000000c, 4), (const, 0xa, 4) | inferred |
| 5 | 0x5785a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5785c4, 1) |  | (ram, 0x5785c4, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x5785a8 | (unique, 0x10000006, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000006, 2) | (register, 0x4040, 2) | inferred |
| 7 | 0x5785a8 | (unique, 0x1000000c, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x1000000c, 4) | (unique, 0x7cb00, 4) | inferred |
| 8 | 0x5785b0 | (unique, 0x4ee00, 4) = int_and((unique, 0x7cb00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x7cb00, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x5785b0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 10 | 0x5785b0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 11 | 0x5785b8 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x2a2, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x2a2, 4) | inferred |
| 12 | 0x5785bc | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 13 | 0x5785bc | if ((unique, 0x31500, 1)) goto (ram, 0x5785c4, 1) |  | (ram, 0x5785c4, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x5785c0 | (unique, 0x1000000a, 2) = copy((register, 0x4000, 2)) | (unique, 0x1000000a, 2) | (register, 0x4000, 2) | inferred |
| 15 | 0x5785c4 | (register, 0x4040, 2) = phi((unique, 0x10000006, 2), (unique, 0x10000006, 2), (unique, 0x1000000a, 2)) | (register, 0x4040, 2) | (unique, 0x10000006, 2), (unique, 0x10000006, 2), (unique, 0x100000... | inferred |
| 16 | 0x5785e4 | (ram, 0xcab984, 2) = copy((register, 0x4040, 2)) | (ram, 0xcab984, 2) | (register, 0x4040, 2) | inferred |
| 17 | 0x5785e8 | (ram, 0xcab986, 2) = copy((register, 0x4010, 2)) | (ram, 0xcab986, 2) | (register, 0x4010, 2) | inferred |
| 18 | 0x5785ec | (ram, 0xcab988, 2) = copy((register, 0x4018, 2)) | (ram, 0xcab988, 2) | (register, 0x4018, 2) | inferred |
| 19 | 0x5785f0 | (ram, 0xcab98a, 2) = copy((register, 0x4020, 2)) | (ram, 0xcab98a, 2) | (register, 0x4020, 2) | inferred |
| 20 | 0x5785f4 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x5785f4 | (ram, 0xcab980, 4) = copy((ram, 0xcab980, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4) | inferred |
| 22 | 0x5785f4 | (ram, 0xcab984, 2) = copy((ram, 0xcab984, 2)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2) | inferred |
| 23 | 0x5785f4 | (ram, 0xcab986, 2) = copy((ram, 0xcab986, 2)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2) | inferred |
| 24 | 0x5785f4 | (ram, 0xcab988, 2) = copy((ram, 0xcab988, 2)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2) | inferred |
| 25 | 0x5785f4 | (ram, 0xcab98a, 2) = copy((ram, 0xcab98a, 2)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2) | inferred |
| 26 | 0x5785f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x578580\n0x5785a8"]
    BB1["Block 1\n0x5785ac\n0x5785bc"]
    BB2["Block 2\n0x5785c0\n0x5785c0"]
    BB3["Block 3\n0x5785c4\n0x5785f4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578580 | 0x5785a8 | 0 | 2 |
| 1 | 0x5785ac | 0x5785bc | 1 | 2 |
| 2 | 0x5785c0 | 0x5785c0 | 1 | 1 |
| 3 | 0x5785c4 | 0x5785f4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x578580\n0x5785ab"]
    BB1["Block 1\n0x5785ac\n0x5785bf"]
    BB2["Block 2\n0x5785c0\n0x5785c3"]
    BB3["Block 3\n0x5785c4\n0x5785f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x578580 | 0x5785ab | 11 |
| 1 | 0x5785ac | 0x5785bf | 5 |
| 2 | 0x5785c0 | 0x5785c3 | 1 |
| 3 | 0x5785c4 | 0x5785f7 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nBasicMood | typedef Int16 sword |
| parameter | nGangBanging | typedef Int16 sword |
| parameter | nTimeInMilliseconds | typedef UInt32 dword |
| parameter | nWellDressed | typedef Int16 sword |
| parameter | nFat | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCJMood["SetCJMood"]
    SetCJMood_caller["SetCJMood"]
    SetCJMood_caller --> SetCJMood
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCJMood` | `CAEPedSpeechAudioEntity` | `0x31fa90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940df8` | — | — | DATA | No | Yes |
| `0x31fa9c` | CAEPedSpeechAudioEntity::SetCJMood | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876870` | — | — | INDIRECTION | No | Yes |
| `0x8c7ed0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CAEPedSpeechAudioEntity::SetCJMood | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
