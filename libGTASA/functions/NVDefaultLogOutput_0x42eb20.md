# Function: `NVDefaultLogOutput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42eb20` |
| **Signature** | `void NVDefaultLogOutput(char * inMessage)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x42eb20` .. `0x42eb73` |

## Function Metadata

**Comment:**

nv_log.cpp:193
DWARF DIE: 24b43e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42eb20
 * Signature: void NVDefaultLogOutput(char * inMessage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: printf @ 0x320c50 | <EXTERNAL>
 * CALLEE: fputs @ 0x31bba0 | <EXTERNAL>
 * CALLEE: fflush @ 0x32d620 | <EXTERNAL>
 * TYPE: char * | char
 */

/* nv_log.cpp:193
   DWARF DIE: 24b43e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NVDefaultLogOutput(char *inMessage)

{
  printf("%s",inMessage);
  if (g_NVLogFile != (void *)0x0) {
    fputs(inMessage,g_NVLogFile);
    fflush(g_NVLogFile);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42eb3c` | **CALL** | `` | `(ram, 0x320c50, 8), (unique, 0x1000001c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x42eb3c` | **INDIRECT** | `(ram, 0x9b8498, 8)` | `(ram, 0x9b8498, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x42eb3c` | **COPY** | `(unique, 0x1000001c, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 3 | `0x42eb4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b8498, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x42eb4c` | **CBRANCH** | `` | `(ram, 0x42eb68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x42eb54` | **CALL** | `` | `(ram, 0x31bba0, 8), (register, 0x4000, 8), (ram, 0x9b8498, 8)` | Direct function call |
| 6 | `0x42eb54` | **INDIRECT** | `(ram, 0x9b8498, 8)` | `(ram, 0x9b8498, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x42eb64` | **CALL** | `` | `(ram, 0x32d620, 8), (ram, 0x9b8498, 8)` | Direct function call |
| 8 | `0x42eb64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x42eb64` | **INDIRECT** | `(ram, 0x9b8498, 8)` | `(ram, 0x9b8498, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x42eb64` | **COPY** | `(ram, 0x9b8498, 8)` | `(ram, 0x9b8498, 8)` | Direct copy/assignment of a value |
| 11 | `0x42eb70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x42eb70` | **COPY** | `(ram, 0x9b8498, 8)` | `(ram, 0x9b8498, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| inMessage | (register, 0x4000, 8) | ? | — | 30 | 40 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inMessage | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42eb20 | — |
| block_1 | BlockNode | B1 | 0x42eb68 | — |
| block_2 | BlockNode | B2 | 0x42eb50 | — |
| stmt_0 | StmtNode | call | 0x42eb3c | 0 |
| expr_1 | ExprNode | None (ram, 0x320c50, 8), (unique, 0x1000001c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42eb3c | 1 |
| expr_3 | ExprNode | (ram, 0x9b8498, 8) (ram, 0x9b8498, 8), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x42eb3c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (const, 0x8362cc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42eb4c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b8498, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x42eb4c | 4 |
| expr_9 | ExprNode | None (ram, 0x42eb68, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x42eb54 | 5 |
| expr_11 | ExprNode | None (ram, 0x31bba0, 8), (register, 0x4000, 8), (ram, 0x9b8498, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42eb54 | 6 |
| expr_13 | ExprNode | (ram, 0x9b8498, 8) (ram, 0x9b8498, 8), (const, 0x28, 4) | — | — |
| stmt_14 | StmtNode | call | 0x42eb64 | 7 |
| expr_15 | ExprNode | None (ram, 0x32d620, 8), (ram, 0x9b8498, 8) | — | — |
| stmt_16 | StmtNode | return | 0x42eb64 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x42eb64 | 9 |
| expr_19 | ExprNode | (ram, 0x9b8498, 8) (ram, 0x9b8498, 8), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42eb64 | 10 |
| expr_21 | ExprNode | (ram, 0x9b8498, 8) (ram, 0x9b8498, 8) | — | — |
| stmt_22 | StmtNode | return | 0x42eb70 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x42eb70 | 12 |
| expr_25 | ExprNode | (ram, 0x9b8498, 8) (ram, 0x9b8498, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42eb3c | (ram, 0x320c50, 8)((unique, 0x1000001c, 8), (register, 0x4000, 8)) |  | (ram, 0x320c50, 8), (unique, 0x1000001c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x42eb3c | (ram, 0x9b8498, 8) = indirect((ram, 0x9b8498, 8), (const, 0x1e, 4)) | (ram, 0x9b8498, 8) | (ram, 0x9b8498, 8), (const, 0x1e, 4) | inferred |
| 2 | 0x42eb3c | (unique, 0x1000001c, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x1000001c, 8) | (const, 0x8362cc, 8) | inferred |
| 3 | 0x42eb4c | (unique, 0x31600, 1) = int_notequal((ram, 0x9b8498, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b8498, 8), (const, 0x0, 8) | inferred |
| 4 | 0x42eb4c | if ((unique, 0x31600, 1)) goto (ram, 0x42eb68, 1) |  | (ram, 0x42eb68, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x42eb54 | (ram, 0x31bba0, 8)((register, 0x4000, 8), (ram, 0x9b8498, 8)) |  | (ram, 0x31bba0, 8), (register, 0x4000, 8), (ram, 0x9b8498, 8) | inferred |
| 6 | 0x42eb54 | (ram, 0x9b8498, 8) = indirect((ram, 0x9b8498, 8), (const, 0x28, 4)) | (ram, 0x9b8498, 8) | (ram, 0x9b8498, 8), (const, 0x28, 4) | inferred |
| 7 | 0x42eb64 | (ram, 0x32d620, 8)((ram, 0x9b8498, 8)) |  | (ram, 0x32d620, 8), (ram, 0x9b8498, 8) | inferred |
| 8 | 0x42eb64 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x42eb64 | (ram, 0x9b8498, 8) = indirect((ram, 0x9b8498, 8), (const, 0x38, 4)) | (ram, 0x9b8498, 8) | (ram, 0x9b8498, 8), (const, 0x38, 4) | inferred |
| 10 | 0x42eb64 | (ram, 0x9b8498, 8) = copy((ram, 0x9b8498, 8)) | (ram, 0x9b8498, 8) | (ram, 0x9b8498, 8) | inferred |
| 11 | 0x42eb70 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x42eb70 | (ram, 0x9b8498, 8) = copy((ram, 0x9b8498, 8)) | (ram, 0x9b8498, 8) | (ram, 0x9b8498, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x42eb20\n0x42eb4c"]
    BB1["Block 1\n0x42eb68\n0x42eb70"]
    BB2["Block 2\n0x42eb50\n0x42eb64"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42eb20 | 0x42eb4c | 0 | 2 |
| 1 | 0x42eb68 | 0x42eb70 | 1 | 0 |
| 2 | 0x42eb50 | 0x42eb64 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x42eb20\n0x42eb3b"]
    BB1["Block 1\n0x42eb3c\n0x42eb4f"]
    BB2["Block 2\n0x42eb50\n0x42eb67"]
    BB3["Block 3\n0x42eb68\n0x42eb73"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42eb20 | 0x42eb3b | 7 |
| 1 | 0x42eb3c | 0x42eb4f | 5 |
| 2 | 0x42eb50 | 0x42eb67 | 6 |
| 3 | 0x42eb68 | 0x42eb73 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inMessage | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320c50, 8) |
| call_arg | callee: (ram, 0x31bba0, 8) |
| call_arg | callee: (ram, 0x32d620, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NVDefaultLogOutput["NVDefaultLogOutput"]
    NVDefaultLogMessage_caller["NVDefaultLogMessage"]
    NVDefaultLogMessage_caller --> NVDefaultLogOutput
    printf_callee["printf"]
    NVDefaultLogOutput -->|"call"| printf_callee
    fputs_callee["fputs"]
    NVDefaultLogOutput -->|"call"| fputs_callee
    fflush_callee["fflush"]
    NVDefaultLogOutput -->|"call"| fflush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVDefaultLogMessage` | `—` | `0x42ea04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `printf` | `<EXTERNAL>` | `0x320c50` | `0x42eb3c` | No | Yes | printf |
| `fputs` | `<EXTERNAL>` | `0x31bba0` | `0x42eb54` | No | Yes | fputs |
| `fflush` | `<EXTERNAL>` | `0x32d620` | `0x42eb64` | No | Yes | fflush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95dcc0` | — | — | DATA | No | Yes |
| `0x86d930` | — | — | INDIRECTION | No | Yes |
| `0x8a3748` | — | — | DATA | No | Yes |
| `0x42eb04` | NVDefaultLogMessage | — | COMPUTED_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | NVDefaultLogOutput | — | WRITE | Yes | Yes |
