# Function: `FUN_005f69a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f69a0` |
| **Signature** | `undefined FUN_005f69a0(void)` |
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
    BB0["Block 0\n0x5f69a0\n0x5f69a3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f69a0 | 0x5f69a3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f69a0["FUN_005f69a0"]
    FUN_004af970_caller["FUN_004af970"]
    FUN_004af970_caller --> FUN_005f69a0
    FUN_00625e76_caller["FUN_00625e76"]
    FUN_00625e76_caller --> FUN_005f69a0
    FUN_00621300_caller["FUN_00621300"]
    FUN_00621300_caller --> FUN_005f69a0
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FUN_005f69a0
    FUN_004b57a0_caller["FUN_004b57a0"]
    FUN_004b57a0_caller --> FUN_005f69a0
    FUN_006962a6_caller["FUN_006962a6"]
    FUN_006962a6_caller --> FUN_005f69a0
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_005f69a0
    FUN_004b23a0_caller["FUN_004b23a0"]
    FUN_004b23a0_caller --> FUN_005f69a0
    FUN_004b0f80_caller["FUN_004b0f80"]
    FUN_004b0f80_caller --> FUN_005f69a0
    FUN_0069cc30_caller["FUN_0069cc30"]
    FUN_0069cc30_caller --> FUN_005f69a0
    FUN_00622cd5_caller["FUN_00622cd5"]
    FUN_00622cd5_caller --> FUN_005f69a0
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_005f69a0
    FUN_004b54e0_caller["FUN_004b54e0"]
    FUN_004b54e0_caller --> FUN_005f69a0
    FUN_005e4a00_caller["FUN_005e4a00"]
    FUN_005e4a00_caller --> FUN_005f69a0
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_005f69a0
    FUN_004b24d0_caller["FUN_004b24d0"]
    FUN_004b24d0_caller --> FUN_005f69a0
    FUN_00622450_caller["FUN_00622450"]
    FUN_00622450_caller --> FUN_005f69a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004af970` | `—` | `0x4af970` |
| `FUN_00625e76` | `—` | `0x625e76` |
| `FUN_00621300` | `—` | `0x621300` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `FUN_004b57a0` | `—` | `0x4b57a0` |
| `FUN_006962a6` | `—` | `0x6962a6` |
| `FUN_0069bca0` | `—` | `0x69bca0` |
| `FUN_004b23a0` | `—` | `0x4b23a0` |
| `FUN_004b0f80` | `—` | `0x4b0f80` |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_00622cd5` | `—` | `0x622cd5` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |
| `FUN_004b54e0` | `—` | `0x4b54e0` |
| `FUN_005e4a00` | `—` | `0x5e4a00` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_004b24d0` | `—` | `0x4b24d0` |
| `FUN_00622450` | `—` | `0x622450` |
| `FUN_00563d00` | `—` | `0x563d00` |
| `FUN_00603afc` | `—` | `0x603afc` |
| `FUN_0069d170` | `—` | `0x69d170` |
| `FUN_00689640` | `—` | `0x689640` |
| `FUN_0069c850` | `—` | `0x69c850` |

## Reference Graph

**Incoming:** 50 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b57c6` | FUN_004b57a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b585d` | FUN_004b57a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5868` | FUN_004b57a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b587a` | FUN_004b57a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdc70` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdc8f` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba5cd` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603b6b` | FUN_00603afc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603b76` | FUN_00603afc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603b8e` | FUN_00603afc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af9d6` | FUN_004af970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af9e1` | FUN_004af970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b23b1` | FUN_004b23a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b24dc` | FUN_004b24d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5503` | FUN_004b54e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62248a` | FUN_00622450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6261d4` | FUN_00625e76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696540` | FUN_006962a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bd07` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bd15` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ce50` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d068` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ca76` | FUN_0069c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d2de` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d42e` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d6a0` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d8ac` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4bd2` | FUN_005e4a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4be7` | FUN_005e4a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad3c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0fb5` | FUN_004b0f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621326` | FUN_00621300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622cdb` | FUN_00622cd5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6352b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6352bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6352ec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64079c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66073b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66074e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666097` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689829` | FUN_00689640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c537` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c546` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472f89` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492478` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492483` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4924b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492728` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492733` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563d5d` | FUN_00563d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
