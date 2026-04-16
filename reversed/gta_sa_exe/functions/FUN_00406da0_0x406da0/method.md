# Function: `FUN_00406da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406da0` |
| **Signature** | `undefined FUN_00406da0(void)` |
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
    BB0["Block 0\n0x406da0\n0x406dbe"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406da0 | 0x406dbe | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406da0["FUN_00406da0"]
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> FUN_00406da0
    FUN_00425440_caller["FUN_00425440"]
    FUN_00425440_caller --> FUN_00406da0
    FUN_00606890_caller["FUN_00606890"]
    FUN_00606890_caller --> FUN_00406da0
    FUN_004e60d0_caller["FUN_004e60d0"]
    FUN_004e60d0_caller --> FUN_00406da0
    FUN_0068e950_caller["FUN_0068e950"]
    FUN_0068e950_caller --> FUN_00406da0
    FUN_004e50e0_caller["FUN_004e50e0"]
    FUN_004e50e0_caller --> FUN_00406da0
    FUN_0054c928_caller["FUN_0054c928"]
    FUN_0054c928_caller --> FUN_00406da0
    FUN_00412130_caller["FUN_00412130"]
    FUN_00412130_caller --> FUN_00406da0
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_00406da0
    FUN_004df210_caller["FUN_004df210"]
    FUN_004df210_caller --> FUN_00406da0
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_00406da0
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_00406da0
    FUN_00424f80_caller["FUN_00424f80"]
    FUN_00424f80_caller --> FUN_00406da0
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_00406da0
    FUN_0066fda0_caller["FUN_0066fda0"]
    FUN_0066fda0_caller --> FUN_00406da0
    FUN_004c2610_caller["FUN_004c2610"]
    FUN_004c2610_caller --> FUN_00406da0
    FUN_00601e00_caller["FUN_00601e00"]
    FUN_00601e00_caller --> FUN_00406da0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_00425440` | `—` | `0x425440` |
| `FUN_00606890` | `—` | `0x606890` |
| `FUN_004e60d0` | `—` | `0x4e60d0` |
| `FUN_0068e950` | `—` | `0x68e950` |
| `FUN_004e50e0` | `—` | `0x4e50e0` |
| `FUN_0054c928` | `—` | `0x54c928` |
| `FUN_00412130` | `—` | `0x412130` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_004df210` | `—` | `0x4df210` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_00424f80` | `—` | `0x424f80` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_0066fda0` | `—` | `0x66fda0` |
| `FUN_004c2610` | `—` | `0x4c2610` |
| `FUN_00601e00` | `—` | `0x601e00` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_00621300` | `—` | `0x621300` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_005483d0` | `—` | `0x5483d0` |
| `FUN_00603720` | `—` | `0x603720` |
| `FUN_00667ad0` | `—` | `0x667ad0` |
| `FUN_00602c00` | `—` | `0x602c00` |
| `FUN_00618800` | `—` | `0x618800` |
| `FUN_00606580` | `—` | `0x606580` |
| `FUN_0066a850` | `—` | `0x66a850` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_00642e88` | `—` | `0x642e88` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_00544d50` | `—` | `0x544d50` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_006dfc5d` | `—` | `0x6dfc5d` |
| `FUN_0066ab40` | `—` | `0x66ab40` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_005e1b10` | `—` | `0x5e1b10` |
| `FUN_00661bd9` | `—` | `0x661bd9` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_004e6550` | `—` | `0x4e6550` |

## Reference Graph

**Incoming:** 123 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4125c0` | FUN_00412130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61887f` | FUN_00618800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52456b` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6786` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c003` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c018` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c2c5` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c2da` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c4c0` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c4d5` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c5b0` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c621` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54cbef` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54cc04` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54531f` | FUN_00544d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548cfe` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a631` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0462` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c27b1` | FUN_004c2610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df4b4` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df5a4` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425985` | FUN_00425440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603971` | FUN_00603720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6066f9` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6067cc` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6067d9` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6069f8` | FUN_00606890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54857a` | FUN_005483d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548596` | FUN_005483d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8ed9` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9396` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1ca4` | FUN_005e1b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1ee7` | FUN_005e1b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602dbe` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642f32` | FUN_00642e88 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e5e8` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661cfc` | FUN_00661bd9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ac08` | FUN_0066ab40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ffb9` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601edd` | FUN_00601e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ed3a` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68eddf` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ee4f` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68eefb` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f106` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f20d` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f265` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9919` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b993f` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1d0c` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1feb` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcf6d` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dffa9` | FUN_006dfc5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6045af` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498b9e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5302` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5432` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a05ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a05bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a05d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0617` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0697` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a22ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a22df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a23dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2405` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5475c8` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e77ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ee51` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621e86` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6225` | FUN_004e60d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626ea3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626f71` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bcc7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c394` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cdae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62143c` | FUN_00621300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6214d6` | FUN_00621300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dcac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e008` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6323dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a9bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660785` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662c91` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667b97` | FUN_00667ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666c1f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666cf6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6723ed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672400` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a918` | FUN_0066a850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e51fd` | FUN_004e50e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5251` | FUN_004e50e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6853b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d472` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d547` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d693` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68dbfd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e623` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e7fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ff6a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ff8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690123` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690179` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69019b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69051e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690662` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690a09` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6951e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695395` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6954db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695529` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69805a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4253dc` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc819` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f83f8` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b55cf` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8786` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65acb7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ad39` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aeac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bce06` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcebf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4724a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
