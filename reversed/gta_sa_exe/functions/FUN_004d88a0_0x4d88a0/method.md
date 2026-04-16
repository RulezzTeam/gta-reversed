# Function: `FUN_004d88a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d88a0` |
| **Signature** | `undefined FUN_004d88a0(void)` |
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
    BB0["Block 0\n0x4d88a0\n0x4d88a5"]
    BB1["Block 1\n0x4d88b2\n0x4d88b2"]
    BB2["Block 2\n0x4d88a7\n0x4d88ad"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d88a0 | 0x4d88a5 | 0 | 2 |
| 1 | 0x4d88b2 | 0x4d88b2 | 1 | 0 |
| 2 | 0x4d88a7 | 0x4d88ad | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e0670, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d88a0["FUN_004d88a0"]
    FUN_004ec190_caller["FUN_004ec190"]
    FUN_004ec190_caller --> FUN_004d88a0
    FUN_00503910_caller["FUN_00503910"]
    FUN_00503910_caller --> FUN_004d88a0
    FUN_004dd4a0_caller["FUN_004dd4a0"]
    FUN_004dd4a0_caller --> FUN_004d88a0
    FUN_005b9a90_caller["FUN_005b9a90"]
    FUN_005b9a90_caller --> FUN_004d88a0
    FUN_004dcbe7_caller["FUN_004dcbe7"]
    FUN_004dcbe7_caller --> FUN_004d88a0
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_004d88a0
    FUN_004da050_caller["FUN_004da050"]
    FUN_004da050_caller --> FUN_004d88a0
    FUN_00503450_caller["FUN_00503450"]
    FUN_00503450_caller --> FUN_004d88a0
    FUN_00504470_caller["FUN_00504470"]
    FUN_00504470_caller --> FUN_004d88a0
    FUN_00503500_caller["FUN_00503500"]
    FUN_00503500_caller --> FUN_004d88a0
    FUN_004e17e0_caller["FUN_004e17e0"]
    FUN_004e17e0_caller --> FUN_004d88a0
    FUN_005b9ab0_caller["FUN_005b9ab0"]
    FUN_005b9ab0_caller --> FUN_004d88a0
    FUN_004e26a0_caller["FUN_004e26a0"]
    FUN_004e26a0_caller --> FUN_004d88a0
    FUN_00503b20_caller["FUN_00503b20"]
    FUN_00503b20_caller --> FUN_004d88a0
    FUN_005b9a60_caller["FUN_005b9a60"]
    FUN_005b9a60_caller --> FUN_004d88a0
    FUN_004da190_caller["FUN_004da190"]
    FUN_004da190_caller --> FUN_004d88a0
    FUN_005047c0_caller["FUN_005047c0"]
    FUN_005047c0_caller --> FUN_004d88a0
    FUN_004e0670_callee["FUN_004e0670"]
    FUN_004d88a0 -->|"call"| FUN_004e0670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ec190` | `—` | `0x4ec190` |
| `FUN_00503910` | `—` | `0x503910` |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` |
| `FUN_005b9a90` | `—` | `0x5b9a90` |
| `FUN_004dcbe7` | `—` | `0x4dcbe7` |
| `FUN_004eccf0` | `—` | `0x4eccf0` |
| `FUN_004da050` | `—` | `0x4da050` |
| `FUN_00503450` | `—` | `0x503450` |
| `FUN_00504470` | `—` | `0x504470` |
| `FUN_00503500` | `—` | `0x503500` |
| `FUN_004e17e0` | `—` | `0x4e17e0` |
| `FUN_005b9ab0` | `—` | `0x5b9ab0` |
| `FUN_004e26a0` | `—` | `0x4e26a0` |
| `FUN_00503b20` | `—` | `0x503b20` |
| `FUN_005b9a60` | `—` | `0x5b9a60` |
| `FUN_004da190` | `—` | `0x4da190` |
| `FUN_005047c0` | `—` | `0x5047c0` |
| `FUN_005052f0` | `—` | `0x5052f0` |
| `FUN_004e18e0` | `—` | `0x4e18e0` |
| `FUN_004e1681` | `—` | `0x4e1681` |
| `FUN_004e1cc0` | `—` | `0x4e1cc0` |
| `FUN_00503690` | `—` | `0x503690` |
| `FUN_004f4d10` | `—` | `0x4f4d10` |
| `FUN_004e2790` | `—` | `0x4e2790` |
| `FUN_005046f0` | `—` | `0x5046f0` |
| `FUN_00504610` | `—` | `0x504610` |
| `FUN_004dae40` | `—` | `0x4dae40` |
| `FUN_004df060` | `—` | `0x4df060` |
| `FUN_00506800` | `—` | `0x506800` |
| `FUN_004f5700` | `—` | `0x4f5700` |
| `FUN_005b98a0` | `—` | `0x5b98a0` |
| `FUN_004dc6d0` | `—` | `0x4dc6d0` |
| `FUN_00503cf0` | `—` | `0x503cf0` |
| `FUN_005b9a70` | `—` | `0x5b9a70` |
| `FUN_004dd0d0` | `—` | `0x4dd0d0` |
| `FUN_005b9a80` | `—` | `0x5b9a80` |
| `FUN_00504960` | `—` | `0x504960` |
| `FUN_004e1a40` | `—` | `0x4e1a40` |
| `FUN_005b99f0` | `—` | `0x5b99f0` |
| `FUN_004e2350` | `—` | `0x4e2350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e0670` | `—` | `0x4e0670` | `0x4d88ad` | No | No |  |

## Reference Graph

**Incoming:** 58 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b98a9` | FUN_005b98a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b98ba` | FUN_005b98a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9a19` | FUN_005b99f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9a27` | FUN_005b99f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9a35` | FUN_005b99f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9a69` | FUN_005b9a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9a79` | FUN_005b9a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9a89` | FUN_005b9a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9a99` | FUN_005b9a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9afc` | FUN_005b9ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9b09` | FUN_005b9ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9b17` | FUN_005b9ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de13a` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503475` | FUN_00503450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da059` | FUN_004da050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da067` | FUN_004da050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503b63` | FUN_00503b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503c44` | FUN_00503b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5036de` | FUN_00503690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcc6a` | FUN_004dcbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed007` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4daef6` | FUN_004dae40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da1c4` | FUN_004da190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50395e` | FUN_00503910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc71b` | FUN_004dc6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df0e1` | FUN_004df060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df189` | FUN_004df060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1681` | FUN_004e1681 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e16a5` | FUN_004e1681 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e184f` | FUN_004e17e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e194e` | FUN_004e18e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e19a3` | FUN_004e18e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1aae` | FUN_004e1a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1d3b` | FUN_004e1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e238c` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e266f` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e26c6` | FUN_004e26a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e27e2` | FUN_004e2790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503d54` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5044a9` | FUN_00504470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504572` | FUN_00504470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504648` | FUN_00504610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504728` | FUN_005046f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50486d` | FUN_005047c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503596` | FUN_00503500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd22f` | FUN_004dd0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4dca` | FUN_004f4d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505475` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5054fc` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50558d` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505874` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5068b0` | FUN_00506800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f57f1` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f58d3` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f59c0` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5abb` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec217` | FUN_004ec190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5049ca` | FUN_00504960 | — | UNCONDITIONAL_CALL | Yes | Yes |
