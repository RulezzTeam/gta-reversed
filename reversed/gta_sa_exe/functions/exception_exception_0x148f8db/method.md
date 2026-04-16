# Function: `exception`

> **Qualified Name:** `exception::exception`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f8db` |
| **Signature** | `undefined exception(exception * this)` |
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
 public: __thiscall exception::exception(void)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | exception * | reg:ECX |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148f8db\n0x148f8eb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148f8db | 0x148f8eb | 0 | 0 |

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
| global_write | addr: (unique, 0x10000000, 4) |
| global_write | addr: (unique, 0x10000004, 4) |
| global_write | addr: (unique, 0x10000008, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    exception["exception"]
    FID_conflict_runtime_error_caller["FID_conflict:runtime_error"]
    FID_conflict_runtime_error_caller --> exception
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:runtime_error` | `—` | `0x148dc08` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148dc19` | FID_conflict:runtime_error | — | UNCONDITIONAL_CALL | Yes | Yes |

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

