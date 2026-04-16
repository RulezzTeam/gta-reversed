# Function: `FUN_006d1c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1c40` |
| **Signature** | `undefined FUN_006d1c40(void)` |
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
    BB0["Block 0\n0x6d1c40\n0x6d1c46"]
    BB1["Block 1\n0x6d1c4d\n0x6d1c56"]
    BB2["Block 2\n0x6d1c48\n0x6d1c4a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1c40 | 0x6d1c46 | 0 | 2 |
| 1 | 0x6d1c4d | 0x6d1c56 | 1 | 0 |
| 2 | 0x6d1c48 | 0x6d1c4a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1c40["FUN_006d1c40"]
    FUN_006477f0_caller["FUN_006477f0"]
    FUN_006477f0_caller --> FUN_006d1c40
    FUN_01568e00_caller["FUN_01568e00"]
    FUN_01568e00_caller --> FUN_006d1c40
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_006d1c40
    FUN_004bb2e0_caller["FUN_004bb2e0"]
    FUN_004bb2e0_caller --> FUN_006d1c40
    FUN_004c1590_caller["FUN_004c1590"]
    FUN_004c1590_caller --> FUN_006d1c40
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> FUN_006d1c40
    FUN_0062fd56_caller["FUN_0062fd56"]
    FUN_0062fd56_caller --> FUN_006d1c40
    FUN_00626260_caller["FUN_00626260"]
    FUN_00626260_caller --> FUN_006d1c40
    FUN_004c2fc0_caller["FUN_004c2fc0"]
    FUN_004c2fc0_caller --> FUN_006d1c40
    FUN_004bf9b0_caller["FUN_004bf9b0"]
    FUN_004bf9b0_caller --> FUN_006d1c40
    FUN_004bc230_caller["FUN_004bc230"]
    FUN_004bc230_caller --> FUN_006d1c40
    FUN_0062b490_caller["FUN_0062b490"]
    FUN_0062b490_caller --> FUN_006d1c40
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> FUN_006d1c40
    FUN_004bc710_caller["FUN_004bc710"]
    FUN_004bc710_caller --> FUN_006d1c40
    FUN_00643d00_caller["FUN_00643d00"]
    FUN_00643d00_caller --> FUN_006d1c40
    FUN_0068cf80_caller["FUN_0068cf80"]
    FUN_0068cf80_caller --> FUN_006d1c40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006477f0` | `—` | `0x6477f0` |
| `FUN_01568e00` | `—` | `0x1568e00` |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_004bb2e0` | `—` | `0x4bb2e0` |
| `FUN_004c1590` | `—` | `0x4c1590` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |
| `FUN_0062fd56` | `—` | `0x62fd56` |
| `FUN_00626260` | `—` | `0x626260` |
| `FUN_004c2fc0` | `—` | `0x4c2fc0` |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` |
| `FUN_004bc230` | `—` | `0x4bc230` |
| `FUN_0062b490` | `—` | `0x62b490` |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_004bc710` | `—` | `0x4bc710` |
| `FUN_00643d00` | `—` | `0x643d00` |
| `FUN_0068cf80` | `—` | `0x68cf80` |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bfb86` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c00ab` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc803` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c15e7` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2c06` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c302e` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3324` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc2c9` | FUN_004bc230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc976` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1de0` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1f03` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb5b9` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b601` | FUN_0062b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fde1` | FUN_0062fd56 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fc6d` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643d3f` | FUN_00643d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647807` | FUN_006477f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6265e3` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626672` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62677d` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6329b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641ae2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ca7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672a20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c9a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d235` | FUN_0068cf80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568ee0` | FUN_01568e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
