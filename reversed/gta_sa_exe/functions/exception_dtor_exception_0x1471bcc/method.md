# Function: `~exception`

> **Qualified Name:** `exception::~exception`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1471bcc` |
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

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | exception * | reg:ECX |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1471bcc\n0x1471be5"]
    BB1["Block 1\n0x1471be7\n0x1471bf9"]
    BB2["Block 2\n0x1471bfc\n0x1471bff"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1471bcc | 0x1471be5 | 0 | 2 |
| 1 | 0x1471be7 | 0x1471bf9 | 1 | 1 |
| 2 | 0x1471bfc | 0x1471bff | 2 | 0 |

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
| global_write | addr: (unique, 0x10000021, 4) |
| call_arg | callee: (ram, 0x14680d2, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _exception["~exception"]
    FUN_01471b5c_caller["FUN_01471b5c"]
    FUN_01471b5c_caller --> _exception
    FUN_01471d5c_caller["FUN_01471d5c"]
    FUN_01471d5c_caller --> _exception
    FUN_014723ec_caller["FUN_014723ec"]
    FUN_014723ec_caller --> _exception
    _free_callee["_free"]
    _exception -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01471b5c` | `—` | `0x1471b5c` |
| `FUN_01471d5c` | `—` | `0x1471d5c` |
| `FUN_014723ec` | `—` | `0x14723ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x14680d2` | `0x1471bf4` | No | Yes | _free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1471fa0` | FUN_01471d5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14720c2` | FUN_01471d5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472704` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471b66` | FUN_01471b5c | — | UNCONDITIONAL_CALL | Yes | Yes |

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

