# Function: `nanosleep`

> **Qualified Name:** `<EXTERNAL>::nanosleep`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325000` |
| **Signature** | `int nanosleep(timespec * __requested_time, timespec * __remaining)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325000` .. `0x32500f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325000
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int nanosleep(timespec * __requested_time, timespec * __remaining)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: nanosleep @ 0xe3e400 | <EXTERNAL>
 * TYPE: timespec * | timespec
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
  int iVar1;
  
  iVar1 = nanosleep(__requested_time,__remaining);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32500c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e400, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32500c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32500c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __requested_time | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __remaining | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __requested_time | timespec * | 1 |
| __remaining | timespec * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325000 | — |
| stmt_0 | StmtNode | call | 0x32500c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e400, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32500c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32500c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32500c | (register, 0x4000, 4) = (ram, 0xe3e400, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0xe3e400, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32500c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32500c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325000\n0x32500c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325000 | 0x32500c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325000\n0x32500f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325000 | 0x32500f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __requested_time | timespec * |
| parameter | __remaining | timespec * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e400, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    nanosleep["nanosleep"]
    Sleep_caller["Sleep"]
    Sleep_caller --> nanosleep
    NullProc_caller["NullProc"]
    NullProc_caller --> nanosleep
    NVThreadSleep_caller["NVThreadSleep"]
    NVThreadSleep_caller --> nanosleep
    nanosleep_callee["nanosleep"]
    nanosleep -->|"call"| nanosleep_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Sleep` | `—` | `0x415678` |
| `NullProc` | `—` | `0x419e9c` |
| `NVThreadSleep` | `—` | `0x432188` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `nanosleep` | `<EXTERNAL>` | `0xe3e400` | `0x32500c` | No | Yes | nanosleep |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4156d0` | Sleep | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x415700` | Sleep | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419f9c` | NullProc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419fcc` | NullProc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4321e0` | NVThreadSleep | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4321f8` | NVThreadSleep | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | <EXTERNAL>::nanosleep | <EXTERNAL> | DATA | Yes | Yes |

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

