# Function: `Continue`

> **Qualified Name:** `CLoadingScreen::Continue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62028c` |
| **Signature** | `void Continue(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x62028c` .. `0x620303` |

## Function Metadata

**Comment:**

loadingscreen.cpp:299
DWARF DIE: b1490a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62028c
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void Continue(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsTimer @ 0x328390 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* loadingscreen.cpp:299
   DWARF DIE: b1490a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLoadingScreen::Continue(void)

{
  RwUInt32 RVar1;
  
  if (m_bActive) {
    m_bWantToPause = false;
    if (m_bPaused) {
      m_bPaused = false;
                    /* Begin: inline float GetClockTime(bool bRealTime)
                       Unresolved local var: float time@[???] */
      RVar1 = RsTimer();
      m_PauseTime = m_PauseTime + ((float)RVar1 / 1000.0 - m_ClockTimeOnPause);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x620298` | **CBRANCH** | `` | `(ram, 0x620300, 1), (ram, 0xd20ed8, 1)` | Conditional branch based on boolean condition |
| 1 | `0x6202a4` | **COPY** | `(ram, 0xd20ed9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x6202b4` | **CBRANCH** | `` | `(ram, 0x620300, 1), (ram, 0xd20eda, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6202c0` | **COPY** | `(ram, 0xd20eda, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x6202c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328390, 8)` | Direct function call |
| 5 | `0x6202c4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6202c4` | **INDIRECT** | `(ram, 0xd20ed9, 1)` | `(ram, 0xd20ed9, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6202c4` | **INDIRECT** | `(ram, 0xd20eda, 1)` | `(ram, 0xd20eda, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6202c4` | **INDIRECT** | `(ram, 0xd20efc, 4)` | `(ram, 0xd20efc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6202c4` | **INDIRECT** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6202e0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x6202e0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 12 | `0x6202e4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 13 | `0x6202f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd20efc, 4)` | Floating-point subtraction |
| 14 | `0x6202f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd20f00, 4), (register, 0x5000, 4)` | Floating-point addition |
| 15 | `0x620300` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x620300` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 17 | `0x620300` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x620300` | **COPY** | `(ram, 0xd20ed9, 1)` | `(ram, 0xd20ed9, 1)` | Direct copy/assignment of a value |
| 19 | `0x620300` | **MULTIEQUAL** | `(ram, 0xd20ed9, 1)` | `(ram, 0xd20ed9, 1), (ram, 0xd20ed9, 1), (ram, 0xd20ed9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x620300` | **COPY** | `(ram, 0xd20eda, 1)` | `(ram, 0xd20eda, 1)` | Direct copy/assignment of a value |
| 21 | `0x620300` | **MULTIEQUAL** | `(ram, 0xd20eda, 1)` | `(ram, 0xd20eda, 1), (ram, 0xd20eda, 1), (ram, 0xd20eda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x620300` | **COPY** | `(ram, 0xd20efc, 4)` | `(ram, 0xd20efc, 4)` | Direct copy/assignment of a value |
| 23 | `0x620300` | **MULTIEQUAL** | `(ram, 0xd20efc, 4)` | `(ram, 0xd20efc, 4), (ram, 0xd20efc, 4), (ram, 0xd20efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x620300` | **COPY** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4)` | Direct copy/assignment of a value |
| 25 | `0x620300` | **MULTIEQUAL** | `(ram, 0xd20f00, 4)` | `(ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 35 | 49 | 14 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62028c | — |
| block_1 | BlockNode | B1 | 0x62029c | — |
| block_2 | BlockNode | B2 | 0x6202b8 | — |
| block_3 | BlockNode | B3 | 0x620300 | — |
| stmt_0 | StmtNode | branch | 0x620298 | 0 |
| expr_1 | ExprNode | None (ram, 0x620300, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6202a4 | 1 |
| expr_3 | ExprNode | (ram, 0xd20ed9, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x6202b4 | 2 |
| expr_5 | ExprNode | None (ram, 0x620300, 1), (ram, 0xd20eda, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6202c0 | 3 |
| expr_7 | ExprNode | (ram, 0xd20eda, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6202c4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x328390, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6202c4 | 5 |
| expr_11 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6202c4 | 6 |
| expr_13 | ExprNode | (ram, 0xd20ed9, 1) (ram, 0xd20ed9, 1), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6202c4 | 7 |
| expr_15 | ExprNode | (ram, 0xd20eda, 1) (ram, 0xd20eda, 1), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6202c4 | 8 |
| expr_17 | ExprNode | (ram, 0xd20efc, 4) (ram, 0xd20efc, 4), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6202c4 | 9 |
| expr_19 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6202e0 | 10 |
| expr_21 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6202e0 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6202e4 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x447a0000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6202f0 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xd20efc, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6202f4 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (ram, 0xd20f00, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | return | 0x620300 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x620300 | 16 |
| expr_33 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x620300 | 17 |
| expr_35 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x620300 | 18 |
| expr_37 | ExprNode | (ram, 0xd20ed9, 1) (ram, 0xd20ed9, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x620300 | 19 |
| expr_39 | ExprNode | (ram, 0xd20ed9, 1) (ram, 0xd20ed9, 1), (ram, 0xd20ed9, 1), (ram, 0xd20ed9, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x620300 | 20 |
| expr_41 | ExprNode | (ram, 0xd20eda, 1) (ram, 0xd20eda, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x620300 | 21 |
| expr_43 | ExprNode | (ram, 0xd20eda, 1) (ram, 0xd20eda, 1), (ram, 0xd20eda, 1), (ram, 0xd20eda, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x620300 | 22 |
| expr_45 | ExprNode | (ram, 0xd20efc, 4) (ram, 0xd20efc, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x620300 | 23 |
| expr_47 | ExprNode | (ram, 0xd20efc, 4) (ram, 0xd20efc, 4), (ram, 0xd20efc, 4), (ram, 0xd20efc, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x620300 | 24 |
| expr_49 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x620300 | 25 |
| expr_51 | ExprNode | (ram, 0xd20f00, 4) (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x620298 | if ((ram, 0xd20ed8, 1)) goto (ram, 0x620300, 1) |  | (ram, 0x620300, 1), (ram, 0xd20ed8, 1) | inferred |
| 1 | 0x6202a4 | (ram, 0xd20ed9, 1) = copy((const, 0x0, 1)) | (ram, 0xd20ed9, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x6202b4 | if ((ram, 0xd20eda, 1)) goto (ram, 0x620300, 1) |  | (ram, 0x620300, 1), (ram, 0xd20eda, 1) | inferred |
| 3 | 0x6202c0 | (ram, 0xd20eda, 1) = copy((const, 0x0, 1)) | (ram, 0xd20eda, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x6202c4 | (register, 0x4000, 4) = (ram, 0x328390, 8)() | (register, 0x4000, 4) | (ram, 0x328390, 8) | inferred |
| 5 | 0x6202c4 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x23, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x23, 4) | inferred |
| 6 | 0x6202c4 | (ram, 0xd20ed9, 1) = indirect((ram, 0xd20ed9, 1), (const, 0x23, 4)) | (ram, 0xd20ed9, 1) | (ram, 0xd20ed9, 1), (const, 0x23, 4) | inferred |
| 7 | 0x6202c4 | (ram, 0xd20eda, 1) = indirect((ram, 0xd20eda, 1), (const, 0x23, 4)) | (ram, 0xd20eda, 1) | (ram, 0xd20eda, 1), (const, 0x23, 4) | inferred |
| 8 | 0x6202c4 | (ram, 0xd20efc, 4) = indirect((ram, 0xd20efc, 4), (const, 0x23, 4)) | (ram, 0xd20efc, 4) | (ram, 0xd20efc, 4), (const, 0x23, 4) | inferred |
| 9 | 0x6202c4 | (ram, 0xd20f00, 4) = indirect((ram, 0xd20f00, 4), (const, 0x23, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (const, 0x23, 4) | inferred |
| 10 | 0x6202e0 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x6202e0 | (register, 0x5060, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5060, 4) | (unique, 0x2b9700, 8) | inferred |
| 12 | 0x6202e4 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x447a0000, 4) | inferred |
| 13 | 0x6202f0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xd20efc, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xd20efc, 4) | inferred |
| 14 | 0x6202f4 | (register, 0x5000, 4) = float_add((ram, 0xd20f00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xd20f00, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x620300 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x620300 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 17 | 0x620300 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 18 | 0x620300 | (ram, 0xd20ed9, 1) = copy((ram, 0xd20ed9, 1)) | (ram, 0xd20ed9, 1) | (ram, 0xd20ed9, 1) | inferred |
| 19 | 0x620300 | (ram, 0xd20ed9, 1) = phi((ram, 0xd20ed9, 1), (ram, 0xd20ed9, 1), (ram, 0xd20ed9, 1)) | (ram, 0xd20ed9, 1) | (ram, 0xd20ed9, 1), (ram, 0xd20ed9, 1), (ram, 0xd20ed9, 1) | inferred |
| 20 | 0x620300 | (ram, 0xd20eda, 1) = copy((ram, 0xd20eda, 1)) | (ram, 0xd20eda, 1) | (ram, 0xd20eda, 1) | inferred |
| 21 | 0x620300 | (ram, 0xd20eda, 1) = phi((ram, 0xd20eda, 1), (ram, 0xd20eda, 1), (ram, 0xd20eda, 1)) | (ram, 0xd20eda, 1) | (ram, 0xd20eda, 1), (ram, 0xd20eda, 1), (ram, 0xd20eda, 1) | inferred |
| 22 | 0x620300 | (ram, 0xd20efc, 4) = copy((ram, 0xd20efc, 4)) | (ram, 0xd20efc, 4) | (ram, 0xd20efc, 4) | inferred |
| 23 | 0x620300 | (ram, 0xd20efc, 4) = phi((ram, 0xd20efc, 4), (ram, 0xd20efc, 4), (ram, 0xd20efc, 4)) | (ram, 0xd20efc, 4) | (ram, 0xd20efc, 4), (ram, 0xd20efc, 4), (ram, 0xd20efc, 4) | inferred |
| 24 | 0x620300 | (ram, 0xd20f00, 4) = copy((ram, 0xd20f00, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4) | inferred |
| 25 | 0x620300 | (ram, 0xd20f00, 4) = phi((ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (register, 0x5000, 4)) | (ram, 0xd20f00, 4) | (ram, 0xd20f00, 4), (ram, 0xd20f00, 4), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x62028c\n0x620298"]
    BB1["Block 1\n0x62029c\n0x6202b4"]
    BB2["Block 2\n0x6202b8\n0x6202fc"]
    BB3["Block 3\n0x620300\n0x620300"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62028c | 0x620298 | 0 | 2 |
| 1 | 0x62029c | 0x6202b4 | 1 | 2 |
| 2 | 0x6202b8 | 0x6202fc | 1 | 1 |
| 3 | 0x620300 | 0x620300 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x62028c\n0x62029b"]
    BB1["Block 1\n0x62029c\n0x6202b7"]
    BB2["Block 2\n0x6202b8\n0x6202ff"]
    BB3["Block 3\n0x620300\n0x620303"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62028c | 0x62029b | 4 |
| 1 | 0x62029c | 0x6202b7 | 7 |
| 2 | 0x6202b8 | 0x6202ff | 18 |
| 3 | 0x620300 | 0x620303 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Continue["Continue"]
    Continue_caller["Continue"]
    Continue_caller --> Continue
    RsTimer_callee["RsTimer"]
    Continue -->|"call"| RsTimer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Continue` | `CLoadingScreen` | `0x320920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsTimer` | `—` | `0x328390` | `0x6202c4` | No | Yes | RsTimer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941540` | — | — | DATA | No | Yes |
| `0x32092c` | CLoadingScreen::Continue | CLoadingScreen | COMPUTED_CALL | Yes | Yes |
| `0x87a218` | — | — | INDIRECTION | No | Yes |
| `0x8d6f30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CLoadingScreen::Continue | CLoadingScreen | DATA | Yes | Yes |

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

