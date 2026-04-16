# Function: `FUN_005eeca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eeca0` |
| **Signature** | `undefined FUN_005eeca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x5eeca0\n0x5eecaf"]
    BB1["Block 1\n0x5eecb5\n0x5eecc9"]
    BB2["Block 2\n0x5eecb1\n0x5eecb3"]
    BB3["Block 3\n0x5eeccb\n0x5eecd3"]
    BB4["Block 4\n0x5eecd5\n0x5eecda"]
    BB5["Block 5\n0x5eece0\n0x5eece3"]
    BB6["Block 6\n0x5eed79\n0x5eed83"]
    BB7["Block 7\n0x5eed85\n0x5eed8b"]
    BB8["Block 8\n0x5eed9b\n0x5eed9b"]
    BB9["Block 9\n0x5eeda0\n0x5eeda2"]
    BB10["Block 10\n0x5eedad\n0x5eedb2"]
    BB11["Block 11\n0x5eedb4\n0x5eedb4"]
    BB12["Block 12\n0x5eedb6\n0x5eedc0"]
    BB13["Block 13\n0x5eedc8\n0x5eedcb"]
    BB14["Block 14\n0x5eedd1\n0x5eedd7"]
    BB15["Block 15\n0x5eedd9\n0x5eeddd"]
    BB16["Block 16\n0x5eeddf\n0x5eedfe"]
    BB17["Block 17\n0x5eeda4\n0x5eeda9"]
    BB18["Block 18\n0x5eece9\n0x5eecef"]
    BB19["Block 19\n0x5eecf1\n0x5eed2c"]
    BB20["Block 20\n0x5eed32\n0x5eed46"]
    BB21["Block 21\n0x5eed4c\n0x5eed76"]
    BB22["Block 22\n0x5eee01\n0x5eee1e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB8
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB5
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eeca0 | 0x5eecaf | 0 | 2 |
| 1 | 0x5eecb5 | 0x5eecc9 | 1 | 1 |
| 2 | 0x5eecb1 | 0x5eecb3 | 1 | 1 |
| 3 | 0x5eeccb | 0x5eecd3 | 2 | 2 |
| 4 | 0x5eecd5 | 0x5eecda | 1 | 1 |
| 5 | 0x5eece0 | 0x5eece3 | 2 | 2 |
| 6 | 0x5eed79 | 0x5eed83 | 1 | 2 |
| 7 | 0x5eed85 | 0x5eed8b | 1 | 2 |
| 8 | 0x5eed9b | 0x5eed9b | 2 | 2 |
| 9 | 0x5eeda0 | 0x5eeda2 | 1 | 2 |
| 10 | 0x5eedad | 0x5eedb2 | 1 | 2 |
| 11 | 0x5eedb4 | 0x5eedb4 | 1 | 1 |
| 12 | 0x5eedb6 | 0x5eedc0 | 2 | 2 |
| 13 | 0x5eedc8 | 0x5eedcb | 2 | 1 |
| 14 | 0x5eedd1 | 0x5eedd7 | 2 | 2 |
| 15 | 0x5eedd9 | 0x5eeddd | 1 | 1 |
| 16 | 0x5eeddf | 0x5eedfe | 4 | 0 |
| 17 | 0x5eeda4 | 0x5eeda9 | 1 | 1 |
| 18 | 0x5eece9 | 0x5eecef | 1 | 2 |
| 19 | 0x5eecf1 | 0x5eed2c | 2 | 2 |
| 20 | 0x5eed32 | 0x5eed46 | 1 | 2 |
| 21 | 0x5eed4c | 0x5eed76 | 1 | 0 |
| 22 | 0x5eee01 | 0x5eee1e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 4 |
| `iVar1` | local | 1 |
| `iVar5` | local | 3 |
| `iVar7` | local | 5 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 3 |
| `piVar4` | local | 2 |
| `piVar6` | local | 3 |
| `puVar2` | local | 2 |
| `uStack_10` | local | 4 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ee270, 8) |
| call_arg | callee: (ram, 0x5eb310, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x5ee300, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5ed4b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eeca0["FUN_005eeca0"]
    FUN_005eef80_caller["FUN_005eef80"]
    FUN_005eef80_caller --> FUN_005eeca0
    FUN_005eee30_caller["FUN_005eee30"]
    FUN_005eee30_caller --> FUN_005eeca0
    FUN_005ee270_callee["FUN_005ee270"]
    FUN_005eeca0 -->|"call"| FUN_005ee270_callee
    FUN_005eb310_callee["FUN_005eb310"]
    FUN_005eeca0 -->|"call"| FUN_005eb310_callee
    None_callee[""]
    FUN_005eeca0 --->|"indirect"| None_callee
    FUN_005ee300_callee["FUN_005ee300"]
    FUN_005eeca0 -->|"call"| FUN_005ee300_callee
    FUN_005ed4b0_callee["FUN_005ed4b0"]
    FUN_005eeca0 -->|"call"| FUN_005ed4b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eef80` | `—` | `0x5eef80` |
| `FUN_005eee30` | `—` | `0x5eee30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ee270` | `—` | `0x5ee270` | `0x5eed19` | No | No |  |
| `FUN_005eb310` | `—` | `0x5eb310` | `0x5eed5e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5eeddd` | Yes | No |  |
| `FUN_005ee300` | `—` | `0x5ee300` | `0x5eedf2` | No | No |  |
| `FUN_005ed4b0` | `—` | `0x5ed4b0` | `0x5eee12` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eef57` | FUN_005eee30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef2c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef3f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef6e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef090` | FUN_005eef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef13e` | FUN_005eef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
