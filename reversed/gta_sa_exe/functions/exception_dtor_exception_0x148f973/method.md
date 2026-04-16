# Function: `~exception`

> **Qualified Name:** `exception::~exception`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f973` |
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

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | exception * | reg:ECX |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x148f973\n0x148f97d"]
    BB1["Block 1\n0x148f97f\n0x148f987"]
    BB2["Block 2\n0x148f988\n0x148f988"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148f973 | 0x148f97d | 0 | 2 |
| 1 | 0x148f97f | 0x148f987 | 1 | 1 |
| 2 | 0x148f988 | 0x148f988 | 2 | 0 |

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
| global_write | addr: (unique, 0x10000019, 4) |
| call_arg | callee: (ram, 0x148eb48, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _exception["~exception"]
    FUN_0148f996_caller["FUN_0148f996"]
    FUN_0148f996_caller --> _exception
    FUN_0148dc52_caller["FUN_0148dc52"]
    FUN_0148dc52_caller --> _exception
    FUN_0148ddee_caller["FUN_0148ddee"]
    FUN_0148ddee_caller --> _exception
    _free_callee["_free"]
    _exception -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148f996` | `—` | `0x148f996` |
| `FUN_0148dc52` | `—` | `0x148dc52` |
| `FUN_0148ddee` | `—` | `0x148ddee` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x148eb48` | `0x148f982` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f999` | FUN_0148f996 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148dc6a` | FUN_0148dc52 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ddf4` | FUN_0148ddee | — | UNCONDITIONAL_CALL | Yes | Yes |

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

