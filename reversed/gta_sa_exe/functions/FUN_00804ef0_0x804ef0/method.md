# Function: `FUN_00804ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x804ef0` |
| **Signature** | `undefined FUN_00804ef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x804ef0\n0x804ef9"]
    BB1["Block 1\n0x804efb\n0x804f09"]
    BB2["Block 2\n0x804f0c\n0x804f16"]
    BB3["Block 3\n0x804f18\n0x804f39"]
    BB4["Block 4\n0x804f3a\n0x804f3b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x804ef0 | 0x804ef9 | 0 | 2 |
| 1 | 0x804efb | 0x804f09 | 1 | 1 |
| 2 | 0x804f0c | 0x804f16 | 2 | 2 |
| 3 | 0x804f18 | 0x804f39 | 1 | 1 |
| 4 | 0x804f3a | 0x804f3b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00804ef0["FUN_00804ef0"]
    FUN_00705400_caller["FUN_00705400"]
    FUN_00705400_caller --> FUN_00804ef0
    FUN_0074bf20_caller["FUN_0074bf20"]
    FUN_0074bf20_caller --> FUN_00804ef0
    FUN_00706460_caller["FUN_00706460"]
    FUN_00706460_caller --> FUN_00804ef0
    FUN_007059ae_caller["FUN_007059ae"]
    FUN_007059ae_caller --> FUN_00804ef0
    FUN_00749c50_caller["FUN_00749c50"]
    FUN_00749c50_caller --> FUN_00804ef0
    FUN_0072fd90_caller["FUN_0072fd90"]
    FUN_0072fd90_caller --> FUN_00804ef0
    FUN_00705b60_caller["FUN_00705b60"]
    FUN_00705b60_caller --> FUN_00804ef0
    FUN_00749e60_caller["FUN_00749e60"]
    FUN_00749e60_caller --> FUN_00804ef0
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_00804ef0
    FUN_005ba520_caller["FUN_005ba520"]
    FUN_005ba520_caller --> FUN_00804ef0
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_00804ef0
    FUN_0074b060_caller["FUN_0074b060"]
    FUN_0074b060_caller --> FUN_00804ef0
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_00804ef0
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00804ef0 -->|"call"| FUN_007f0910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00705400` | `—` | `0x705400` |
| `FUN_0074bf20` | `—` | `0x74bf20` |
| `FUN_00706460` | `—` | `0x706460` |
| `FUN_007059ae` | `—` | `0x7059ae` |
| `FUN_00749c50` | `—` | `0x749c50` |
| `FUN_0072fd90` | `—` | `0x72fd90` |
| `FUN_00705b60` | `—` | `0x705b60` |
| `FUN_00749e60` | `—` | `0x749e60` |
| `FUN_005bd600` | `—` | `0x5bd600` |
| `FUN_005ba520` | `—` | `0x5ba520` |
| `FUN_00749f70` | `—` | `0x749f70` |
| `FUN_0074b060` | `—` | `0x74b060` |
| `FUN_0074b420` | `—` | `0x74b420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x804f31` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74bf2b` | FUN_0074bf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705b83` | FUN_00705b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705414` | FUN_00705400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7064b6` | FUN_00706460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7059be` | FUN_007059ae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749c99` | FUN_00749c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749e9c` | FUN_00749e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b9df` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bae8` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b105` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a04e` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd638` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba5c3` | FUN_005ba520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba668` | FUN_005ba520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fda5` | FUN_0072fd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
