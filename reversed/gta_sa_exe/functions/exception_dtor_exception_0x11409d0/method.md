# Function: `~exception`

> **Qualified Name:** `exception::~exception`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11409d0` |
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
    BB0["Block 0\n0x11409d0\n0x11409e9"]
    BB1["Block 1\n0x11409eb\n0x11409fd"]
    BB2["Block 2\n0x1140a00\n0x1140a03"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11409d0 | 0x11409e9 | 0 | 2 |
| 1 | 0x11409eb | 0x11409fd | 1 | 1 |
| 2 | 0x1140a00 | 0x1140a03 | 2 | 0 |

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
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _exception["~exception"]
    FUN_01140b60_caller["FUN_01140b60"]
    FUN_01140b60_caller --> _exception
    FUN_01140960_caller["FUN_01140960"]
    FUN_01140960_caller --> _exception
    FUN_011411b0_caller["FUN_011411b0"]
    FUN_011411b0_caller --> _exception
    _free_callee["_free"]
    _exception -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01140b60` | `—` | `0x1140b60` |
| `FUN_01140960` | `—` | `0x1140960` |
| `FUN_011411b0` | `—` | `0x11411b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x115be08` | `0x11409f8` | No | Yes | _free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1140da4` | FUN_01140b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140ec6` | FUN_01140b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11414c8` | FUN_011411b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114096a` | FUN_01140960 | — | UNCONDITIONAL_CALL | Yes | Yes |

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

