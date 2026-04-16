# Function: `FUN_007aac85`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aac85` |
| **Signature** | `undefined FUN_007aac85(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7aac85\n0x7aac9d"]
    BB1["Block 1\n0x7aac9f\n0x7aae3a"]
    BB2["Block 2\n0x7aaca6\n0x7aacb8"]
    BB3["Block 3\n0x7aacbe\n0x7aacd0"]
    BB4["Block 4\n0x7aacde\n0x7aace2"]
    BB5["Block 5\n0x7aacea\n0x7aad0f"]
    BB6["Block 6\n0x7aad15\n0x7aad19"]
    BB7["Block 7\n0x7aad1e\n0x7aad94"]
    BB8["Block 8\n0x7aad9f\n0x7aadbb"]
    BB9["Block 9\n0x7aadbd\n0x7aadd6"]
    BB10["Block 10\n0x7aadd8\n0x7aadde"]
    BB11["Block 11\n0x7aade0\n0x7aadff"]
    BB12["Block 12\n0x7aae01\n0x7aae20"]
    BB13["Block 13\n0x7aae26\n0x7aae26"]
    BB14["Block 14\n0x7aacd2\n0x7aacd9"]
    BB15["Block 15\n0x7aae2b\n0x7aae2e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aac85 | 0x7aac9d | 0 | 2 |
| 1 | 0x7aac9f | 0x7aae3a | 1 | 0 |
| 2 | 0x7aaca6 | 0x7aacb8 | 1 | 2 |
| 3 | 0x7aacbe | 0x7aacd0 | 1 | 2 |
| 4 | 0x7aacde | 0x7aace2 | 1 | 2 |
| 5 | 0x7aacea | 0x7aad0f | 2 | 2 |
| 6 | 0x7aad15 | 0x7aad19 | 1 | 2 |
| 7 | 0x7aad1e | 0x7aad94 | 2 | 2 |
| 8 | 0x7aad9f | 0x7aadbb | 2 | 2 |
| 9 | 0x7aadbd | 0x7aadd6 | 1 | 2 |
| 10 | 0x7aadd8 | 0x7aadde | 1 | 2 |
| 11 | 0x7aade0 | 0x7aadff | 1 | 2 |
| 12 | 0x7aae01 | 0x7aae20 | 2 | 2 |
| 13 | 0x7aae26 | 0x7aae26 | 2 | 1 |
| 14 | 0x7aacd2 | 0x7aacd9 | 1 | 1 |
| 15 | 0x7aae2b | 0x7aae2e | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 22 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `piVar1` | local | 1 |
| `pvStack_c` | local | 18 |
| `pvVar3` | local | 4 |
| `uStack_10` | local | 14 |
| `uStack_12` | local | 14 |
| `uStack_14` | local | 14 |
| `uStack_16` | local | 14 |
| `uStack_18` | local | 14 |
| `uStack_1a` | local | 14 |
| `uStack_1c` | local | 14 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x771648, 8) |
| call_arg | callee: (ram, 0x76fac6, 8) |
| call_arg | callee: (ram, 0x76fac6, 8) |
| call_arg | callee: (ram, 0x8247e0, 8) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x783a03, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x783a03, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007aac85["FUN_007aac85"]
    operator_new_callee["operator_new"]
    FUN_007aac85 -->|"call"| operator_new_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_007aac85 -->|"call"| FUN_00821bb5_callee
    FUN_00771648_callee["FUN_00771648"]
    FUN_007aac85 -->|"call"| FUN_00771648_callee
    FUN_0076fac6_callee["FUN_0076fac6"]
    FUN_007aac85 -->|"call"| FUN_0076fac6_callee
    FUN_0076fac6_callee["FUN_0076fac6"]
    FUN_007aac85 -->|"call"| FUN_0076fac6_callee
    FUN_008247e0_callee["FUN_008247e0"]
    FUN_007aac85 -->|"call"| FUN_008247e0_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007aac85 -->|"call"| FUN_00783a03_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007aac85 -->|"call"| FUN_00783a03_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007aac85 -->|"call"| FUN_00783a03_callee
    _free_callee["_free"]
    FUN_007aac85 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7aacc3` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x7aacf4` | No | No |  |
| `FUN_00771648` | `—` | `0x771648` | `0x7aad05` | No | No |  |
| `FUN_0076fac6` | `—` | `0x76fac6` | `0x7aad25` | No | No |  |
| `FUN_0076fac6` | `—` | `0x76fac6` | `0x7aad40` | No | No |  |
| `FUN_008247e0` | `—` | `0x8247e0` | `0x7aad54` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7aadb1` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7aadcc` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7aadf5` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7aae2e` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x881a6c` | — | — | DATA | No | Yes |
