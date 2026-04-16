# Function: `Destroy`

> **Qualified Name:** `ANDThreadData::Destroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4367a4` |
| **Signature** | `void Destroy(void * toDestroy)` |
| **Return Type** | `void` |
| **Namespace** | `ANDThreadData` |
| **Class** | `ANDThreadData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4367a4` .. `0x4367af` |

## Function Metadata

**Comment:**

ANDThread.cpp:24
DWARF DIE: 23dc68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4367a4
 * Qualified namespace: ANDThreadData
 * Class / struct (namespace): ANDThreadData
 * Signature: void Destroy(void * toDestroy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: void * | void
 */

/* ANDThread.cpp:24
   DWARF DIE: 23dc68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ANDThreadData::Destroy(void *toDestroy)

{
  if (toDestroy != (void *)0x0) {
    free(toDestroy);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4367a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x4367a4` | **CBRANCH** | `` | `(ram, 0x4367ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4367a8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x4367a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x4367ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toDestroy | (register, 0x4000, 8) | ? | — | 0 | 2 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toDestroy | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4367a4 | — |
| block_1 | BlockNode | B1 | 0x4367ac | — |
| block_2 | BlockNode | B2 | 0x4367a8 | — |
| stmt_0 | StmtNode | assignment | 0x4367a4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4367a4 | 1 |
| expr_3 | ExprNode | None (ram, 0x4367ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4367a8 | 2 |
| expr_5 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x4367a8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | return | 0x4367ac | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4367a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4367a4 | if ((unique, 0x31600, 1)) goto (ram, 0x4367ac, 1) |  | (ram, 0x4367ac, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4367a8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x4367a8 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x4367ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4367a4\n0x4367a4"]
    BB1["Block 1\n0x4367ac\n0x4367ac"]
    BB2["Block 2\n0x4367a8\n0x4367a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4367a4 | 0x4367a4 | 0 | 2 |
| 1 | 0x4367ac | 0x4367ac | 1 | 0 |
| 2 | 0x4367a8 | 0x4367a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4367a4\n0x4367a7"]
    BB1["Block 1\n0x4367a8\n0x4367ab"]
    BB2["Block 2\n0x4367ac\n0x4367af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4367a4 | 0x4367a7 | 1 |
| 1 | 0x4367a8 | 0x4367ab | 1 |
| 2 | 0x4367ac | 0x4367af | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toDestroy | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Destroy["Destroy"]
    free_callee["free"]
    Destroy -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4367a8` | No | Yes | free |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f8c0` | — | — | DATA | No | Yes |
| `0x86ddb0` | — | — | INDIRECTION | No | Yes |
| `0x8a1c50` | — | — | DATA | No | Yes |
| `0x41f5b0` | AND_ThreadInitialize | — | PARAM | No | Yes |
| `0x41f018` | NVEventAppMain | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4367ac` | ANDThreadData::Destroy | ANDThreadData::Destroy | ANDThreadData | CONDITIONAL_JUMP | No | Yes |

## Class Context: `ANDThreadData`

```mermaid
classDiagram
    class ANDThreadData {
        _func_uint_void_ptr * func
        void * functionData
        void * tlsData
        Destroy()
    }
    note "No inheritance relations found"
```

