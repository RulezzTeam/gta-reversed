# Function: `OS_ThreadIsRunning`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421e44` |
| **Signature** | `bool OS_ThreadIsRunning(OSThreadHandle thread)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x421e44` .. `0x421e57` |

## Function Metadata

**Comment:**

ANDThread.cpp:254
DWARF DIE: 23e08d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421e44
 * Signature: bool OS_ThreadIsRunning(OSThreadHandle thread)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: typedef OSThreadHandle void * | typedef OSThreadHandle void
 */

/* ANDThread.cpp:254
   DWARF DIE: 23e08d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool OS_ThreadIsRunning(OSThreadHandle thread)

{
  bool bVar1;
  
  bVar1 = false;
  if (thread != (OSThreadHandle)0x0) {
    bVar1 = *(char *)((long)thread + 0x69) != '\0';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421e44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x421e44` | **CBRANCH** | `` | `(ram, 0x421e54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x421e44` | **COPY** | `(unique, 0x10000005, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x421e48` | **INT_ADD** | `(unique, 0x10000015, 8)` | `(unique, 0x1000000d, 8), (const, 0x69, 8)` | Integer addition |
| 4 | `0x421e48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x421e48` | **CAST** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x421e48` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000015, 8)` | Type cast without changing bit representation |
| 7 | `0x421e4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x421e54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x421e54` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 10 | `0x421e54` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000005, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x10000005, 1) | ? | — | 42 | 43 | 1 |
| bVar1 | (register, 0x108, 1) | ? | — | 10 | 42 | 32 |
| bVar1 | (register, 0x4000, 1) | ? | — | 32 | 42 | 10 |
| thread | (register, 0x4000, 8) | ? | — | 0 | 44 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| thread | typedef OSThreadHandle void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x421e54 | COPY@0x421e54 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x421e44 | — |
| block_1 | BlockNode | B1 | 0x421e48 | — |
| block_2 | BlockNode | B2 | 0x421e54 | — |
| stmt_0 | StmtNode | assignment | 0x421e44 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x421e44 | 1 |
| expr_3 | ExprNode | None (ram, 0x421e54, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x421e44 | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x421e48 | 3 |
| expr_7 | ExprNode | (unique, 0x10000015, 8) (unique, 0x1000000d, 8), (const, 0x69, 8) | — | — |
| stmt_8 | StmtNode | load | 0x421e48 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x421e48 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x421e48 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000015, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x421e4c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | return | 0x421e54 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x421e54 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x421e54 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (unique, 0x10000005, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421e44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x421e44 | if ((unique, 0x31600, 1)) goto (ram, 0x421e54, 1) |  | (ram, 0x421e54, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x421e44 | (unique, 0x10000005, 1) = copy((const, 0x0, 1)) | (unique, 0x10000005, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x421e48 | (unique, 0x10000015, 8) = (unique, 0x1000000d, 8) + (const, 0x69, 8) | (unique, 0x10000015, 8) | (unique, 0x1000000d, 8), (const, 0x69, 8) | exact |
| 4 | 0x421e48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x421e48 | (unique, 0x1000000d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x421e48 | (unique, 0xbc00, 8) = cast((unique, 0x10000015, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000015, 8) | inferred |
| 7 | 0x421e4c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x421e54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x421e54 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 10 | 0x421e54 | (register, 0x4000, 1) = phi((unique, 0x10000005, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (unique, 0x10000005, 1), (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x421e44\n0x421e44"]
    BB1["Block 1\n0x421e48\n0x421e50"]
    BB2["Block 2\n0x421e54\n0x421e54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421e44 | 0x421e44 | 0 | 2 |
| 1 | 0x421e48 | 0x421e50 | 1 | 1 |
| 2 | 0x421e54 | 0x421e54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x421e44\n0x421e47"]
    BB1["Block 1\n0x421e48\n0x421e53"]
    BB2["Block 2\n0x421e54\n0x421e57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x421e44 | 0x421e47 | 1 |
| 1 | 0x421e48 | 0x421e53 | 3 |
| 2 | 0x421e54 | 0x421e57 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | thread | typedef OSThreadHandle void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ThreadIsRunning["OS_ThreadIsRunning"]
    OS_ThreadIsRunning_caller["OS_ThreadIsRunning"]
    OS_ThreadIsRunning_caller --> OS_ThreadIsRunning
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ThreadIsRunning` | `—` | `0x325360` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a60` | — | — | DATA | No | Yes |
| `0x32536c` | OS_ThreadIsRunning | — | COMPUTED_CALL | Yes | Yes |
| `0x86d318` | — | — | INDIRECTION | No | Yes |
| `0x8a1d50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x421e54` | OS_ThreadIsRunning | OS_ThreadIsRunning | — | CONDITIONAL_JUMP | No | Yes |
