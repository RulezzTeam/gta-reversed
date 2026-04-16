# Function: `SetLoadingBarMsg`

> **Qualified Name:** `CLoadingScreen::SetLoadingBarMsg`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620ab4` |
| **Signature** | `void SetLoadingBarMsg(char * pMsg, char * pMsg2)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x620ab4` .. `0x620b17` |

## Function Metadata

**Comment:**

loadingscreen.cpp:910
DWARF DIE: b14cdc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x620ab4
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void SetLoadingBarMsg(char * pMsg, char * pMsg2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * TYPE: char * | char
 */

/* loadingscreen.cpp:910
   DWARF DIE: b14cdc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLoadingScreen::SetLoadingBarMsg(char *pMsg,char *pMsg2)

{
  if (pMsg == (char *)0x0) {
    m_LoadingGxtMsg1[0] = 0;
  }
  else {
    AsciiToGxtChar((Char *)pMsg,m_LoadingGxtMsg1);
  }
  if (pMsg2 != (char *)0x0) {
    AsciiToGxtChar((Char *)pMsg2,m_LoadingGxtMsg2);
    return;
  }
  m_LoadingGxtMsg2[0] = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x620ac4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x620ac4` | **CBRANCH** | `` | `(ram, 0x620af0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x620ad0` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000025, 8), (unique, 0x10000015, 8)` | Direct function call |
| 3 | `0x620ad0` | **INDIRECT** | `(ram, 0xd20f10, 2)` | `(ram, 0xd20f10, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x620ad0` | **INDIRECT** | `(ram, 0xd20fb0, 2)` | `(ram, 0xd20fb0, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x620ad0` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xd20f10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x620ad0` | **CAST** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x620aec` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x1000002d, 8), (unique, 0x1000001d, 8)` | Direct function call |
| 8 | `0x620aec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x620aec` | **INDIRECT** | `(ram, 0xd20f10, 2)` | `(ram, 0xd20f10, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x620aec` | **COPY** | `(ram, 0xd20f10, 2)` | `(ram, 0xd20f10, 2)` | Direct copy/assignment of a value |
| 11 | `0x620aec` | **INDIRECT** | `(ram, 0xd20fb0, 2)` | `(ram, 0xd20fb0, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x620aec` | **COPY** | `(ram, 0xd20fb0, 2)` | `(ram, 0xd20fb0, 2)` | Direct copy/assignment of a value |
| 13 | `0x620aec` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xd20fb0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x620aec` | **CAST** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x620af8` | **COPY** | `(ram, 0xd20f10, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 16 | `0x620afc` | **INT_NOTEQUAL** | `(unique, 0x10000013, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x620afc` | **CBRANCH** | `` | `(ram, 0x620ad8, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| 18 | `0x620afc` | **MULTIEQUAL** | `(ram, 0xd20f10, 2)` | `(ram, 0xd20f10, 2), (ram, 0xd20f10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x620afc` | **MULTIEQUAL** | `(ram, 0xd20fb0, 2)` | `(ram, 0xd20fb0, 2), (ram, 0xd20fb0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x620b08` | **COPY** | `(ram, 0xd20fb0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 21 | `0x620b14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x620b14` | **COPY** | `(ram, 0xd20f10, 2)` | `(ram, 0xd20f10, 2)` | Direct copy/assignment of a value |
| 23 | `0x620b14` | **COPY** | `(ram, 0xd20fb0, 2)` | `(ram, 0xd20fb0, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMsg2 | (register, 0x4008, 8) | ? | — | 66 | 148 | 82 |
| pMsg | (register, 0x4000, 8) | ? | — | 17 | 147 | 130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMsg2 | char * | 1 |
| pMsg | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x620ab4 | — |
| block_1 | BlockNode | B1 | 0x620af0 | — |
| block_2 | BlockNode | B2 | 0x620ac8 | — |
| block_3 | BlockNode | B3 | 0x620afc | — |
| block_4 | BlockNode | B4 | 0x620b00 | — |
| block_5 | BlockNode | B5 | 0x620ad8 | — |
| stmt_0 | StmtNode | assignment | 0x620ac4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x620ac4 | 1 |
| expr_3 | ExprNode | None (ram, 0x620af0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x620ad0 | 2 |
| expr_5 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000025, 8), (unique, 0x10000015, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x620ad0 | 3 |
| expr_7 | ExprNode | (ram, 0xd20f10, 2) (ram, 0xd20f10, 2), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x620ad0 | 4 |
| expr_9 | ExprNode | (ram, 0xd20fb0, 2) (ram, 0xd20fb0, 2), (const, 0x17, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x620ad0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xd20f10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x620ad0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x620aec | 7 |
| expr_15 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x1000002d, 8), (unique, 0x1000001d, 8) | — | — |
| stmt_16 | StmtNode | return | 0x620aec | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x620aec | 9 |
| expr_19 | ExprNode | (ram, 0xd20f10, 2) (ram, 0xd20f10, 2), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x620aec | 10 |
| expr_21 | ExprNode | (ram, 0xd20f10, 2) (ram, 0xd20f10, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x620aec | 11 |
| expr_23 | ExprNode | (ram, 0xd20fb0, 2) (ram, 0xd20fb0, 2), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x620aec | 12 |
| expr_25 | ExprNode | (ram, 0xd20fb0, 2) (ram, 0xd20fb0, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x620aec | 13 |
| expr_27 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xd20fb0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x620aec | 14 |
| expr_29 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x620af8 | 15 |
| expr_31 | ExprNode | (ram, 0xd20f10, 2) (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x620afc | 16 |
| expr_33 | ExprNode | (unique, 0x10000013, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x620afc | 17 |
| expr_35 | ExprNode | None (ram, 0x620ad8, 1), (unique, 0x10000013, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x620afc | 18 |
| expr_37 | ExprNode | (ram, 0xd20f10, 2) (ram, 0xd20f10, 2), (ram, 0xd20f10, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x620afc | 19 |
| expr_39 | ExprNode | (ram, 0xd20fb0, 2) (ram, 0xd20fb0, 2), (ram, 0xd20fb0, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x620b08 | 20 |
| expr_41 | ExprNode | (ram, 0xd20fb0, 2) (const, 0x0, 2) | — | — |
| stmt_42 | StmtNode | return | 0x620b14 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x620b14 | 22 |
| expr_45 | ExprNode | (ram, 0xd20f10, 2) (ram, 0xd20f10, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x620b14 | 23 |
| expr_47 | ExprNode | (ram, 0xd20fb0, 2) (ram, 0xd20fb0, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x620ac4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x620ac4 | if ((unique, 0x31600, 1)) goto (ram, 0x620af0, 1) |  | (ram, 0x620af0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x620ad0 | (ram, 0x325eb0, 8)((unique, 0x10000025, 8), (unique, 0x10000015, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000025, 8), (unique, 0x10000015, 8) | inferred |
| 3 | 0x620ad0 | (ram, 0xd20f10, 2) = indirect((ram, 0xd20f10, 2), (const, 0x17, 4)) | (ram, 0xd20f10, 2) | (ram, 0xd20f10, 2), (const, 0x17, 4) | inferred |
| 4 | 0x620ad0 | (ram, 0xd20fb0, 2) = indirect((ram, 0xd20fb0, 2), (const, 0x17, 4)) | (ram, 0xd20fb0, 2) | (ram, 0xd20fb0, 2), (const, 0x17, 4) | inferred |
| 5 | 0x620ad0 | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xd20f10, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xd20f10, 8) | inferred |
| 6 | 0x620ad0 | (unique, 0x10000025, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x620aec | (ram, 0x325eb0, 8)((unique, 0x1000002d, 8), (unique, 0x1000001d, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x1000002d, 8), (unique, 0x1000001d, 8) | inferred |
| 8 | 0x620aec | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x620aec | (ram, 0xd20f10, 2) = indirect((ram, 0xd20f10, 2), (const, 0x27, 4)) | (ram, 0xd20f10, 2) | (ram, 0xd20f10, 2), (const, 0x27, 4) | inferred |
| 10 | 0x620aec | (ram, 0xd20f10, 2) = copy((ram, 0xd20f10, 2)) | (ram, 0xd20f10, 2) | (ram, 0xd20f10, 2) | inferred |
| 11 | 0x620aec | (ram, 0xd20fb0, 2) = indirect((ram, 0xd20fb0, 2), (const, 0x27, 4)) | (ram, 0xd20fb0, 2) | (ram, 0xd20fb0, 2), (const, 0x27, 4) | inferred |
| 12 | 0x620aec | (ram, 0xd20fb0, 2) = copy((ram, 0xd20fb0, 2)) | (ram, 0xd20fb0, 2) | (ram, 0xd20fb0, 2) | inferred |
| 13 | 0x620aec | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xd20fb0, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xd20fb0, 8) | inferred |
| 14 | 0x620aec | (unique, 0x1000002d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x620af8 | (ram, 0xd20f10, 2) = copy((const, 0x0, 2)) | (ram, 0xd20f10, 2) | (const, 0x0, 2) | inferred |
| 16 | 0x620afc | (unique, 0x10000013, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000013, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x620afc | if ((unique, 0x10000013, 1)) goto (ram, 0x620ad8, 1) |  | (ram, 0x620ad8, 1), (unique, 0x10000013, 1) | inferred |
| 18 | 0x620afc | (ram, 0xd20f10, 2) = phi((ram, 0xd20f10, 2), (ram, 0xd20f10, 2)) | (ram, 0xd20f10, 2) | (ram, 0xd20f10, 2), (ram, 0xd20f10, 2) | inferred |
| 19 | 0x620afc | (ram, 0xd20fb0, 2) = phi((ram, 0xd20fb0, 2), (ram, 0xd20fb0, 2)) | (ram, 0xd20fb0, 2) | (ram, 0xd20fb0, 2), (ram, 0xd20fb0, 2) | inferred |
| 20 | 0x620b08 | (ram, 0xd20fb0, 2) = copy((const, 0x0, 2)) | (ram, 0xd20fb0, 2) | (const, 0x0, 2) | inferred |
| 21 | 0x620b14 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x620b14 | (ram, 0xd20f10, 2) = copy((ram, 0xd20f10, 2)) | (ram, 0xd20f10, 2) | (ram, 0xd20f10, 2) | inferred |
| 23 | 0x620b14 | (ram, 0xd20fb0, 2) = copy((ram, 0xd20fb0, 2)) | (ram, 0xd20fb0, 2) | (ram, 0xd20fb0, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x620ab4\n0x620ac4"]
    BB1["Block 1\n0x620af0\n0x620afc"]
    BB2["Block 2\n0x620ac8\n0x620ad4"]
    BB3["Block 3\n0x620afc\n0x620afc"]
    BB4["Block 4\n0x620b00\n0x620b14"]
    BB5["Block 5\n0x620ad8\n0x620aec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620ab4 | 0x620ac4 | 0 | 2 |
| 1 | 0x620af0 | 0x620afc | 1 | 1 |
| 2 | 0x620ac8 | 0x620ad4 | 1 | 1 |
| 3 | 0x620afc | 0x620afc | 2 | 2 |
| 4 | 0x620b00 | 0x620b14 | 1 | 0 |
| 5 | 0x620ad8 | 0x620aec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x620ab4\n0x620ac7"]
    BB1["Block 1\n0x620ac8\n0x620ad7"]
    BB2["Block 2\n0x620ad8\n0x620aef"]
    BB3["Block 3\n0x620af0\n0x620aff"]
    BB4["Block 4\n0x620b00\n0x620b17"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x620ab4 | 0x620ac7 | 5 |
| 1 | 0x620ac8 | 0x620ad7 | 4 |
| 2 | 0x620ad8 | 0x620aef | 6 |
| 3 | 0x620af0 | 0x620aff | 4 |
| 4 | 0x620b00 | 0x620b17 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMsg2 | char * |
| parameter | pMsg | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLoadingBarMsg["SetLoadingBarMsg"]
    SetLoadingBarMsg_caller["SetLoadingBarMsg"]
    SetLoadingBarMsg_caller --> SetLoadingBarMsg
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    SetLoadingBarMsg -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    SetLoadingBarMsg -->|"call"| AsciiToGxtChar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLoadingBarMsg` | `CLoadingScreen` | `0x325390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x620ad0` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x620aec` | No | Yes | AsciiToGxtChar |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a78` | — | — | DATA | No | Yes |
| `0x32539c` | CLoadingScreen::SetLoadingBarMsg | CLoadingScreen | COMPUTED_CALL | Yes | Yes |
| `0x87a270` | — | — | INDIRECTION | No | Yes |
| `0x8d7090` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CLoadingScreen::SetLoadingBarMsg | CLoadingScreen | WRITE | Yes | Yes |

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

