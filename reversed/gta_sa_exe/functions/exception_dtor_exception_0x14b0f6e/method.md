# Function: `~exception`

> **Qualified Name:** `exception::~exception`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b0f6e` |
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
    BB0["Block 0\n0x14b0f6e\n0x14b0f78"]
    BB1["Block 1\n0x14b0f7a\n0x14b0f82"]
    BB2["Block 2\n0x14b0f83\n0x14b0f83"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b0f6e | 0x14b0f78 | 0 | 2 |
| 1 | 0x14b0f7a | 0x14b0f82 | 1 | 1 |
| 2 | 0x14b0f83 | 0x14b0f83 | 2 | 0 |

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
| call_arg | callee: (ram, 0x14b02bc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _exception["~exception"]
    FID_conflict__logic_error_caller["FID_conflict:~logic_error"]
    FID_conflict__logic_error_caller --> _exception
    FUN_014b0f91_caller["FUN_014b0f91"]
    FUN_014b0f91_caller --> _exception
    _free_callee["_free"]
    _exception -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:~logic_error` | `—` | `0x14aad8c` |
| `FUN_014b0f91` | `—` | `0x14b0f91` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x14b02bc` | `0x14b0f7d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aadcd` | FID_conflict:~logic_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b0f94` | FUN_014b0f91 | — | UNCONDITIONAL_CALL | Yes | Yes |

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

