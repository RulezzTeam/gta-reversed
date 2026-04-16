# Function: `_HRESULT_FROM_WIN32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1486dcc` |
| **Signature** | `HRESULT _HRESULT_FROM_WIN32(ulong x)` |
| **Return Type** | `typedef HRESULT long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _HRESULT_FROM_WIN32

Library: Visual Studio
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | x | ulong | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1486dcc\n0x1486dd4"]
    BB1["Block 1\n0x1486dde\n0x1486df3"]
    BB2["Block 2\n0x1486dd6\n0x1486ddc"]
    BB3["Block 3\n0x1486df6\n0x1486dfc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1486dcc | 0x1486dd4 | 0 | 2 |
| 1 | 0x1486dde | 0x1486df3 | 1 | 1 |
| 2 | 0x1486dd6 | 0x1486ddc | 1 | 1 |
| 3 | 0x1486df6 | 0x1486dfc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack_8` | local | 3 |
| `x` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _HRESULT_FROM_WIN32["_HRESULT_FROM_WIN32"]
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> _HRESULT_FROM_WIN32
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> _HRESULT_FROM_WIN32
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014870ac` | `—` | `0x14870ac` |
| `FUN_014865ac` | `—` | `0x14865ac` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1486995` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14869b6` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486ab0` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486c29` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486c9c` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486d0e` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148769f` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
