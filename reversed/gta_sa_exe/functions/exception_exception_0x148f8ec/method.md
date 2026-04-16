# Function: `exception`

> **Qualified Name:** `exception::exception`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f8ec` |
| **Signature** | `undefined exception(exception * this, char * * param_1)` |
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
 public: __thiscall exception::exception(char const * const &)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | exception * | reg:ECX |
| 1 | param_1 | char * * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x148f8ec\n0x148f90f"]
    BB1["Block 1\n0x148f911\n0x148f91a"]
    BB2["Block 2\n0x148f91b\n0x148f926"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148f8ec | 0x148f90f | 0 | 2 |
| 1 | 0x148f911 | 0x148f91a | 1 | 1 |
| 2 | 0x148f91b | 0x148f926 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pvVar2` | local | 1 |
| `sVar1` | local | 1 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | exception * |
| parameter | param_1 | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003a, 4) |
| call_arg | callee: (ram, 0x148f01c, 8) |
| call_arg | callee: (ram, 0x148eb36, 8) |
| global_write | addr: (unique, 0x1000003e, 4) |
| call_arg | callee: (ram, 0x148e90c, 8) |
| global_write | addr: (unique, 0x10000042, 4) |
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
| `_strlen` | `—` | `0x148f01c` | `0x148f8fc` | No | No |  |
| `_malloc` | `—` | `0x148eb36` | `0x148f903` | No | No |  |
| `FUN_0148e90c` | `—` | `0x148e90c` | `0x148f914` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148de59` | FUN_0148de2d | — | UNCONDITIONAL_CALL | Yes | Yes |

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

