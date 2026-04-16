# Function: `time`

> **Qualified Name:** `<EXTERNAL>::time`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319150` |
| **Signature** | `time_t time(time_t * __timer)` |
| **Return Type** | `typedef time_t __time_t` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319150` .. `0x31915f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319150
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: time_t time(time_t * __timer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: time @ 0xe3e010 | <EXTERNAL>
 * TYPE: time_t * | time_t
 * TYPE: typedef time_t __time_t | typedef time_t __time_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = time(__timer);
  return tVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31915c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e010, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31915c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __timer | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| tVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __timer | time_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __timer | time_t * | (register, 0x4000, 8) |
| tVar1 | typedef time_t __time_t | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319150 | — |
| stmt_0 | StmtNode | call | 0x31915c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e010, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31915c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31915c | (register, 0x4000, 8) = (ram, 0xe3e010, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0xe3e010, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31915c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319150\n0x31915c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319150 | 0x31915c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319150\n0x31915f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319150 | 0x31915f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __timer | time_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    time["time"]
    _rwgetcurrenttime_caller["_rwgetcurrenttime"]
    _rwgetcurrenttime_caller --> time
    time_callee["time"]
    time -->|"call"| time_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwgetcurrenttime` | `—` | `0x354a8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `time` | `<EXTERNAL>` | `0xe3e010` | `0x31915c` | No | Yes | time |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x354aac` | _rwgetcurrenttime | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | <EXTERNAL>::time | <EXTERNAL> | DATA | Yes | Yes |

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

