# Function: `FUN_004abfc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4abfc0` |
| **Signature** | `undefined FUN_004abfc0(void)` |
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
    BB0["Block 0\n0x4abfc0\n0x4abfd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4abfc0 | 0x4abfd0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000000c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004abfc0["FUN_004abfc0"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_004abfc0
    FUN_00608f70_caller["FUN_00608f70"]
    FUN_00608f70_caller --> FUN_004abfc0
    FUN_0063a150_caller["FUN_0063a150"]
    FUN_0063a150_caller --> FUN_004abfc0
    FUN_0065daf0_caller["FUN_0065daf0"]
    FUN_0065daf0_caller --> FUN_004abfc0
    FUN_00674f00_caller["FUN_00674f00"]
    FUN_00674f00_caller --> FUN_004abfc0
    FUN_005ff820_caller["FUN_005ff820"]
    FUN_005ff820_caller --> FUN_004abfc0
    FUN_006090e0_caller["FUN_006090e0"]
    FUN_006090e0_caller --> FUN_004abfc0
    FUN_005ff740_caller["FUN_005ff740"]
    FUN_005ff740_caller --> FUN_004abfc0
    FUN_00602b90_caller["FUN_00602b90"]
    FUN_00602b90_caller --> FUN_004abfc0
    FUN_00674ea0_caller["FUN_00674ea0"]
    FUN_00674ea0_caller --> FUN_004abfc0
    FUN_0065dc77_caller["FUN_0065dc77"]
    FUN_0065dc77_caller --> FUN_004abfc0
    FUN_0063a110_caller["FUN_0063a110"]
    FUN_0063a110_caller --> FUN_004abfc0
    FUN_005ff790_caller["FUN_005ff790"]
    FUN_005ff790_caller --> FUN_004abfc0
    FUN_005f6190_caller["FUN_005f6190"]
    FUN_005f6190_caller --> FUN_004abfc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |
| `FUN_00608f70` | `—` | `0x608f70` |
| `FUN_0063a150` | `—` | `0x63a150` |
| `FUN_0065daf0` | `—` | `0x65daf0` |
| `FUN_00674f00` | `—` | `0x674f00` |
| `FUN_005ff820` | `—` | `0x5ff820` |
| `FUN_006090e0` | `—` | `0x6090e0` |
| `FUN_005ff740` | `—` | `0x5ff740` |
| `FUN_00602b90` | `—` | `0x602b90` |
| `FUN_00674ea0` | `—` | `0x674ea0` |
| `FUN_0065dc77` | `—` | `0x65dc77` |
| `FUN_0063a110` | `—` | `0x63a110` |
| `FUN_005ff790` | `—` | `0x5ff790` |
| `FUN_005f6190` | `—` | `0x5f6190` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f61ad` | FUN_005f6190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607f6c` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6080da` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff743` | FUN_005ff740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff7c3` | FUN_005ff790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff823` | FUN_005ff820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602bc3` | FUN_00602b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608f8d` | FUN_00608f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6090fd` | FUN_006090e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a113` | FUN_0063a110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a183` | FUN_0063a150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65db0d` | FUN_0065daf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65dc8d` | FUN_0065dc77 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674ea3` | FUN_00674ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674f4a` | FUN_00674f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
