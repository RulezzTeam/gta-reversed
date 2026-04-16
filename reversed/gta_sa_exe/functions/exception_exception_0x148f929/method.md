# Function: `exception`

> **Qualified Name:** `exception::exception`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f929` |
| **Signature** | `undefined exception(exception * this, exception * param_1)` |
| **Return Type** | `undefined` |
| **Namespace** | `exception` |
| **Class** | `exception` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x148f929\n0x148f93f"]
    BB1["Block 1\n0x148f966\n0x148f969"]
    BB2["Block 2\n0x148f941\n0x148f957"]
    BB3["Block 3\n0x148f959\n0x148f964"]
    BB4["Block 4\n0x148f96c\n0x148f970"]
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
| 0 | 0x148f929 | 0x148f93f | 0 | 2 |
| 1 | 0x148f966 | 0x148f969 | 1 | 1 |
| 2 | 0x148f941 | 0x148f957 | 1 | 2 |
| 3 | 0x148f959 | 0x148f964 | 1 | 1 |
| 4 | 0x148f96c | 0x148f970 | 3 | 0 |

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
| parameter | this | exception * |
| parameter | param_1 | exception * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003a, 4) |
| global_write | addr: (unique, 0x10000042, 4) |
| call_arg | callee: (ram, 0x148f01c, 8) |
| call_arg | callee: (ram, 0x148eb36, 8) |
| global_write | addr: (unique, 0x10000052, 4) |
| call_arg | callee: (ram, 0x148e90c, 8) |
| global_write | addr: (unique, 0x1000004a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    exception["exception"]
    FUN_0148de2d_caller["FUN_0148de2d"]
    FUN_0148de2d_caller --> exception
    _strlen_callee["_strlen"]
    exception -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    exception -->|"call"| _malloc_callee
    FUN_0148e90c_callee["FUN_0148e90c"]
    exception -->|"call"| FUN_0148e90c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148de2d` | `—` | `0x148de2d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x148f01c` | `0x148f944` | No | No |  |
| `_malloc` | `—` | `0x148eb36` | `0x148f94b` | No | No |  |
| `FUN_0148e90c` | `—` | `0x148e90c` | `0x148f95d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148de77` | FUN_0148de2d | — | UNCONDITIONAL_CALL | Yes | Yes |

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

