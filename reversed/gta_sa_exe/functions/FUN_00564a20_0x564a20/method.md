# Function: `FUN_00564a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x564a20` |
| **Signature** | `undefined FUN_00564a20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x564a20\n0x564aca"]
    BB1["Block 1\n0x564ad5\n0x564ada"]
    BB2["Block 2\n0x564acc\n0x564ad3"]
    BB3["Block 3\n0x564ae3\n0x564af4"]
    BB4["Block 4\n0x564af4\n0x564af4"]
    BB5["Block 5\n0x564b02\n0x564b0c"]
    BB6["Block 6\n0x564b12\n0x564b2c"]
    BB7["Block 7\n0x564b32\n0x564b3f"]
    BB8["Block 8\n0x564b41\n0x564b41"]
    BB9["Block 9\n0x564b46\n0x564b4d"]
    BB10["Block 10\n0x564b4f\n0x564b4f"]
    BB11["Block 11\n0x564b54\n0x564b7b"]
    BB12["Block 12\n0x564b7d\n0x564b95"]
    BB13["Block 13\n0x564b98\n0x564b9e"]
    BB14["Block 14\n0x564ba0\n0x564bb8"]
    BB15["Block 15\n0x564bbb\n0x564bc1"]
    BB16["Block 16\n0x564bc3\n0x564bde"]
    BB17["Block 17\n0x564be1\n0x564be7"]
    BB18["Block 18\n0x564be9\n0x564c04"]
    BB19["Block 19\n0x564c07\n0x564c0d"]
    BB20["Block 20\n0x564c0f\n0x564c2e"]
    BB21["Block 21\n0x564c31\n0x564c40"]
    BB22["Block 22\n0x564c4e\n0x564c59"]
    BB23["Block 23\n0x564c5f\n0x564c66"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB7
    BB22 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x564a20 | 0x564aca | 0 | 2 |
| 1 | 0x564ad5 | 0x564ada | 1 | 1 |
| 2 | 0x564acc | 0x564ad3 | 1 | 1 |
| 3 | 0x564ae3 | 0x564af4 | 2 | 1 |
| 4 | 0x564af4 | 0x564af4 | 2 | 2 |
| 5 | 0x564b02 | 0x564b0c | 1 | 2 |
| 6 | 0x564b12 | 0x564b2c | 1 | 1 |
| 7 | 0x564b32 | 0x564b3f | 2 | 2 |
| 8 | 0x564b41 | 0x564b41 | 1 | 1 |
| 9 | 0x564b46 | 0x564b4d | 2 | 2 |
| 10 | 0x564b4f | 0x564b4f | 1 | 1 |
| 11 | 0x564b54 | 0x564b7b | 2 | 2 |
| 12 | 0x564b7d | 0x564b95 | 1 | 1 |
| 13 | 0x564b98 | 0x564b9e | 2 | 2 |
| 14 | 0x564ba0 | 0x564bb8 | 1 | 1 |
| 15 | 0x564bbb | 0x564bc1 | 2 | 2 |
| 16 | 0x564bc3 | 0x564bde | 1 | 1 |
| 17 | 0x564be1 | 0x564be7 | 2 | 2 |
| 18 | 0x564be9 | 0x564c04 | 1 | 1 |
| 19 | 0x564c07 | 0x564c0d | 2 | 2 |
| 20 | 0x564c0f | 0x564c2e | 1 | 1 |
| 21 | 0x564c31 | 0x564c40 | 2 | 2 |
| 22 | 0x564c4e | 0x564c59 | 2 | 1 |
| 23 | 0x564c5f | 0x564c66 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uVar1` | local | 1 |
| `uVar10` | local | 3 |
| `uVar2` | local | 3 |
| `uVar5` | local | 3 |
| `uVar8` | local | 1 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float * |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined2 * |
| parameter | param_3 | undefined4 |
| parameter | param_10 | char |
| parameter | param_9 | char |
| parameter | param_8 | char |
| parameter | param_7 | char |
| parameter | param_11 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x563500, 8) |
| call_arg | callee: (ram, 0x563500, 8) |
| call_arg | callee: (ram, 0x563500, 8) |
| call_arg | callee: (ram, 0x563500, 8) |
| call_arg | callee: (ram, 0x563500, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00564a20["FUN_00564a20"]
    FUN_0073cdc0_caller["FUN_0073cdc0"]
    FUN_0073cdc0_caller --> FUN_00564a20
    FUN_0043f630_caller["FUN_0043f630"]
    FUN_0043f630_caller --> FUN_00564a20
    FUN_0051b850_caller["FUN_0051b850"]
    FUN_0051b850_caller --> FUN_00564a20
    FUN_00565b70_caller["FUN_00565b70"]
    FUN_00565b70_caller --> FUN_00564a20
    FUN_006cf030_caller["FUN_006cf030"]
    FUN_006cf030_caller --> FUN_00564a20
    FUN_006002f0_caller["FUN_006002f0"]
    FUN_006002f0_caller --> FUN_00564a20
    FUN_00598d80_caller["FUN_00598d80"]
    FUN_00598d80_caller --> FUN_00564a20
    FUN_0051b126_caller["FUN_0051b126"]
    FUN_0051b126_caller --> FUN_00564a20
    FUN_0060dc50_caller["FUN_0060dc50"]
    FUN_0060dc50_caller --> FUN_00564a20
    FUN_00615970_caller["FUN_00615970"]
    FUN_00615970_caller --> FUN_00564a20
    FUN_0060c1e7_caller["FUN_0060c1e7"]
    FUN_0060c1e7_caller --> FUN_00564a20
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_00564a20
    FUN_0073d1e6_caller["FUN_0073d1e6"]
    FUN_0073d1e6_caller --> FUN_00564a20
    FUN_006a40f0_caller["FUN_006a40f0"]
    FUN_006a40f0_caller --> FUN_00564a20
    FUN_005161a0_caller["FUN_005161a0"]
    FUN_005161a0_caller --> FUN_00564a20
    FUN_0073d720_caller["FUN_0073d720"]
    FUN_0073d720_caller --> FUN_00564a20
    FUN_006020d0_caller["FUN_006020d0"]
    FUN_006020d0_caller --> FUN_00564a20
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00564a20 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00564a20 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00564a20 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00564a20 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00564a20 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00564a20 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00564a20 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00564a20 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_00564a20 -->|"call"| thunk_FUN_00408258_callee
    FUN_00563500_callee["FUN_00563500"]
    FUN_00564a20 -->|"call"| FUN_00563500_callee
    FUN_00563500_callee["FUN_00563500"]
    FUN_00564a20 -->|"call"| FUN_00563500_callee
    FUN_00563500_callee["FUN_00563500"]
    FUN_00564a20 -->|"call"| FUN_00563500_callee
    FUN_00563500_callee["FUN_00563500"]
    FUN_00564a20 -->|"call"| FUN_00563500_callee
    FUN_00563500_callee["FUN_00563500"]
    FUN_00564a20 -->|"call"| FUN_00563500_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073cdc0` | `—` | `0x73cdc0` |
| `FUN_0043f630` | `—` | `0x43f630` |
| `FUN_0051b850` | `—` | `0x51b850` |
| `FUN_00565b70` | `—` | `0x565b70` |
| `FUN_006cf030` | `—` | `0x6cf030` |
| `FUN_006002f0` | `—` | `0x6002f0` |
| `FUN_00598d80` | `—` | `0x598d80` |
| `FUN_0051b126` | `—` | `0x51b126` |
| `FUN_0060dc50` | `—` | `0x60dc50` |
| `FUN_00615970` | `—` | `0x615970` |
| `FUN_0060c1e7` | `—` | `0x60c1e7` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_0073d1e6` | `—` | `0x73d1e6` |
| `FUN_006a40f0` | `—` | `0x6a40f0` |
| `FUN_005161a0` | `—` | `0x5161a0` |
| `FUN_0073d720` | `—` | `0x73d720` |
| `FUN_006020d0` | `—` | `0x6020d0` |
| `FUN_006240b0` | `—` | `0x6240b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x564a43` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x564a48` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x564a69` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x564a6e` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x564a8a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x564a8f` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x564aae` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x564ab6` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x564ad5` | No | Yes | FUN_00408258 |
| `FUN_00563500` | `—` | `0x563500` | `0x564b90` | No | No |  |
| `FUN_00563500` | `—` | `0x563500` | `0x564bb3` | No | No |  |
| `FUN_00563500` | `—` | `0x563500` | `0x564bd9` | No | No |  |
| `FUN_00563500` | `—` | `0x563500` | `0x564bff` | No | No |  |
| `FUN_00563500` | `—` | `0x563500` | `0x564c29` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51b298` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ba3c` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51badc` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5161d0` | FUN_005161a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ce1a` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d798` | FUN_0073d720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d7c6` | FUN_0073d720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598dca` | FUN_00598d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6137c8` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60218d` | FUN_006020d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6159c7` | FUN_00615970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6241b6` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60deb5` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a432e` | FUN_006a40f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d29d` | FUN_0073d1e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565b9f` | FUN_00565b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c3eb` | FUN_0060c1e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf0cf` | FUN_006cf030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600356` | FUN_006002f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471635` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f692` | FUN_0043f630 | — | UNCONDITIONAL_CALL | Yes | Yes |
