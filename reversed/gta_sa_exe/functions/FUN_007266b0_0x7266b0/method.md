# Function: `FUN_007266b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7266b0` |
| **Signature** | `undefined FUN_007266b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7266b0\n0x7266e0"]
    BB1["Block 1\n0x7267e5\n0x726875"]
    BB2["Block 2\n0x726771\n0x7267e4"]
    BB3["Block 3\n0x726876\n0x7268bd"]
    BB4["Block 4\n0x7266e7\n0x726770"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7266b0 | 0x7266e0 | 0 | 4 |
| 1 | 0x7267e5 | 0x726875 | 1 | 0 |
| 2 | 0x726771 | 0x7267e4 | 1 | 0 |
| 3 | 0x726876 | 0x7268bd | 1 | 0 |
| 4 | 0x7266e7 | 0x726770 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x723150, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x723150, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x723150, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x59b020, 8) |
| call_arg | callee: (ram, 0x59af80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007266b0["FUN_007266b0"]
    FUN_00726df0_caller["FUN_00726df0"]
    FUN_00726df0_caller --> FUN_007266b0
    FUN_00723150_callee["FUN_00723150"]
    FUN_007266b0 -->|"call"| FUN_00723150_callee
    FUN_00723150_callee["FUN_00723150"]
    FUN_007266b0 -->|"call"| FUN_00723150_callee
    FUN_00723150_callee["FUN_00723150"]
    FUN_007266b0 -->|"call"| FUN_00723150_callee
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_007266b0 -->|"call"| FUN_0059b020_callee
    FUN_0059af80_callee["FUN_0059af80"]
    FUN_007266b0 -->|"call"| FUN_0059af80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726df0` | `—` | `0x726df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00723150` | `—` | `0x723150` | `0x726764` | No | No |  |
| `FUN_00723150` | `—` | `0x723150` | `0x7267d8` | No | No |  |
| `FUN_00723150` | `—` | `0x723150` | `0x726869` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x72689e` | No | No |  |
| `FUN_0059af80` | `—` | `0x59af80` | `0x7268b4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7270d0` | FUN_00726df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
