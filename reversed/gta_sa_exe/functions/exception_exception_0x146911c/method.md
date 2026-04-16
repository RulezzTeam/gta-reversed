# Function: `exception`

> **Qualified Name:** `exception::exception`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146911c` |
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
    BB0["Block 0\n0x146911c\n0x1469132"]
    BB1["Block 1\n0x1469159\n0x146915c"]
    BB2["Block 2\n0x1469134\n0x146914a"]
    BB3["Block 3\n0x146914c\n0x1469157"]
    BB4["Block 4\n0x146915f\n0x1469163"]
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
| 0 | 0x146911c | 0x1469132 | 0 | 2 |
| 1 | 0x1469159 | 0x146915c | 1 | 1 |
| 2 | 0x1469134 | 0x146914a | 1 | 2 |
| 3 | 0x146914c | 0x1469157 | 1 | 1 |
| 4 | 0x146915f | 0x1469163 | 3 | 0 |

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
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| global_write | addr: (unique, 0x10000056, 4) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| global_write | addr: (unique, 0x1000004e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    exception["exception"]
    FUN_01467ca3_caller["FUN_01467ca3"]
    FUN_01467ca3_caller --> exception
    FID_conflict_runtime_error_caller["FID_conflict:runtime_error"]
    FID_conflict_runtime_error_caller --> exception
    _strlen_callee["_strlen"]
    exception -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    exception -->|"call"| _malloc_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    exception -->|"call"| FUN_01467d9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01467ca3` | `—` | `0x1467ca3` |
| `FID_conflict:runtime_error` | `—` | `0x145b50c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x1467d0c` | `0x1469137` | No | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x146913e` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1469150` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1467ced` | FUN_01467ca3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b52f` | FID_conflict:runtime_error | — | UNCONDITIONAL_CALL | Yes | Yes |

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

