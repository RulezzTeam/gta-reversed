# Function: `gmtime`

> **Qualified Name:** `<EXTERNAL>::gmtime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325bb0` |
| **Signature** | `tm * gmtime(time_t * __timer)` |
| **Return Type** | `tm *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325bb0` .. `0x325bbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325bb0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: tm * gmtime(time_t * __timer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gmtime @ 0xe3e458 | <EXTERNAL>
 * TYPE: time_t * | time_t
 * TYPE: tm * | tm
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = gmtime(__timer);
  return ptVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325bbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e458, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x325bbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __timer | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ptVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __timer | time_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __timer | time_t * | (register, 0x4000, 8) |
| ptVar1 | tm * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325bb0 | — |
| stmt_0 | StmtNode | call | 0x325bbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e458, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325bbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325bbc | (register, 0x4000, 8) = (ram, 0xe3e458, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0xe3e458, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x325bbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325bb0\n0x325bbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325bb0 | 0x325bbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325bb0\n0x325bbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325bb0 | 0x325bbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __timer | time_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e458, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    gmtime["gmtime"]
    png_convert_from_time_t_caller["png_convert_from_time_t"]
    png_convert_from_time_t_caller --> gmtime
    gmtime_callee["gmtime"]
    gmtime -->|"call"| gmtime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_convert_from_time_t` | `—` | `0x3a60ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gmtime` | `<EXTERNAL>` | `0xe3e458` | `0x325bbc` | No | Yes | gmtime |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a6104` | png_convert_from_time_t | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | <EXTERNAL>::gmtime | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

