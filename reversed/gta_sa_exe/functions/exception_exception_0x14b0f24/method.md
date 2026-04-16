# Function: `exception`

> **Qualified Name:** `exception::exception`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b0f24` |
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
    BB0["Block 0\n0x14b0f24\n0x14b0f3a"]
    BB1["Block 1\n0x14b0f61\n0x14b0f64"]
    BB2["Block 2\n0x14b0f3c\n0x14b0f52"]
    BB3["Block 3\n0x14b0f54\n0x14b0f5f"]
    BB4["Block 4\n0x14b0f67\n0x14b0f6b"]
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
| 0 | 0x14b0f24 | 0x14b0f3a | 0 | 2 |
| 1 | 0x14b0f61 | 0x14b0f64 | 1 | 1 |
| 2 | 0x14b0f3c | 0x14b0f52 | 1 | 2 |
| 3 | 0x14b0f54 | 0x14b0f5f | 1 | 1 |
| 4 | 0x14b0f67 | 0x14b0f6b | 3 | 0 |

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
| global_write | addr: (unique, 0x1000003e, 4) |
| global_write | addr: (unique, 0x10000046, 4) |
| call_arg | callee: (ram, 0x14b06fc, 8) |
| call_arg | callee: (ram, 0x14b0366, 8) |
| global_write | addr: (unique, 0x10000056, 4) |
| call_arg | callee: (ram, 0x14b132c, 8) |
| global_write | addr: (unique, 0x1000004e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    exception["exception"]
    FID_conflict_runtime_error_caller["FID_conflict:runtime_error"]
    FID_conflict_runtime_error_caller --> exception
    _strlen_callee["_strlen"]
    exception -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    exception -->|"call"| _malloc_callee
    FUN_014b132c_callee["FUN_014b132c"]
    exception -->|"call"| FUN_014b132c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:runtime_error` | `—` | `0x14ab32c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x14b06fc` | `0x14b0f3f` | No | No |  |
| `_malloc` | `—` | `0x14b0366` | `0x14b0f46` | No | No |  |
| `FUN_014b132c` | `—` | `0x14b132c` | `0x14b0f58` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14ab34f` | FID_conflict:runtime_error | — | UNCONDITIONAL_CALL | Yes | Yes |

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

