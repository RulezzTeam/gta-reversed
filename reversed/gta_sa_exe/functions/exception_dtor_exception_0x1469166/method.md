# Function: `~exception`

> **Qualified Name:** `exception::~exception`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1469166` |
| **Signature** | `void ~exception(exception * this)` |
| **Return Type** | `void` |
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
    BB0["Block 0\n0x1469166\n0x1469170"]
    BB1["Block 1\n0x1469172\n0x146917a"]
    BB2["Block 2\n0x146917b\n0x146917b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1469166 | 0x1469170 | 0 | 2 |
| 1 | 0x1469172 | 0x146917a | 1 | 1 |
| 2 | 0x146917b | 0x146917b | 2 | 0 |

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
| call_arg | callee: (ram, 0x1469d14, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _exception["~exception"]
    FID_conflict__logic_error_caller["FID_conflict:~logic_error"]
    FID_conflict__logic_error_caller --> _exception
    FUN_01467c64_caller["FUN_01467c64"]
    FUN_01467c64_caller --> _exception
    FUN_01469189_caller["FUN_01469189"]
    FUN_01469189_caller --> _exception
    _free_callee["_free"]
    _exception -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:~logic_error` | `—` | `0x145af5c` |
| `FUN_01467c64` | `—` | `0x1467c64` |
| `FUN_01469189` | `—` | `0x1469189` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x1469d14` | `0x1469175` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145af9d` | FID_conflict:~logic_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146918c` | FUN_01469189 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467c6a` | FUN_01467c64 | — | UNCONDITIONAL_CALL | Yes | Yes |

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

