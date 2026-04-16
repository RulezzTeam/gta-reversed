# Function: `OS_ThreadWait`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421e58` |
| **Signature** | `void OS_ThreadWait(OSThreadHandle untilFinished)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x421e58` .. `0x421e6b` |

## Function Metadata

**Comment:**

ANDThread.cpp:266
DWARF DIE: 23e0ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421e58
 * Signature: void OS_ThreadWait(OSThreadHandle untilFinished)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_join @ 0x325030 | <EXTERNAL>
 * TYPE: typedef OSThreadHandle void * | typedef OSThreadHandle void
 */

/* ANDThread.cpp:266
   DWARF DIE: 23e0ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void OS_ThreadWait(OSThreadHandle untilFinished)

{
  if (untilFinished != (OSThreadHandle)0x0) {
    pthread_join(*(pthread_t *)((long)untilFinished + 0x28),(void **)0x0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421e58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x421e58` | **CBRANCH** | `` | `(ram, 0x421e68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x421e5c` | **INT_ADD** | `(unique, 0x10000012, 8)` | `(unique, 0x1000000a, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x421e5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x421e5c` | **CAST** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x421e5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 6 | `0x421e64` | **CALL** | `` | `(ram, 0x325030, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 7 | `0x421e64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x421e68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| untilFinished | (register, 0x4000, 8) | ? | — | 0 | 19 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| untilFinished | typedef OSThreadHandle void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x421e58 | — |
| block_1 | BlockNode | B1 | 0x421e68 | — |
| block_2 | BlockNode | B2 | 0x421e5c | — |
| stmt_0 | StmtNode | assignment | 0x421e58 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x421e58 | 1 |
| expr_3 | ExprNode | None (ram, 0x421e68, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x421e5c | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (unique, 0x1000000a, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x421e5c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x421e5c | 4 |
| expr_9 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x421e5c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000012, 8) | — | — |
| stmt_12 | StmtNode | call | 0x421e64 | 6 |
| expr_13 | ExprNode | None (ram, 0x325030, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | return | 0x421e64 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x421e68 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421e58 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x421e58 | if ((unique, 0x31600, 1)) goto (ram, 0x421e68, 1) |  | (ram, 0x421e68, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x421e5c | (unique, 0x10000012, 8) = (unique, 0x1000000a, 8) + (const, 0x28, 8) | (unique, 0x10000012, 8) | (unique, 0x1000000a, 8), (const, 0x28, 8) | exact |
| 3 | 0x421e5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x421e5c | (unique, 0x1000000a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x421e5c | (unique, 0xc200, 8) = cast((unique, 0x10000012, 8)) | (unique, 0xc200, 8) | (unique, 0x10000012, 8) | inferred |
| 6 | 0x421e64 | (ram, 0x325030, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325030, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x421e64 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x421e68 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x421e58\n0x421e58"]
    BB1["Block 1\n0x421e68\n0x421e68"]
    BB2["Block 2\n0x421e5c\n0x421e64"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421e58 | 0x421e58 | 0 | 2 |
| 1 | 0x421e68 | 0x421e68 | 1 | 0 |
| 2 | 0x421e5c | 0x421e64 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x421e58\n0x421e5b"]
    BB1["Block 1\n0x421e5c\n0x421e67"]
    BB2["Block 2\n0x421e68\n0x421e6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x421e58 | 0x421e5b | 1 |
| 1 | 0x421e5c | 0x421e67 | 3 |
| 2 | 0x421e68 | 0x421e6b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | untilFinished | typedef OSThreadHandle void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325030, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ThreadWait["OS_ThreadWait"]
    OS_ThreadWait_caller["OS_ThreadWait"]
    OS_ThreadWait_caller --> OS_ThreadWait
    pthread_join_callee["pthread_join"]
    OS_ThreadWait -->|"call"| pthread_join_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ThreadWait` | `—` | `0x3262f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_join` | `<EXTERNAL>` | `0x325030` | `0x421e64` | No | Yes | pthread_join |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944228` | — | — | DATA | No | Yes |
| `0x3262fc` | OS_ThreadWait | — | COMPUTED_CALL | Yes | Yes |
| `0x86d320` | — | — | INDIRECTION | No | Yes |
| `0x8a1d68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x421e68` | OS_ThreadWait | OS_ThreadWait | — | CONDITIONAL_JUMP | No | Yes |
