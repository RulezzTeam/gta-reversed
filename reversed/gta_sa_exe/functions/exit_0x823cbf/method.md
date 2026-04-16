# Function: `__exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823cbf` |
| **Signature** | `void __exit(int _Code)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | Yes |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __exit

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Code | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x823cbf\n0x823ccf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823cbf | 0x823ccf | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Code` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Code | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823bdb, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __exit["__exit"]
    FUN_00833a20_caller["FUN_00833a20"]
    FUN_00833a20_caller --> __exit
    _raise_caller["_raise"]
    _raise_caller --> __exit
    __amsg_exit_caller["__amsg_exit"]
    __amsg_exit_caller --> __exit
    _abort_caller["_abort"]
    _abort_caller --> __exit
    FUN_00823bdb_callee["FUN_00823bdb"]
    __exit -->|"call"| FUN_00823bdb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00833a20` | `—` | `0x833a20` |
| `_raise` | `—` | `0x82eb9c` |
| `__amsg_exit` | `—` | `0x8244d1` |
| `_abort` | `—` | `0x832ee7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00823bdb` | `—` | `0x823bdb` | `0x823cc7` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x833b64` | FUN_00833a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832ef9` | _abort | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ec45` | _raise | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8e2eb0` | — | — | DATA | No | Yes |
| `0x8244ed` | __amsg_exit | — | COMPUTED_CALL_TERMINATOR | Yes | Yes |
