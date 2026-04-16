# Function: `FUN_0057d8d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57d8d0` |
| **Signature** | `undefined FUN_0057d8d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x57d8d0\n0x57d8f1"]
    BB1["Block 1\n0x57d8fa\n0x57d90c"]
    BB2["Block 2\n0x57d8f3\n0x57d8f4"]
    BB3["Block 3\n0x57d90e\n0x57d90e"]
    BB4["Block 4\n0x57d8f6\n0x57d8f8"]
    BB5["Block 5\n0x57d912\n0x57d914"]
    BB6["Block 6\n0x57d923\n0x57d933"]
    BB7["Block 7\n0x57d916\n0x57d917"]
    BB8["Block 8\n0x57d919\n0x57d921"]
    BB9["Block 9\n0x57d937\n0x57d93b"]
    BB10["Block 10\n0x57d941\n0x57d949"]
    BB11["Block 11\n0x57d950\n0x57d96a"]
    BB12["Block 12\n0x57d970\n0x57d97e"]
    BB13["Block 13\n0x57d980\n0x57d9be"]
    BB14["Block 14\n0x57d9c2\n0x57d9c4"]
    BB15["Block 15\n0x57d9c6\n0x57d9c9"]
    BB16["Block 16\n0x57d9cf\n0x57d9d7"]
    BB17["Block 17\n0x57d9dd\n0x57d9f2"]
    BB18["Block 18\n0x57d9f4\n0x57da03"]
    BB19["Block 19\n0x57da08\n0x57da0f"]
    BB20["Block 20\n0x57da11\n0x57da76"]
    BB21["Block 21\n0x57da79\n0x57da8e"]
    BB22["Block 22\n0x57da95\n0x57da9d"]
    BB23["Block 23\n0x57da9f\n0x57dab1"]
    BB24["Block 24\n0x57dab3\n0x57db05"]
    BB25["Block 25\n0x57db08\n0x57db0e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB11
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57d8d0 | 0x57d8f1 | 0 | 2 |
| 1 | 0x57d8fa | 0x57d90c | 1 | 1 |
| 2 | 0x57d8f3 | 0x57d8f4 | 1 | 2 |
| 3 | 0x57d90e | 0x57d90e | 1 | 1 |
| 4 | 0x57d8f6 | 0x57d8f8 | 1 | 1 |
| 5 | 0x57d912 | 0x57d914 | 3 | 2 |
| 6 | 0x57d923 | 0x57d933 | 1 | 1 |
| 7 | 0x57d916 | 0x57d917 | 1 | 2 |
| 8 | 0x57d919 | 0x57d921 | 1 | 1 |
| 9 | 0x57d937 | 0x57d93b | 3 | 2 |
| 10 | 0x57d941 | 0x57d949 | 1 | 1 |
| 11 | 0x57d950 | 0x57d96a | 2 | 1 |
| 12 | 0x57d970 | 0x57d97e | 2 | 2 |
| 13 | 0x57d980 | 0x57d9be | 1 | 1 |
| 14 | 0x57d9c2 | 0x57d9c4 | 2 | 2 |
| 15 | 0x57d9c6 | 0x57d9c9 | 1 | 2 |
| 16 | 0x57d9cf | 0x57d9d7 | 1 | 2 |
| 17 | 0x57d9dd | 0x57d9f2 | 1 | 2 |
| 18 | 0x57d9f4 | 0x57da03 | 1 | 1 |
| 19 | 0x57da08 | 0x57da0f | 2 | 2 |
| 20 | 0x57da11 | 0x57da76 | 1 | 1 |
| 21 | 0x57da79 | 0x57da8e | 4 | 2 |
| 22 | 0x57da95 | 0x57da9d | 2 | 2 |
| 23 | 0x57da9f | 0x57dab1 | 1 | 2 |
| 24 | 0x57dab3 | 0x57db05 | 1 | 1 |
| 25 | 0x57db08 | 0x57db0e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `cVar1` | local | 1 |
| `fVar9` | local | 2 |
| `iStack_10` | local | 6 |
| `iVar3` | local | 2 |
| `iVar6` | local | 5 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `puVar4` | local | 2 |
| `uStack_14` | local | 4 |
| `uStack_c` | local | 3 |
| `uVar5` | local | 1 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5733e0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x531e20, 8) |
| call_arg | callee: (ram, 0x573410, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x5733e0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x52f560, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x573410, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0057d8d0["FUN_0057d8d0"]
    FUN_005794a0_caller["FUN_005794a0"]
    FUN_005794a0_caller --> FUN_0057d8d0
    thunk_FUN_005733ea_callee["thunk_FUN_005733ea"]
    FUN_0057d8d0 -->|"call"| thunk_FUN_005733ea_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0057d8d0 -->|"call"| FUN_00821b40_callee
    FUN_00531e20_callee["FUN_00531e20"]
    FUN_0057d8d0 -->|"call"| FUN_00531e20_callee
    FUN_00573410_callee["FUN_00573410"]
    FUN_0057d8d0 -->|"call"| FUN_00573410_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_0057d8d0 -->|"call"| FUN_0071a700_callee
    thunk_FUN_005733ea_callee["thunk_FUN_005733ea"]
    FUN_0057d8d0 -->|"call"| thunk_FUN_005733ea_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0057d8d0 -->|"call"| FUN_00821b40_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0057d8d0 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0057d8d0 -->|"call"| FUN_00719430_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057d8d0 -->|"call"| FUN_006a0050_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_0057d8d0 -->|"call"| FUN_0071a700_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0057d8d0 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0057d8d0 -->|"call"| FUN_00719430_callee
    FUN_0052f560_callee["FUN_0052f560"]
    FUN_0057d8d0 -->|"call"| FUN_0052f560_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0057d8d0 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0057d8d0 -->|"call"| FUN_00719430_callee
    FUN_00573410_callee["FUN_00573410"]
    FUN_0057d8d0 -->|"call"| FUN_00573410_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005794a0` | `—` | `0x5794a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57d957` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57d95c` | No | No |  |
| `FUN_00531e20` | `—` | `0x531e20` | `0x57d977` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57d993` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x57d9a1` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57d9b0` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57d9b9` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57da20` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x57da28` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57da3a` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x57da52` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57da69` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x57da71` | No | No |  |
| `FUN_0052f560` | `—` | `0x52f560` | `0x57daa8` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57dac5` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x57dacf` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57daed` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x57db00` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5798c2` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
