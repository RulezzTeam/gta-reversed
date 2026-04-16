# Function: `FUN_0054ef40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ef40` |
| **Signature** | `undefined FUN_0054ef40(void)` |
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
    BB0["Block 0\n0x54ef40\n0x54ef8a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ef40 | 0x54ef8a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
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
    FUN_0054ef40["FUN_0054ef40"]
    FUN_0044a4d0_caller["FUN_0044a4d0"]
    FUN_0044a4d0_caller --> FUN_0054ef40
    FUN_00717d30_caller["FUN_00717d30"]
    FUN_00717d30_caller --> FUN_0054ef40
    FUN_005a0b50_caller["FUN_005a0b50"]
    FUN_005a0b50_caller --> FUN_0054ef40
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_0054ef40
    FUN_004939f0_caller["FUN_004939f0"]
    FUN_004939f0_caller --> FUN_0054ef40
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_0054ef40
    FUN_00511b50_caller["FUN_00511b50"]
    FUN_00511b50_caller --> FUN_0054ef40
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> FUN_0054ef40
    FUN_0059eb70_caller["FUN_0059eb70"]
    FUN_0059eb70_caller --> FUN_0054ef40
    FUN_005a17b0_caller["FUN_005a17b0"]
    FUN_005a17b0_caller --> FUN_0054ef40
    FUN_0059ecd0_caller["FUN_0059ecd0"]
    FUN_0059ecd0_caller --> FUN_0054ef40
    FUN_006e4160_caller["FUN_006e4160"]
    FUN_006e4160_caller --> FUN_0054ef40
    FUN_006e4670_caller["FUN_006e4670"]
    FUN_006e4670_caller --> FUN_0054ef40
    FUN_00533d30_caller["FUN_00533d30"]
    FUN_00533d30_caller --> FUN_0054ef40
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_0054ef40
    FUN_005a07d0_caller["FUN_005a07d0"]
    FUN_005a07d0_caller --> FUN_0054ef40
    FUN_006930f7_caller["FUN_006930f7"]
    FUN_006930f7_caller --> FUN_0054ef40
    None_callee[""]
    FUN_0054ef40 -->|"call"| None_callee
    None_callee[""]
    FUN_0054ef40 -->|"call"| None_callee
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_0054ef40 -->|"call"| FUN_007f18a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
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
| `FUN_01569bf0` | `—` | `0x1569bf0` |
| `FUN_0050f970` | `—` | `0x50f970` |
| `FUN_00546db0` | `—` | `0x546db0` |
| `FUN_004567e0` | `—` | `0x4567e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x54ef47` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x54ef4f` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x54ef84` | No | No |  |

## Reference Graph

**Incoming:** 49 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x563244` | FUN_00563220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493d8e` | FUN_004939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493df9` | FUN_004939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1569c29` | FUN_01569bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ebbe` | FUN_0059eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5105ae` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511c08` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51117b` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5115bb` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69340e` | FUN_006930f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f2b2` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45690c` | FUN_004567e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532ff7` | FUN_00532db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46228f` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533db2` | FUN_00533d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ee55` | FUN_0059ecd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1826` | FUN_005a17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ead69` | FUN_006eaba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9bc5` | FUN_006a9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61368d` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fe64` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f5a4` | FUN_0059f4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693834` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694360` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f98e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45458e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454818` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3764` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546eab` | FUN_00546db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568587` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568795` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5687f5` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568850` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5688ba` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56892e` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5689c2` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568a61` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56485e` | FUN_005647f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5648f7` | FUN_005647f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564922` | FUN_005647f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a640` | FUN_0044a4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0a3b` | FUN_005a07d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0d68` | FUN_005a0b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601978` | FUN_006018f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e44cf` | FUN_006e4160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4e7a` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71813a` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7182f4` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7184cd` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
