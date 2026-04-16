# Function: `__atexit_handler_wrapper`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339f68` |
| **Signature** | `undefined __atexit_handler_wrapper(undefined * param_1)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x339f68` .. `0x339f7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339f68
 * Signature: undefined __atexit_handler_wrapper(undefined * param_1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x1000000a, 8) | (global)
 * TYPE: undefined * | undefined
 */

void __atexit_handler_wrapper(undefined *param_1)

{
  if (param_1 != (undefined *)0x0) {
    (*(code *)param_1)();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x339f70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x339f70` | **CBRANCH** | `` | `(ram, 0x339f78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x339f74` | **CALLIND** | `` | `(unique, 0x1000000a, 8)` | Indirect (virtual/computed) function call |
| 3 | `0x339f74` | **CAST** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x339f7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param_1 | (register, 0x4000, 8) | ? | — | 7 | 33 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param_1 | undefined * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x339f68 | — |
| block_1 | BlockNode | B1 | 0x339f74 | — |
| block_2 | BlockNode | B2 | 0x339f78 | — |
| stmt_0 | StmtNode | assignment | 0x339f70 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x339f70 | 1 |
| expr_3 | ExprNode | None (ram, 0x339f78, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x339f74 | 2 |
| expr_5 | ExprNode | None (unique, 0x1000000a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x339f74 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | return | 0x339f7c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339f70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x339f70 | if ((unique, 0x31600, 1)) goto (ram, 0x339f78, 1) |  | (ram, 0x339f78, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x339f74 | (unique, 0x1000000a, 8)() |  | (unique, 0x1000000a, 8) | inferred |
| 3 | 0x339f74 | (unique, 0x1000000a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x339f7c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x339f68\n0x339f70"]
    BB1["Block 1\n0x339f74\n0x339f74"]
    BB2["Block 2\n0x339f78\n0x339f7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339f68 | 0x339f70 | 0 | 2 |
| 1 | 0x339f74 | 0x339f74 | 1 | 1 |
| 2 | 0x339f78 | 0x339f7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x339f68\n0x339f73"]
    BB1["Block 1\n0x339f74\n0x339f77"]
    BB2["Block 2\n0x339f78\n0x339f7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339f68 | 0x339f73 | 3 |
| 1 | 0x339f74 | 0x339f77 | 1 |
| 2 | 0x339f78 | 0x339f7f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x1000000a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __atexit_handler_wrapper["__atexit_handler_wrapper"]
    None_callee[""]
    __atexit_handler_wrapper --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x1000000a, 8)` | `—` | `(unique, 0x1000000a, 8)` | `0x339f74` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x339f90` | atexit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | __atexit_handler_wrapper | — | WRITE | Yes | Yes |
