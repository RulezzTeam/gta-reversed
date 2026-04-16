# Function: `Init`

> **Qualified Name:** `CLoadingScreen::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61ff50` |
| **Signature** | `void Init(bool bLegalScreen, bool dont_reload)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x61ff50` .. `0x61ffbf` |

## Function Metadata

**Comment:**

loadingscreen.cpp:90
DWARF DIE: b14558
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61ff50
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void Init(bool bLegalScreen, bool dont_reload)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadSplashes @ 0x61ffc0 | CLoadingScreen
 * CALLEE: RsTimer @ 0x328390 | (global)
 * TYPE: bool | bool
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* loadingscreen.cpp:90
   DWARF DIE: b14558
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLoadingScreen::Init(bool bLegalScreen,bool dont_reload)

{
  RwUInt32 RVar1;
  
  if (!m_bActive) {
    if (!dont_reload) {
      LoadSplashes('\0','\0');
    }
    m_currDisplayedSplash = -1;
                    /* Begin: inline float GetClockTime(bool bRealTime)
                       Unresolved local var: float time@[???] */
    RVar1 = RsTimer();
    m_timeSinceLastScreen = (float)RVar1 / 1000.0;
    m_bActive = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61ff68` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xd20ed8, 1)` | Boolean NOT (logical negation) |
| 1 | `0x61ff68` | **CBRANCH** | `` | `(ram, 0x61ffb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x61ff6c` | **CBRANCH** | `` | `(ram, 0x61ff7c, 1), (unique, 0x1000001c, 1)` | Conditional branch based on boolean condition |
| 3 | `0x61ff6c` | **BOOL_NEGATE** | `(unique, 0x1000001c, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 4 | `0x61ff78` | **CALL** | `` | `(ram, 0x61ffc0, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 5 | `0x61ff78` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x61ff78` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x61ff78` | **INDIRECT** | `(ram, 0xd2105c, 4)` | `(ram, 0xd2105c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x61ff7c` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x61ff7c` | **MULTIEQUAL** | `(ram, 0xd2105c, 4)` | `(ram, 0xd2105c, 4), (ram, 0xd2105c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x61ff88` | **COPY** | `(ram, 0x986b48, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x61ff8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328390, 8)` | Direct function call |
| 12 | `0x61ff8c` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x61ff8c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x61ff8c` | **INDIRECT** | `(ram, 0xd2105c, 4)` | `(ram, 0xd2105c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x61ffa0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x61ffa0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 17 | `0x61ffa8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 18 | `0x61ffb0` | **COPY** | `(ram, 0xd20ed8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x61ffb4` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x61ffb4` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x61ffb4` | **MULTIEQUAL** | `(ram, 0xd2105c, 4)` | `(ram, 0xd2105c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x61ffbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x61ffbc` | **COPY** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4)` | Direct copy/assignment of a value |
| 24 | `0x61ffbc` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 25 | `0x61ffbc` | **COPY** | `(ram, 0xd2105c, 4)` | `(ram, 0xd2105c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bLegalScreen | (register, 0x4000, 1) | ? | — | — | — | — |
| dont_reload | (register, 0x4008, 1) | ? | — | 213 | 213 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 42 | 53 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bLegalScreen | bool | 1 |
| dont_reload | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61ff50 | — |
| block_1 | BlockNode | B1 | 0x61ff6c | — |
| block_2 | BlockNode | B2 | 0x61ff70 | — |
| block_3 | BlockNode | B3 | 0x61ff7c | — |
| block_4 | BlockNode | B4 | 0x61ffb4 | — |
| stmt_0 | StmtNode | assignment | 0x61ff68 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0xd20ed8, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x61ff68 | 1 |
| expr_3 | ExprNode | None (ram, 0x61ffb4, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x61ff6c | 2 |
| expr_5 | ExprNode | None (ram, 0x61ff7c, 1), (unique, 0x1000001c, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x61ff6c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 1) (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | call | 0x61ff78 | 4 |
| expr_9 | ExprNode | None (ram, 0x61ffc0, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x61ff78 | 5 |
| expr_11 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61ff78 | 6 |
| expr_13 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x61ff78 | 7 |
| expr_15 | ExprNode | (ram, 0xd2105c, 4) (ram, 0xd2105c, 4), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61ff7c | 8 |
| expr_17 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x61ff7c | 9 |
| expr_19 | ExprNode | (ram, 0xd2105c, 4) (ram, 0xd2105c, 4), (ram, 0xd2105c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61ff88 | 10 |
| expr_21 | ExprNode | (ram, 0x986b48, 4) (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | call | 0x61ff8c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x328390, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x61ff8c | 12 |
| expr_25 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61ff8c | 13 |
| expr_27 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61ff8c | 14 |
| expr_29 | ExprNode | (ram, 0xd2105c, 4) (ram, 0xd2105c, 4), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61ffa0 | 15 |
| expr_31 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61ffa0 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x61ffa8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x61ffb0 | 18 |
| expr_37 | ExprNode | (ram, 0xd20ed8, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x61ffb4 | 19 |
| expr_39 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x61ffb4 | 20 |
| expr_41 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x61ffb4 | 21 |
| expr_43 | ExprNode | (ram, 0xd2105c, 4) (ram, 0xd2105c, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | return | 0x61ffbc | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x61ffbc | 23 |
| expr_47 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x61ffbc | 24 |
| expr_49 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x61ffbc | 25 |
| expr_51 | ExprNode | (ram, 0xd2105c, 4) (ram, 0xd2105c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61ff68 | (unique, 0x31300, 1) = bool_negate((ram, 0xd20ed8, 1)) | (unique, 0x31300, 1) | (ram, 0xd20ed8, 1) | inferred |
| 1 | 0x61ff68 | if ((unique, 0x31300, 1)) goto (ram, 0x61ffb4, 1) |  | (ram, 0x61ffb4, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x61ff6c | if ((unique, 0x1000001c, 1)) goto (ram, 0x61ff7c, 1) |  | (ram, 0x61ff7c, 1), (unique, 0x1000001c, 1) | inferred |
| 3 | 0x61ff6c | (unique, 0x1000001c, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x1000001c, 1) | (register, 0x4008, 1) | inferred |
| 4 | 0x61ff78 | (ram, 0x61ffc0, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x61ffc0, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 5 | 0x61ff78 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x22, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x22, 4) | inferred |
| 6 | 0x61ff78 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x22, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x22, 4) | inferred |
| 7 | 0x61ff78 | (ram, 0xd2105c, 4) = indirect((ram, 0xd2105c, 4), (const, 0x22, 4)) | (ram, 0xd2105c, 4) | (ram, 0xd2105c, 4), (const, 0x22, 4) | inferred |
| 8 | 0x61ff7c | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 9 | 0x61ff7c | (ram, 0xd2105c, 4) = phi((ram, 0xd2105c, 4), (ram, 0xd2105c, 4)) | (ram, 0xd2105c, 4) | (ram, 0xd2105c, 4), (ram, 0xd2105c, 4) | inferred |
| 10 | 0x61ff88 | (ram, 0x986b48, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x986b48, 4) | (const, 0xffffffff, 4) | inferred |
| 11 | 0x61ff8c | (register, 0x4000, 4) = (ram, 0x328390, 8)() | (register, 0x4000, 4) | (ram, 0x328390, 8) | inferred |
| 12 | 0x61ff8c | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x2a, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x2a, 4) | inferred |
| 13 | 0x61ff8c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x2a, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x2a, 4) | inferred |
| 14 | 0x61ff8c | (ram, 0xd2105c, 4) = indirect((ram, 0xd2105c, 4), (const, 0x2a, 4)) | (ram, 0xd2105c, 4) | (ram, 0xd2105c, 4), (const, 0x2a, 4) | inferred |
| 15 | 0x61ffa0 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x61ffa0 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 17 | 0x61ffa8 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 18 | 0x61ffb0 | (ram, 0xd20ed8, 1) = copy((const, 0x1, 1)) | (ram, 0xd20ed8, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x61ffb4 | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4) | inferred |
| 20 | 0x61ffb4 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 21 | 0x61ffb4 | (ram, 0xd2105c, 4) = phi((ram, 0xd2105c, 4), (register, 0x5000, 4)) | (ram, 0xd2105c, 4) | (ram, 0xd2105c, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x61ffbc | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x61ffbc | (ram, 0x986b48, 4) = copy((ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4) | inferred |
| 24 | 0x61ffbc | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 25 | 0x61ffbc | (ram, 0xd2105c, 4) = copy((ram, 0xd2105c, 4)) | (ram, 0xd2105c, 4) | (ram, 0xd2105c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x61ff50\n0x61ff68"]
    BB1["Block 1\n0x61ff6c\n0x61ff6c"]
    BB2["Block 2\n0x61ff70\n0x61ff78"]
    BB3["Block 3\n0x61ff7c\n0x61ffb0"]
    BB4["Block 4\n0x61ffb4\n0x61ffbc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61ff50 | 0x61ff68 | 0 | 2 |
| 1 | 0x61ff6c | 0x61ff6c | 1 | 2 |
| 2 | 0x61ff70 | 0x61ff78 | 1 | 1 |
| 3 | 0x61ff7c | 0x61ffb0 | 2 | 1 |
| 4 | 0x61ffb4 | 0x61ffbc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x61ff50\n0x61ff6b"]
    BB1["Block 1\n0x61ff6c\n0x61ff6f"]
    BB2["Block 2\n0x61ff70\n0x61ff7b"]
    BB3["Block 3\n0x61ff7c\n0x61ffb3"]
    BB4["Block 4\n0x61ffb4\n0x61ffbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61ff50 | 0x61ff6b | 7 |
| 1 | 0x61ff6c | 0x61ff6f | 1 |
| 2 | 0x61ff70 | 0x61ff7b | 3 |
| 3 | 0x61ff7c | 0x61ffb3 | 14 |
| 4 | 0x61ffb4 | 0x61ffbf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bLegalScreen | bool |
| parameter | dont_reload | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61ffc0, 8) |
| call_arg | callee: (ram, 0x328390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    LoadSplashes_callee["LoadSplashes"]
    Init -->|"call"| LoadSplashes_callee
    RsTimer_callee["RsTimer"]
    Init -->|"call"| RsTimer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadSplashes` | `CLoadingScreen` | `0x61ffc0` | `0x61ff78` | No | No |  |
| `RsTimer` | `—` | `0x328390` | `0x61ff8c` | No | Yes | RsTimer |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a1f0` | — | — | INDIRECTION | No | Yes |
| `0x8d6e88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CLoadingScreen::Init | CLoadingScreen | WRITE | Yes | Yes |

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

