# Function: `localtime_r`

> **Qualified Name:** `<EXTERNAL>::localtime_r`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ea90` |
| **Signature** | `tm * localtime_r(time_t * __timer, tm * __tp)` |
| **Return Type** | `tm *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ea90` .. `0x32ea9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ea90
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: tm * localtime_r(time_t * __timer, tm * __tp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: localtime_r @ 0xe3e790 | <EXTERNAL>
 * TYPE: time_t * | time_t
 * TYPE: tm * | tm
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime_r(time_t *__timer,tm *__tp)

{
  tm *ptVar1;
  
  ptVar1 = localtime_r(__timer,__tp);
  return ptVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ea9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e790, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32ea9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __timer | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __tp | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| ptVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __timer | time_t * | 1 |
| __tp | tm * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __timer | time_t * | (register, 0x4000, 8) |
| ptVar1 | tm * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ea90 | — |
| stmt_0 | StmtNode | call | 0x32ea9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e790, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ea9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ea9c | (register, 0x4000, 8) = (ram, 0xe3e790, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0xe3e790, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32ea9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ea90\n0x32ea9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ea90 | 0x32ea9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ea90\n0x32ea9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ea90 | 0x32ea9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __timer | time_t * |
| parameter | __tp | tm * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e790, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    localtime_r["localtime_r"]
    OS_GetDateTime_caller["OS_GetDateTime"]
    OS_GetDateTime_caller --> localtime_r
    localtime_r_callee["localtime_r"]
    localtime_r -->|"call"| localtime_r_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_GetDateTime` | `—` | `0x422028` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `localtime_r` | `<EXTERNAL>` | `0xe3e790` | `0x32ea9c` | No | Yes | localtime_r |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x422058` | OS_GetDateTime | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | <EXTERNAL>::localtime_r | <EXTERNAL> | DATA | Yes | Yes |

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

