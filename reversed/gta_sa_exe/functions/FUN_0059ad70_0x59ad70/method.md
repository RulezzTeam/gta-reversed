# Function: `FUN_0059ad70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ad70` |
| **Signature** | `undefined FUN_0059ad70(void)` |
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
    BB0["Block 0\n0x59ad70\n0x59adc1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ad70 | 0x59adc1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059ad70["FUN_0059ad70"]
    FUN_0059bbb0_caller["FUN_0059bbb0"]
    FUN_0059bbb0_caller --> FUN_0059ad70
    FUN_006f0712_caller["FUN_006f0712"]
    FUN_006f0712_caller --> FUN_0059ad70
    FUN_0044a4d0_caller["FUN_0044a4d0"]
    FUN_0044a4d0_caller --> FUN_0059ad70
    FUN_00717d30_caller["FUN_00717d30"]
    FUN_00717d30_caller --> FUN_0059ad70
    FUN_005a0b50_caller["FUN_005a0b50"]
    FUN_005a0b50_caller --> FUN_0059ad70
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_0059ad70
    FUN_004939f0_caller["FUN_004939f0"]
    FUN_004939f0_caller --> FUN_0059ad70
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_0059ad70
    FUN_00511b50_caller["FUN_00511b50"]
    FUN_00511b50_caller --> FUN_0059ad70
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> FUN_0059ad70
    FUN_0059eb70_caller["FUN_0059eb70"]
    FUN_0059eb70_caller --> FUN_0059ad70
    FUN_005a17b0_caller["FUN_005a17b0"]
    FUN_005a17b0_caller --> FUN_0059ad70
    FUN_0059ecd0_caller["FUN_0059ecd0"]
    FUN_0059ecd0_caller --> FUN_0059ad70
    FUN_006e4160_caller["FUN_006e4160"]
    FUN_006e4160_caller --> FUN_0059ad70
    FUN_006e4670_caller["FUN_006e4670"]
    FUN_006e4670_caller --> FUN_0059ad70
    FUN_00533d30_caller["FUN_00533d30"]
    FUN_00533d30_caller --> FUN_0059ad70
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_0059ad70
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_0059ad70 -->|"call"| FUN_007f18a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059bbb0` | `—` | `0x59bbb0` |
| `FUN_006f0712` | `—` | `0x6f0712` |
| `FUN_0044a4d0` | `—` | `0x44a4d0` |
| `FUN_00717d30` | `—` | `0x717d30` |
| `FUN_005a0b50` | `—` | `0x5a0b50` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_004939f0` | `—` | `0x4939f0` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_00511b50` | `—` | `0x511b50` |
| `FUN_006a9680` | `—` | `0x6a9680` |
| `FUN_0059eb70` | `—` | `0x59eb70` |
| `FUN_005a17b0` | `—` | `0x5a17b0` |
| `FUN_0059ecd0` | `—` | `0x59ecd0` |
| `FUN_006e4160` | `—` | `0x6e4160` |
| `FUN_006e4670` | `—` | `0x6e4670` |
| `FUN_00533d30` | `—` | `0x533d30` |
| `FUN_005684a0` | `—` | `0x5684a0` |
| `FUN_0059bbd3` | `—` | `0x59bbd3` |
| `FUN_005a07d0` | `—` | `0x5a07d0` |
| `FUN_006930f7` | `—` | `0x6930f7` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_006018f0` | `—` | `0x6018f0` |
| `FUN_0059f4b0` | `—` | `0x59f4b0` |
| `FUN_00563220` | `—` | `0x563220` |
| `FUN_006eaba0` | `—` | `0x6eaba0` |
| `FUN_00532db0` | `—` | `0x532db0` |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_005647f0` | `—` | `0x5647f0` |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_0059bd90` | `—` | `0x59bd90` |
| `FUN_0050f970` | `—` | `0x50f970` |
| `FUN_00546db0` | `—` | `0x546db0` |
| `FUN_004567e0` | `—` | `0x4567e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x59adbb` | No | No |  |

## Reference Graph

**Incoming:** 54 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56323a` | FUN_00563220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493d84` | FUN_004939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493def` | FUN_004939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bbdc` | FUN_0059bbd3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ebb4` | FUN_0059eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bbb8` | FUN_0059bbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510599` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511bfe` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511171` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5115b1` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693404` | FUN_006930f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f2a8` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456902` | FUN_004567e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532fed` | FUN_00532db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462285` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533d9e` | FUN_00533d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bdc0` | FUN_0059bd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ee4b` | FUN_0059ecd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a180a` | FUN_005a17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ead5f` | FUN_006eaba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9bbb` | FUN_006a9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613683` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1569c19` | FUN_01569bf0 | — | DATA | No | Yes |
| `0x59fe5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f591` | FUN_0059f4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69382a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694356` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f98d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454584` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454807` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f07b4` | FUN_006f0712 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f08ce` | FUN_006f0712 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a375a` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546ea1` | FUN_00546db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56857d` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56878b` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5687eb` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568846` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5688b0` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568924` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5689b8` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568a57` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564854` | FUN_005647f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5648ed` | FUN_005647f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564918` | FUN_005647f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a62d` | FUN_0044a4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0a31` | FUN_005a07d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0d53` | FUN_005a0b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60196e` | FUN_006018f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e44c5` | FUN_006e4160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4e70` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718130` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7182ea` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7184c3` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
