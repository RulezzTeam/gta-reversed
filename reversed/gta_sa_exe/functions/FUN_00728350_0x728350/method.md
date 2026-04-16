# Function: `FUN_00728350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x728350` |
| **Signature** | `undefined FUN_00728350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x728350\n0x72836d"]
    BB1["Block 1\n0x72837d\n0x7283ab"]
    BB2["Block 2\n0x728370\n0x728370"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x728350 | 0x72836d | 0 | 2 |
| 1 | 0x72837d | 0x7283ab | 1 | 0 |
| 2 | 0x728370 | 0x728370 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x727420, 8) |
| call_arg | callee: (ram, 0x409b78, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734e90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00728350["FUN_00728350"]
    FUN_00718a10_caller["FUN_00718a10"]
    FUN_00718a10_caller --> FUN_00728350
    FUN_00585ff0_caller["FUN_00585ff0"]
    FUN_00585ff0_caller --> FUN_00728350
    FUN_0058ff60_caller["FUN_0058ff60"]
    FUN_0058ff60_caller --> FUN_00728350
    FUN_0058a160_caller["FUN_0058a160"]
    FUN_0058a160_caller --> FUN_00728350
    FUN_0058d7d0_caller["FUN_0058d7d0"]
    FUN_0058d7d0_caller --> FUN_00728350
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> FUN_00728350
    FUN_0058a330_caller["FUN_0058a330"]
    FUN_0058a330_caller --> FUN_00728350
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_00728350
    FUN_0058e020_caller["FUN_0058e020"]
    FUN_0058e020_caller --> FUN_00728350
    FUN_005828a0_caller["FUN_005828a0"]
    FUN_005828a0_caller --> FUN_00728350
    FUN_00464980_caller["FUN_00464980"]
    FUN_00464980_caller --> FUN_00728350
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> FUN_00728350
    FUN_00727420_callee["FUN_00727420"]
    FUN_00728350 -->|"call"| FUN_00727420_callee
    FUN_00409b78_callee["FUN_00409b78"]
    FUN_00728350 -->|"call"| FUN_00409b78_callee
    None_callee[""]
    FUN_00728350 --->|"indirect"| None_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_00728350 -->|"call"| FUN_00734e90_callee
    None_callee[""]
    FUN_00728350 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00718a10` | `—` | `0x718a10` |
| `FUN_00585ff0` | `—` | `0x585ff0` |
| `FUN_0058ff60` | `—` | `0x58ff60` |
| `FUN_0058a160` | `—` | `0x58a160` |
| `FUN_0058d7d0` | `—` | `0x58d7d0` |
| `FUN_00579fa4` | `—` | `0x579fa4` |
| `FUN_0058a330` | `—` | `0x58a330` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_0058e020` | `—` | `0x58e020` |
| `FUN_005828a0` | `—` | `0x5828a0` |
| `FUN_00464980` | `—` | `0x464980` |
| `FUN_0057b750` | `—` | `0x57b750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00727420` | `—` | `0x727420` | `0x728360` | No | No |  |
| `FUN_00409b78` | `—` | `0x409b78` | `0x728370` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728387` | Yes | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x728396` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7283a5` | Yes | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58fffb` | FUN_0058ff60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59001b` | FUN_0058ff60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590059` | FUN_0058ff60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718ae5` | FUN_00718a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5860f7` | FUN_00585ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464a90` | FUN_00464980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b9fd` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c0bc` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c128` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c1b2` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c21e` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5759c9` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a5ec` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582e58` | FUN_005828a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a1f3` | FUN_0058a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a823` | FUN_0058a330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a8cd` | FUN_0058a330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a977` | FUN_0058a330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58aa25` | FUN_0058a330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e3a5` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e3fa` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e44f` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e49c` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e5b1` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e606` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e65b` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e6a8` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d988` | FUN_0058d7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
