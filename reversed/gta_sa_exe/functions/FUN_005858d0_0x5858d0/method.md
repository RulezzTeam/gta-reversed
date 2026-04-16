# Function: `FUN_005858d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5858d0` |
| **Signature** | `undefined FUN_005858d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5858d0\n0x585923"]
    BB1["Block 1\n0x585925\n0x58592c"]
    BB2["Block 2\n0x58592f\n0x585931"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5858d0 | 0x585923 | 0 | 2 |
| 1 | 0x585925 | 0x58592c | 1 | 1 |
| 2 | 0x58592f | 0x585931 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x823820, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x584c50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005858d0["FUN_005858d0"]
    FUN_0040eb70_caller["FUN_0040eb70"]
    FUN_0040eb70_caller --> FUN_005858d0
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005858d0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005858d0 -->|"call"| FUN_00821b40_callee
    FUN_00823820_callee["FUN_00823820"]
    FUN_005858d0 -->|"call"| FUN_00823820_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005858d0 -->|"call"| FUN_00821b40_callee
    FUN_00584c50_callee["FUN_00584c50"]
    FUN_005858d0 -->|"call"| FUN_00584c50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040eb70` | `—` | `0x40eb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5858ea` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5858ef` | No | No |  |
| `FUN_00823820` | `—` | `0x823820` | `0x58590e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x585916` | No | No |  |
| `FUN_00584c50` | `—` | `0x584c50` | `0x585927` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ec92` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
