# Function: `FUN_00d582d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd582d0` |
| **Signature** | `undefined FUN_00d582d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xd582d0\n0xd582e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd582d0 | 0xd582e4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd57b00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d582d0["FUN_00d582d0"]
    FUN_011d2850_caller["FUN_011d2850"]
    FUN_011d2850_caller --> FUN_00d582d0
    FUN_01088470_caller["FUN_01088470"]
    FUN_01088470_caller --> FUN_00d582d0
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_00d582d0
    FUN_01154220_caller["FUN_01154220"]
    FUN_01154220_caller --> FUN_00d582d0
    FUN_010887d0_caller["FUN_010887d0"]
    FUN_010887d0_caller --> FUN_00d582d0
    FUN_00d57b00_callee["FUN_00d57b00"]
    FUN_00d582d0 -->|"call"| FUN_00d57b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d2850` | `—` | `0x11d2850` |
| `FUN_01088470` | `—` | `0x1088470` |
| `FUN_011d2f10` | `—` | `0x11d2f10` |
| `FUN_01154220` | `—` | `0x1154220` |
| `FUN_010887d0` | `—` | `0x10887d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d57b00` | `—` | `0xd57b00` | `0xd582db` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10884f7` | FUN_01088470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088882` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10888e8` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154286` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2b73` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3042` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d30a0` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d30fa` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
