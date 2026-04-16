# Function: `OS_SetFilePathOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b65c` |
| **Signature** | `void OS_SetFilePathOffset(char * offset)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x41b65c` .. `0x41b69b` |

## Function Metadata

**Comment:**

ANDFile.cpp:228
DWARF DIE: 2370c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41b65c
 * Signature: void OS_SetFilePathOffset(char * offset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * TYPE: char * | char
 */

/* ANDFile.cpp:228
   DWARF DIE: 2370c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_SetFilePathOffset(char *offset)

{
  if (BasePath != (char *)0x0) {
    free(BasePath);
  }
  BasePath = strdup(offset);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b678` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4690, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x41b678` | **CBRANCH** | `` | `(ram, 0x41b684, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x41b680` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b4690, 8)` | Direct function call |
| 3 | `0x41b680` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41b684` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x41b688` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x41b688` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41b690` | **COPY** | `(ram, 0x9b4690, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x41b698` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x41b698` | **COPY** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offset | (register, 0x4000, 8) | ? | — | 32 | 32 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offset | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41b65c | — |
| block_1 | BlockNode | B1 | 0x41b67c | — |
| block_2 | BlockNode | B2 | 0x41b684 | — |
| stmt_0 | StmtNode | assignment | 0x41b678 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4690, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x41b678 | 1 |
| expr_3 | ExprNode | None (ram, 0x41b684, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x41b680 | 2 |
| expr_5 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b4690, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41b680 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41b684 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | — | — |
| stmt_10 | StmtNode | call | 0x41b688 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41b688 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41b690 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4690, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x41b698 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41b698 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41b678 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b4690, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4690, 8), (const, 0x0, 8) | inferred |
| 1 | 0x41b678 | if ((unique, 0x31600, 1)) goto (ram, 0x41b684, 1) |  | (ram, 0x41b684, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x41b680 | (ram, 0x32dd10, 8)((ram, 0x9b4690, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b4690, 8) | inferred |
| 3 | 0x41b680 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x1d, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x1d, 4) | inferred |
| 4 | 0x41b684 | (ram, 0x9b4690, 8) = phi((ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | inferred |
| 5 | 0x41b688 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x41b688 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x20, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x20, 4) | inferred |
| 7 | 0x41b690 | (ram, 0x9b4690, 8) = copy((register, 0x4000, 8)) | (ram, 0x9b4690, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x41b698 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x41b698 | (ram, 0x9b4690, 8) = copy((ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x41b65c\n0x41b678"]
    BB1["Block 1\n0x41b67c\n0x41b680"]
    BB2["Block 2\n0x41b684\n0x41b698"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b65c | 0x41b678 | 0 | 2 |
| 1 | 0x41b67c | 0x41b680 | 1 | 1 |
| 2 | 0x41b684 | 0x41b698 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x41b65c\n0x41b67b"]
    BB1["Block 1\n0x41b67c\n0x41b683"]
    BB2["Block 2\n0x41b684\n0x41b69b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41b65c | 0x41b67b | 8 |
| 1 | 0x41b67c | 0x41b683 | 2 |
| 2 | 0x41b684 | 0x41b69b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offset | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_SetFilePathOffset["OS_SetFilePathOffset"]
    free_callee["free"]
    OS_SetFilePathOffset -->|"call"| free_callee
    strdup_callee["strdup"]
    OS_SetFilePathOffset -->|"call"| strdup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41b680` | No | Yes | free |
| `strdup` | `—` | `0x31a9a0` | `0x41b688` | No | Yes | strdup |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ce88` | — | — | INDIRECTION | No | Yes |
| `0x8a0a08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OS_SetFilePathOffset | — | WRITE | Yes | Yes |
