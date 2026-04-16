# Function: `InlineIsEqualUnknown`

> **Qualified Name:** `ATL::InlineIsEqualUnknown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489d7c` |
| **Signature** | `int InlineIsEqualUnknown(_GUID * param_1)` |
| **Return Type** | `int` |
| **Namespace** | `ATL` |
| **Class** | `ATL` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 int __stdcall ATL::InlineIsEqualUnknown(struct _GUID const &)

Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | _GUID * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1489d7c\n0x1489d86"]
    BB1["Block 1\n0x1489d88\n0x1489d8f"]
    BB2["Block 2\n0x1489d91\n0x1489d9b"]
    BB3["Block 3\n0x1489d9d\n0x1489da7"]
    BB4["Block 4\n0x1489db2\n0x1489db2"]
    BB5["Block 5\n0x1489da9\n0x1489db0"]
    BB6["Block 6\n0x1489db9\n0x1489dbf"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489d7c | 0x1489d86 | 0 | 2 |
| 1 | 0x1489d88 | 0x1489d8f | 1 | 2 |
| 2 | 0x1489d91 | 0x1489d9b | 1 | 2 |
| 3 | 0x1489d9d | 0x1489da7 | 1 | 2 |
| 4 | 0x1489db2 | 0x1489db2 | 4 | 1 |
| 5 | 0x1489da9 | 0x1489db0 | 1 | 1 |
| 6 | 0x1489db9 | 0x1489dbf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | _GUID * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    InlineIsEqualUnknown["InlineIsEqualUnknown"]
    FUN_0148a01c_caller["FUN_0148a01c"]
    FUN_0148a01c_caller --> InlineIsEqualUnknown
    FUN_0148ab1c_caller["FUN_0148ab1c"]
    FUN_0148ab1c_caller --> InlineIsEqualUnknown
    FUN_01489d1c_caller["FUN_01489d1c"]
    FUN_01489d1c_caller --> InlineIsEqualUnknown
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a01c` | `—` | `0x148a01c` |
| `FUN_0148ab1c` | `—` | `0x148ab1c` |
| `FUN_01489d1c` | `—` | `0x1489d1c` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1489d40` | FUN_01489d1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a055` | FUN_0148a01c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ab41` | FUN_0148ab1c | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `ATL`

```mermaid
classDiagram
    class ATL {
        AtlHresultFromLastError()
        AtlCallTermFunc()
        _AtlRaiseException()
        InlineIsEqualUnknown()
    }
    note "No inheritance relations found"
```

