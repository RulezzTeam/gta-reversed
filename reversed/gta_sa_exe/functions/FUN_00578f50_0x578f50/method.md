# Function: `FUN_00578f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578f50` |
| **Signature** | `undefined FUN_00578f50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x578f50\n0x579009"]
    BB1["Block 1\n0x579015\n0x579021"]
    BB2["Block 2\n0x57900b\n0x579013"]
    BB3["Block 3\n0x579025\n0x57902f"]
    BB4["Block 4\n0x57903b\n0x579047"]
    BB5["Block 5\n0x579031\n0x579039"]
    BB6["Block 6\n0x57904b\n0x57909c"]
    BB7["Block 7\n0x5790a6\n0x5790ac"]
    BB8["Block 8\n0x57909e\n0x5790a4"]
    BB9["Block 9\n0x5790b2\n0x57917b"]
    BB10["Block 10\n0x57917d\n0x579180"]
    BB11["Block 11\n0x579182\n0x5791c9"]
    BB12["Block 12\n0x5791cc\n0x5791ce"]
    BB13["Block 13\n0x5791d4\n0x5791d7"]
    BB14["Block 14\n0x5791dd\n0x579254"]
    BB15["Block 15\n0x579260\n0x57926c"]
    BB16["Block 16\n0x579256\n0x57925e"]
    BB17["Block 17\n0x579270\n0x57927a"]
    BB18["Block 18\n0x579286\n0x579292"]
    BB19["Block 19\n0x57927c\n0x579284"]
    BB20["Block 20\n0x579296\n0x579316"]
    BB21["Block 21\n0x579319\n0x57931f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578f50 | 0x579009 | 0 | 2 |
| 1 | 0x579015 | 0x579021 | 1 | 1 |
| 2 | 0x57900b | 0x579013 | 1 | 1 |
| 3 | 0x579025 | 0x57902f | 2 | 2 |
| 4 | 0x57903b | 0x579047 | 1 | 1 |
| 5 | 0x579031 | 0x579039 | 1 | 1 |
| 6 | 0x57904b | 0x57909c | 2 | 2 |
| 7 | 0x5790a6 | 0x5790ac | 1 | 1 |
| 8 | 0x57909e | 0x5790a4 | 1 | 1 |
| 9 | 0x5790b2 | 0x57917b | 2 | 2 |
| 10 | 0x57917d | 0x579180 | 1 | 2 |
| 11 | 0x579182 | 0x5791c9 | 1 | 1 |
| 12 | 0x5791cc | 0x5791ce | 3 | 2 |
| 13 | 0x5791d4 | 0x5791d7 | 1 | 2 |
| 14 | 0x5791dd | 0x579254 | 1 | 2 |
| 15 | 0x579260 | 0x57926c | 1 | 1 |
| 16 | 0x579256 | 0x57925e | 1 | 1 |
| 17 | 0x579270 | 0x57927a | 2 | 2 |
| 18 | 0x579286 | 0x579292 | 1 | 1 |
| 19 | 0x57927c | 0x579284 | 1 | 1 |
| 20 | 0x579296 | 0x579316 | 2 | 1 |
| 21 | 0x579319 | 0x57931f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 36 |
| `fStack_14` | local | 36 |
| `fStack_1c` | local | 3 |
| `fStack_8` | local | 37 |
| `fVar1` | local | 4 |
| `fVar6` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 39 |
| `param_3` | param | 36 |
| `param_5` | param | 36 |
| `param_6` | param | 39 |
| `pcVar2` | local | 1 |
| `puVar4` | local | 4 |
| `uStack_4` | local | 36 |
| `uStack_c` | local | 36 |
| `uVar3` | local | 3 |
| `uVar5` | local | 2 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | char * |
| parameter | param_2 | float |
| parameter | param_3 | char * |
| parameter | param_6 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x7194f0, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x71a620, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x7193a0, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x7194f0, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x719570, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00578f50["FUN_00578f50"]
    FUN_00464980_caller["FUN_00464980"]
    FUN_00464980_caller --> FUN_00578f50
    FUN_007194d0_callee["FUN_007194d0"]
    FUN_00578f50 -->|"call"| FUN_007194d0_callee
    FUN_007194f0_callee["FUN_007194f0"]
    FUN_00578f50 -->|"call"| FUN_007194f0_callee
    FUN_007194e0_callee["FUN_007194e0"]
    FUN_00578f50 -->|"call"| FUN_007194e0_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_00578f50 -->|"call"| FUN_00719490_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_00578f50 -->|"call"| FUN_00719610_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_00578f50 -->|"call"| FUN_00719380_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00578f50 -->|"call"| FUN_006a0050_callee
    FUN_0071a620_callee["FUN_0071a620"]
    FUN_00578f50 -->|"call"| FUN_0071a620_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00578f50 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00578f50 -->|"call"| thunk_FUN_00409737_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00578f50 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_00578f50 -->|"call"| FUN_00719430_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00578f50 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_00578f50 -->|"call"| FUN_00719510_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_00578f50 -->|"call"| FUN_00719590_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_00578f50 -->|"call"| FUN_00719610_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_00578f50 -->|"call"| FUN_00719490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00464980` | `—` | `0x464980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x578f9c` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x578fc6` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x578fe6` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x578fed` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x578ff7` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x579055` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x579067` | No | No |  |
| `FUN_0071a620` | `—` | `0x71a620` | `0x57907c` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5790c9` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x5790d4` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5790f4` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x5790fc` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x579113` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x57911b` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x579122` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x579129` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x579130` | No | No |  |
| `FUN_007193a0` | `—` | `0x7193a0` | `0x579163` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x57916d` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x579188` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x5791c4` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x5791f7` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x579215` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x579235` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x57923c` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x579242` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x5792a0` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x5792b4` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x5792bc` | No | No |  |
| `FUN_00719570` | `—` | `0x719570` | `0x5792c3` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5792da` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x5792e2` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5792f0` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x579311` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4649cf` | FUN_00464980 | — | UNCONDITIONAL_CALL | Yes | Yes |
