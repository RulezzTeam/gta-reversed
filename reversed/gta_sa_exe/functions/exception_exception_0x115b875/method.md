# Function: `exception`

> **Qualified Name:** `exception::exception`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115b875` |
| **Signature** | `undefined exception(exception * this, exception * param_1)` |
| **Return Type** | `undefined` |
| **Namespace** | `exception` |
| **Class** | `exception` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: __thiscall exception::exception(class exception const &)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | exception * | reg:ECX |
| 1 | param_1 | exception * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x115b875\n0x115b88b"]
    BB1["Block 1\n0x115b8b2\n0x115b8b5"]
    BB2["Block 2\n0x115b88d\n0x115b8a3"]
    BB3["Block 3\n0x115b8a5\n0x115b8b0"]
    BB4["Block 4\n0x115b8b8\n0x115b8bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115b875 | 0x115b88b | 0 | 2 |
| 1 | 0x115b8b2 | 0x115b8b5 | 1 | 1 |
| 2 | 0x115b88d | 0x115b8a3 | 1 | 2 |
| 3 | 0x115b8a5 | 0x115b8b0 | 1 | 1 |
| 4 | 0x115b8b8 | 0x115b8bc | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `pvVar3` | local | 1 |
| `sVar2` | local | 1 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | exception * |
| parameter | this | exception * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003e, 4) |
| global_write | addr: (unique, 0x10000046, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b447, 8) |
| global_write | addr: (unique, 0x10000056, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| global_write | addr: (unique, 0x1000004e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    exception["exception"]
    FUN_012a6850_caller["FUN_012a6850"]
    FUN_012a6850_caller --> exception
    FID_conflict_runtime_error_caller["FID_conflict:runtime_error"]
    FID_conflict_runtime_error_caller --> exception
    _strlen_callee["_strlen"]
    exception -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    exception -->|"call"| _malloc_callee
    FUN_0115b460_callee["FUN_0115b460"]
    exception -->|"call"| FUN_0115b460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6850` | `—` | `0x12a6850` |
| `FID_conflict:runtime_error` | `—` | `0xcc13b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x115b890` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x115b897` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x115b8a9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc13d3` | FID_conflict:runtime_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6860` | FUN_012a6850 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `exception`

```mermaid
classDiagram
    class exception {
        exception()
        exception()
        ~exception()
        exception()
        ~exception()
    }
    note "No inheritance relations found"
```

