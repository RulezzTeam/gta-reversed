# Function: `exception`

> **Qualified Name:** `exception::exception`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822de5` |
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
    BB0["Block 0\n0x822de5\n0x822dfb"]
    BB1["Block 1\n0x822e22\n0x822e25"]
    BB2["Block 2\n0x822dfd\n0x822e13"]
    BB3["Block 3\n0x822e15\n0x822e20"]
    BB4["Block 4\n0x822e28\n0x822e2c"]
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
| 0 | 0x822de5 | 0x822dfb | 0 | 2 |
| 1 | 0x822e22 | 0x822e25 | 1 | 1 |
| 2 | 0x822dfd | 0x822e13 | 1 | 2 |
| 3 | 0x822e15 | 0x822e20 | 1 | 1 |
| 4 | 0x822e28 | 0x822e2c | 3 | 0 |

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
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (unique, 0x10000056, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| global_write | addr: (unique, 0x1000004e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    exception["exception"]
    FUN_008212ed_caller["FUN_008212ed"]
    FUN_008212ed_caller --> exception
    FUN_004f4230_caller["FUN_004f4230"]
    FUN_004f4230_caller --> exception
    FUN_00822f21_caller["FUN_00822f21"]
    FUN_00822f21_caller --> exception
    _strlen_callee["_strlen"]
    exception -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    exception -->|"call"| _malloc_callee
    FUN_00826590_callee["FUN_00826590"]
    exception -->|"call"| FUN_00826590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008212ed` | `—` | `0x8212ed` |
| `FUN_004f4230` | `—` | `0x4f4230` |
| `FUN_00822f21` | `—` | `0x822f21` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x826330` | `0x822e00` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x822e07` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x822e19` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821337` | FUN_008212ed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4253` | FUN_004f4230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822f35` | FUN_00822f21 | — | UNCONDITIONAL_CALL | Yes | Yes |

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

