# Function: `StaticReset`

> **Qualified Name:** `CAEWeatherAudioEntity::StaticReset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5994a0` |
| **Signature** | `void StaticReset(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeatherAudioEntity` |
| **Class** | `CAEWeatherAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5994a0` .. `0x5994f7` |

## Function Metadata

**Comment:**

AEWeatherAudioEntity.cpp:96
DWARF DIE: 933347
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5994a0
 * Qualified namespace: CAEWeatherAudioEntity
 * Class / struct (namespace): CAEWeatherAudioEntity
 * Signature: void StaticReset(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x3272b0 | CAETwinLoopSoundEntity
 */

/* AEWeatherAudioEntity.cpp:96
   DWARF DIE: 933347
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAEWeatherAudioEntity::StaticReset(void)

{
                    /* Begin: inline Bool16 GetCurrentlyInUse(CAETwinLoopSoundEntity * this) */
  m_sfRainVolume = -100.0;
  if (m_sRainSoundL.m_bCurrentlyInUse != 0) {
    CAETwinLoopSoundEntity::StopSoundAndForget(&m_sRainSoundL);
  }
                    /* Begin: inline Bool16 GetCurrentlyInUse(CAETwinLoopSoundEntity * this) */
  if (m_sRainSoundR.m_bCurrentlyInUse != 0) {
    CAETwinLoopSoundEntity::StopSoundAndForget(&m_sRainSoundR);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5994b8` | **COPY** | `(ram, 0x9853d0, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 1 | `0x5994bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcb64e8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2 | `0x5994bc` | **CBRANCH** | `` | `(ram, 0x5994d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5994d0` | **CALL** | `` | `(ram, 0x3272b0, 8), (unique, 0x10000014, 8)` | Direct function call |
| 4 | `0x5994d0` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5994d0` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5994d0` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5994d0` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xcb6448, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5994d8` | **MULTIEQUAL** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (ram, 0x9853d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5994d8` | **MULTIEQUAL** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5994d8` | **MULTIEQUAL** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5994e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcb65b0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 12 | `0x5994e4` | **CBRANCH** | `` | `(ram, 0x5994f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5994f0` | **CALL** | `` | `(ram, 0x3272b0, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 14 | `0x5994f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x5994f0` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5994f0` | **COPY** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4)` | Direct copy/assignment of a value |
| 17 | `0x5994f0` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5994f0` | **COPY** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2)` | Direct copy/assignment of a value |
| 19 | `0x5994f0` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5994f0` | **COPY** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2)` | Direct copy/assignment of a value |
| 21 | `0x5994f0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xcb6510, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5994f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x5994f4` | **COPY** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4)` | Direct copy/assignment of a value |
| 24 | `0x5994f4` | **COPY** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2)` | Direct copy/assignment of a value |
| 25 | `0x5994f4` | **COPY** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5994a0 | — |
| block_1 | BlockNode | B1 | 0x5994c0 | — |
| block_2 | BlockNode | B2 | 0x5994d8 | — |
| block_3 | BlockNode | B3 | 0x5994f4 | — |
| block_4 | BlockNode | B4 | 0x5994e8 | — |
| stmt_0 | StmtNode | assignment | 0x5994b8 | 0 |
| expr_1 | ExprNode | (ram, 0x9853d0, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5994bc | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xcb64e8, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x5994bc | 2 |
| expr_5 | ExprNode | None (ram, 0x5994d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | call | 0x5994d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3272b0, 8), (unique, 0x10000014, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5994d0 | 4 |
| expr_9 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5994d0 | 5 |
| expr_11 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5994d0 | 6 |
| expr_13 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5994d0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0xcb6448, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5994d8 | 8 |
| expr_17 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (ram, 0x9853d0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5994d8 | 9 |
| expr_19 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5994d8 | 10 |
| expr_21 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5994e4 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0xcb65b0, 2), (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x5994e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x5994f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x5994f0 | 13 |
| expr_27 | ExprNode | None (ram, 0x3272b0, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_28 | StmtNode | return | 0x5994f0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5994f0 | 15 |
| expr_31 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0x2c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5994f0 | 16 |
| expr_33 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5994f0 | 17 |
| expr_35 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5994f0 | 18 |
| expr_37 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x5994f0 | 19 |
| expr_39 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0x2c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5994f0 | 20 |
| expr_41 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x5994f0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xcb6510, 8) | — | — |
| stmt_44 | StmtNode | return | 0x5994f4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5994f4 | 23 |
| expr_47 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5994f4 | 24 |
| expr_49 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x5994f4 | 25 |
| expr_51 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5994b8 | (ram, 0x9853d0, 4) = copy((const, 0xc2c80000, 4)) | (ram, 0x9853d0, 4) | (const, 0xc2c80000, 4) | inferred |
| 1 | 0x5994bc | (unique, 0x31500, 1) = int_notequal((ram, 0xcb64e8, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcb64e8, 2), (const, 0x0, 2) | inferred |
| 2 | 0x5994bc | if ((unique, 0x31500, 1)) goto (ram, 0x5994d8, 1) |  | (ram, 0x5994d8, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x5994d0 | (ram, 0x3272b0, 8)((unique, 0x10000014, 8)) |  | (ram, 0x3272b0, 8), (unique, 0x10000014, 8) | inferred |
| 4 | 0x5994d0 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x19, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x19, 4) | inferred |
| 5 | 0x5994d0 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x19, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x19, 4) | inferred |
| 6 | 0x5994d0 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x19, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x19, 4) | inferred |
| 7 | 0x5994d0 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xcb6448, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xcb6448, 8) | inferred |
| 8 | 0x5994d8 | (ram, 0x9853d0, 4) = phi((ram, 0x9853d0, 4), (ram, 0x9853d0, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (ram, 0x9853d0, 4) | inferred |
| 9 | 0x5994d8 | (ram, 0xcb64e8, 2) = phi((ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2) | inferred |
| 10 | 0x5994d8 | (ram, 0xcb65b0, 2) = phi((ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2) | inferred |
| 11 | 0x5994e4 | (unique, 0x31500, 1) = int_notequal((ram, 0xcb65b0, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcb65b0, 2), (const, 0x0, 2) | inferred |
| 12 | 0x5994e4 | if ((unique, 0x31500, 1)) goto (ram, 0x5994f4, 1) |  | (ram, 0x5994f4, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x5994f0 | (ram, 0x3272b0, 8)((unique, 0x1000001c, 8)) |  | (ram, 0x3272b0, 8), (unique, 0x1000001c, 8) | inferred |
| 14 | 0x5994f0 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x5994f0 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x2c, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x2c, 4) | inferred |
| 16 | 0x5994f0 | (ram, 0x9853d0, 4) = copy((ram, 0x9853d0, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4) | inferred |
| 17 | 0x5994f0 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x2c, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x2c, 4) | inferred |
| 18 | 0x5994f0 | (ram, 0xcb64e8, 2) = copy((ram, 0xcb64e8, 2)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2) | inferred |
| 19 | 0x5994f0 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x2c, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x2c, 4) | inferred |
| 20 | 0x5994f0 | (ram, 0xcb65b0, 2) = copy((ram, 0xcb65b0, 2)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2) | inferred |
| 21 | 0x5994f0 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb6510, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xcb6510, 8) | inferred |
| 22 | 0x5994f4 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x5994f4 | (ram, 0x9853d0, 4) = copy((ram, 0x9853d0, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4) | inferred |
| 24 | 0x5994f4 | (ram, 0xcb64e8, 2) = copy((ram, 0xcb64e8, 2)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2) | inferred |
| 25 | 0x5994f4 | (ram, 0xcb65b0, 2) = copy((ram, 0xcb65b0, 2)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5994a0\n0x5994bc"]
    BB1["Block 1\n0x5994c0\n0x5994d4"]
    BB2["Block 2\n0x5994d8\n0x5994e4"]
    BB3["Block 3\n0x5994f4\n0x5994f4"]
    BB4["Block 4\n0x5994e8\n0x5994f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5994a0 | 0x5994bc | 0 | 2 |
| 1 | 0x5994c0 | 0x5994d4 | 1 | 1 |
| 2 | 0x5994d8 | 0x5994e4 | 2 | 2 |
| 3 | 0x5994f4 | 0x5994f4 | 1 | 0 |
| 4 | 0x5994e8 | 0x5994f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5994a0\n0x5994bf"]
    BB1["Block 1\n0x5994c0\n0x5994d7"]
    BB2["Block 2\n0x5994d8\n0x5994e7"]
    BB3["Block 3\n0x5994e8\n0x5994f3"]
    BB4["Block 4\n0x5994f4\n0x5994f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5994a0 | 0x5994bf | 8 |
| 1 | 0x5994c0 | 0x5994d7 | 6 |
| 2 | 0x5994d8 | 0x5994e7 | 4 |
| 3 | 0x5994e8 | 0x5994f3 | 3 |
| 4 | 0x5994f4 | 0x5994f7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272b0, 8) |
| call_arg | callee: (ram, 0x3272b0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StaticReset["StaticReset"]
    StaticReset_caller["StaticReset"]
    StaticReset_caller --> StaticReset
    StopSoundAndForget_callee["StopSoundAndForget"]
    StaticReset -->|"call"| StopSoundAndForget_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    StaticReset -->|"call"| StopSoundAndForget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StaticReset` | `CAEWeatherAudioEntity` | `0x320ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x3272b0` | `0x5994d0` | No | Yes | StopSoundAndForget |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x3272b0` | `0x5994f0` | No | Yes | StopSoundAndForget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941618` | — | — | DATA | No | Yes |
| `0x320adc` | CAEWeatherAudioEntity::StaticReset | CAEWeatherAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8774b8` | — | — | INDIRECTION | No | Yes |
| `0x8cb168` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CAEWeatherAudioEntity::StaticReset | CAEWeatherAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEWeatherAudioEntity`

```mermaid
classDiagram
    class CAEWeatherAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Service()
        AddAudioEvent()
        StaticReset()
        StaticReset()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f8f0`
