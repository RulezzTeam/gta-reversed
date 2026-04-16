# Function: `FUN_0052fd70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52fd70` |
| **Signature** | `undefined FUN_0052fd70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x52fd70\n0x52fd7d"]
    BB1["Block 1\n0x52fdd9\n0x52fdd9"]
    BB2["Block 2\n0x52fdd0\n0x52fdd7"]
    BB3["Block 3\n0x52fde0\n0x52fdeb"]
    BB4["Block 4\n0x52fdf6\n0x52fdfc"]
    BB5["Block 5\n0x52fdaa\n0x52fdcd"]
    BB6["Block 6\n0x52fd84\n0x52fda7"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB4
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52fd70 | 0x52fd7d | 0 | 5 |
| 1 | 0x52fdd9 | 0x52fdd9 | 1 | 1 |
| 2 | 0x52fdd0 | 0x52fdd7 | 1 | 1 |
| 3 | 0x52fde0 | 0x52fdeb | 2 | 1 |
| 4 | 0x52fdf6 | 0x52fdfc | 2 | 0 |
| 5 | 0x52fdaa | 0x52fdcd | 1 | 0 |
| 6 | 0x52fd84 | 0x52fda7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x52f5f0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x52f5f0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x52f5f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052fd70["FUN_0052fd70"]
    FUN_0057db20_caller["FUN_0057db20"]
    FUN_0057db20_caller --> FUN_0052fd70
    FUN_00531730_caller["FUN_00531730"]
    FUN_00531730_caller --> FUN_0052fd70
    FUN_005318c0_caller["FUN_005318c0"]
    FUN_005318c0_caller --> FUN_0052fd70
    FUN_00531f30_caller["FUN_00531f30"]
    FUN_00531f30_caller --> FUN_0052fd70
    FUN_00531c20_caller["FUN_00531c20"]
    FUN_00531c20_caller --> FUN_0052fd70
    FUN_005319d0_caller["FUN_005319d0"]
    FUN_005319d0_caller --> FUN_0052fd70
    FUN_00531670_caller["FUN_00531670"]
    FUN_00531670_caller --> FUN_0052fd70
    FUN_00530500_caller["FUN_00530500"]
    FUN_00530500_caller --> FUN_0052fd70
    FUN_00531bc0_caller["FUN_00531bc0"]
    FUN_00531bc0_caller --> FUN_0052fd70
    FUN_0052f5f0_callee["FUN_0052f5f0"]
    FUN_0052fd70 -->|"call"| FUN_0052f5f0_callee
    FUN_0052f5f0_callee["FUN_0052f5f0"]
    FUN_0052fd70 -->|"call"| FUN_0052f5f0_callee
    FUN_0052f5f0_callee["FUN_0052f5f0"]
    FUN_0052fd70 -->|"call"| FUN_0052f5f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057db20` | `—` | `0x57db20` |
| `FUN_00531730` | `—` | `0x531730` |
| `FUN_005318c0` | `—` | `0x5318c0` |
| `FUN_00531f30` | `—` | `0x531f30` |
| `FUN_00531c20` | `—` | `0x531c20` |
| `FUN_005319d0` | `—` | `0x5319d0` |
| `FUN_00531670` | `—` | `0x531670` |
| `FUN_00530500` | `—` | `0x530500` |
| `FUN_00531bc0` | `—` | `0x531bc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052f5f0` | `—` | `0x52f5f0` | `0x52fda2` | No | No |  |
| `FUN_0052f5f0` | `—` | `0x52f5f0` | `0x52fdc8` | No | No |  |
| `FUN_0052f5f0` | `—` | `0x52f5f0` | `0x52fdf7` | No | No |  |

## Reference Graph

**Incoming:** 59 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x530514` | FUN_00530500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531f37` | FUN_00531f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dbbd` | FUN_0057db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dbda` | FUN_0057db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531913` | FUN_005318c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531926` | FUN_005318c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531939` | FUN_005318c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53194c` | FUN_005318c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53195f` | FUN_005318c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53197b` | FUN_005318c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53198e` | FUN_005318c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5319a1` | FUN_005318c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5319b4` | FUN_005318c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531c57` | FUN_00531c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531c6a` | FUN_00531c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5316ab` | FUN_00531670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5316be` | FUN_00531670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5316d1` | FUN_00531670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5316e4` | FUN_00531670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5316f7` | FUN_00531670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53170a` | FUN_00531670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53176f` | FUN_00531730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531782` | FUN_00531730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531795` | FUN_00531730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5317a8` | FUN_00531730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5317bb` | FUN_00531730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5317ce` | FUN_00531730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5317e1` | FUN_00531730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5317f4` | FUN_00531730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531807` | FUN_00531730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53181a` | FUN_00531730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53182d` | FUN_00531730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531840` | FUN_00531730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531867` | FUN_00531730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53187a` | FUN_00531730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531896` | FUN_00531730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531bfe` | FUN_00531bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531a0f` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531a22` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531a35` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531a48` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531a5b` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531a6e` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531a81` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531a94` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531aa7` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531aba` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531acd` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531ae0` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531af3` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531b06` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531b19` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531b2c` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531b3f` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531b52` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531b65` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531b78` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531b8b` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531b9e` | FUN_005319d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
