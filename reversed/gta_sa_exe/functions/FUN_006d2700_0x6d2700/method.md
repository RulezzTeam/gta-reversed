# Function: `FUN_006d2700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2700` |
| **Signature** | `undefined FUN_006d2700(void)` |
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
    BB0["Block 0\n0x6d2700\n0x6d2707"]
    BB1["Block 1\n0x6d2736\n0x6d2737"]
    BB2["Block 2\n0x6d2709\n0x6d2711"]
    BB3["Block 3\n0x6d2715\n0x6d2715"]
    BB4["Block 4\n0x6d2711\n0x6d2711"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2700 | 0x6d2707 | 0 | 2 |
| 1 | 0x6d2736 | 0x6d2737 | 1 | 0 |
| 2 | 0x6d2709 | 0x6d2711 | 1 | 2 |
| 3 | 0x6d2715 | 0x6d2715 | 1 | 0 |
| 4 | 0x6d2711 | 0x6d2711 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d271a, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x401ea2, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d2700["FUN_006d2700"]
    FUN_006a3670_caller["FUN_006a3670"]
    FUN_006a3670_caller --> FUN_006d2700
    FUN_006adef0_caller["FUN_006adef0"]
    FUN_006adef0_caller --> FUN_006d2700
    FUN_006adf80_caller["FUN_006adf80"]
    FUN_006adf80_caller --> FUN_006d2700
    FUN_006a9d70_caller["FUN_006a9d70"]
    FUN_006a9d70_caller --> FUN_006d2700
    FUN_006aa200_caller["FUN_006aa200"]
    FUN_006aa200_caller --> FUN_006d2700
    FUN_006b1480_caller["FUN_006b1480"]
    FUN_006b1480_caller --> FUN_006d2700
    FUN_006a35a0_caller["FUN_006a35a0"]
    FUN_006a35a0_caller --> FUN_006d2700
    FUN_006b1600_caller["FUN_006b1600"]
    FUN_006b1600_caller --> FUN_006d2700
    FUN_006a2530_caller["FUN_006a2530"]
    FUN_006a2530_caller --> FUN_006d2700
    FUN_006a27f0_caller["FUN_006a27f0"]
    FUN_006a27f0_caller --> FUN_006d2700
    FUN_006b1361_caller["FUN_006b1361"]
    FUN_006b1361_caller --> FUN_006d2700
    FUN_006d271a_callee["FUN_006d271a"]
    FUN_006d2700 -->|"call"| FUN_006d271a_callee
    FUN_00401ea2_callee["FUN_00401ea2"]
    FUN_006d2700 -->|"call"| FUN_00401ea2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a3670` | `—` | `0x6a3670` |
| `FUN_006adef0` | `—` | `0x6adef0` |
| `FUN_006adf80` | `—` | `0x6adf80` |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_006aa200` | `—` | `0x6aa200` |
| `FUN_006b1480` | `—` | `0x6b1480` |
| `FUN_006a35a0` | `—` | `0x6a35a0` |
| `FUN_006b1600` | `—` | `0x6b1600` |
| `FUN_006a2530` | `—` | `0x6a2530` |
| `FUN_006a27f0` | `—` | `0x6a27f0` |
| `FUN_006b1361` | `—` | `0x6b1361` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d271a` | `—` | `0x6d271a` | `0x6d2711` | No | No |  |
| `FUN_00401ea2` | `—` | `0x401ea2` | `0x6d2715` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6aa272` | FUN_006aa200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1525` | FUN_006b1480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1574` | FUN_006b1480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b15a5` | FUN_006b1480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b15e6` | FUN_006b1480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a28a2` | FUN_006a27f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2967` | FUN_006a27f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b143a` | FUN_006b1361 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1469` | FUN_006b1361 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1716` | FUN_006b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b182d` | FUN_006b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa07e` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a36d2` | FUN_006a3670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3608` | FUN_006a35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc90c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adf66` | FUN_006adef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adfd6` | FUN_006adf80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a26f5` | FUN_006a2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a27c3` | FUN_006a2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
