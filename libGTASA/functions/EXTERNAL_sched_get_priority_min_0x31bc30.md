# Function: `sched_get_priority_min`

> **Qualified Name:** `<EXTERNAL>::sched_get_priority_min`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bc30` |
| **Signature** | `int sched_get_priority_min(int __algorithm)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bc30` .. `0x31bc3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bc30
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int sched_get_priority_min(int __algorithm)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sched_get_priority_min @ 0xe3e108 | <EXTERNAL>
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_min(int __algorithm)

{
  int iVar1;
  
  iVar1 = sched_get_priority_min(__algorithm);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bc3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e108, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31bc3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31bc3c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __algorithm | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __algorithm | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __algorithm | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bc30 | — |
| stmt_0 | StmtNode | call | 0x31bc3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e108, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31bc3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31bc3c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bc3c | (register, 0x4000, 4) = (ram, 0xe3e108, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0xe3e108, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31bc3c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31bc3c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bc30\n0x31bc3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bc30 | 0x31bc3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bc30\n0x31bc3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bc30 | 0x31bc3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __algorithm | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e108, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    sched_get_priority_min["sched_get_priority_min"]
    SetRTPriority_caller["SetRTPriority"]
    SetRTPriority_caller --> sched_get_priority_min
    OS_ThreadLaunch_caller["OS_ThreadLaunch"]
    OS_ThreadLaunch_caller --> sched_get_priority_min
    sched_get_priority_min_callee["sched_get_priority_min"]
    sched_get_priority_min -->|"call"| sched_get_priority_min_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRTPriority` | `—` | `0x41571c` |
| `OS_ThreadLaunch` | `—` | `0x421b78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sched_get_priority_min` | `<EXTERNAL>` | `0xe3e108` | `0x31bc3c` | No | Yes | sched_get_priority_min |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x415740` | SetRTPriority | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421c28` | OS_ThreadLaunch | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | <EXTERNAL>::sched_get_priority_min | <EXTERNAL> | DATA | Yes | Yes |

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

