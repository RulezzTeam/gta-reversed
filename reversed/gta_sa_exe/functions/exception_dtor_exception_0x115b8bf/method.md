# Function: `~exception`

> **Qualified Name:** `exception::~exception`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115b8bf` |
| **Signature** | `void ~exception(exception * this)` |
| **Return Type** | `void` |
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
 public: virtual __thiscall exception::~exception(void)

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | exception * | reg:ECX |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x115b8bf\n0x115b8c9"]
    BB1["Block 1\n0x115b8cb\n0x115b8d3"]
    BB2["Block 2\n0x115b8d4\n0x115b8d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115b8bf | 0x115b8c9 | 0 | 2 |
| 1 | 0x115b8cb | 0x115b8d3 | 1 | 1 |
| 2 | 0x115b8d4 | 0x115b8d4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | exception * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000001d, 4) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _exception["~exception"]
    FID_conflict__logic_error_caller["FID_conflict:~logic_error"]
    FID_conflict__logic_error_caller --> _exception
    FUN_0115b8e2_caller["FUN_0115b8e2"]
    FUN_0115b8e2_caller --> _exception
    FUN_012a6830_caller["FUN_012a6830"]
    FUN_012a6830_caller --> _exception
    _free_callee["_free"]
    _exception -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:~logic_error` | `—` | `0xcc1050` |
| `FUN_0115b8e2` | `—` | `0x115b8e2` |
| `FUN_012a6830` | `—` | `0x12a6830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x115b39d` | `0x115b8ce` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1091` | FID_conflict:~logic_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115b8e5` | FUN_0115b8e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a683a` | FUN_012a6830 | — | UNCONDITIONAL_CALL | Yes | Yes |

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

