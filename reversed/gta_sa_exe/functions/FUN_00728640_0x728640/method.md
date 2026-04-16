# Function: `FUN_00728640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x728640` |
| **Signature** | `undefined FUN_00728640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x728640\n0x72866e"]
    BB1["Block 1\n0x728670\n0x728670"]
    BB2["Block 2\n0x728678\n0x7286b0"]
    BB3["Block 3\n0x7286b2\n0x7286b4"]
    BB4["Block 4\n0x7286b8\n0x72870e"]
    BB5["Block 5\n0x728710\n0x728712"]
    BB6["Block 6\n0x728716\n0x7287a1"]
    BB7["Block 7\n0x7287a7\n0x7287ba"]
    BB8["Block 8\n0x7287bc\n0x7287d9"]
    BB9["Block 9\n0x7287dd\n0x7287ff"]
    BB10["Block 10\n0x728801\n0x728803"]
    BB11["Block 11\n0x728807\n0x728843"]
    BB12["Block 12\n0x728846\n0x72884c"]
    BB13["Block 13\n0x728852\n0x72897f"]
    BB14["Block 14\n0x728982\n0x728988"]
    BB15["Block 15\n0x72898e\n0x728a40"]
    BB16["Block 16\n0x728a51\n0x728a58"]
    BB17["Block 17\n0x728a42\n0x728a4f"]
    BB18["Block 18\n0x728a5b\n0x728a84"]
    BB19["Block 19\n0x728a87\n0x728a8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x728640 | 0x72866e | 0 | 2 |
| 1 | 0x728670 | 0x728670 | 1 | 1 |
| 2 | 0x728678 | 0x7286b0 | 2 | 2 |
| 3 | 0x7286b2 | 0x7286b4 | 1 | 1 |
| 4 | 0x7286b8 | 0x72870e | 2 | 2 |
| 5 | 0x728710 | 0x728712 | 1 | 1 |
| 6 | 0x728716 | 0x7287a1 | 2 | 2 |
| 7 | 0x7287a7 | 0x7287ba | 1 | 2 |
| 8 | 0x7287bc | 0x7287d9 | 1 | 1 |
| 9 | 0x7287dd | 0x7287ff | 2 | 2 |
| 10 | 0x728801 | 0x728803 | 1 | 1 |
| 11 | 0x728807 | 0x728843 | 2 | 1 |
| 12 | 0x728846 | 0x72884c | 2 | 2 |
| 13 | 0x728852 | 0x72897f | 1 | 1 |
| 14 | 0x728982 | 0x728988 | 2 | 2 |
| 15 | 0x72898e | 0x728a40 | 1 | 2 |
| 16 | 0x728a51 | 0x728a58 | 1 | 1 |
| 17 | 0x728a42 | 0x728a4f | 1 | 1 |
| 18 | 0x728a5b | 0x728a84 | 2 | 1 |
| 19 | 0x728a87 | 0x728a8c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 45 |
| `fStack_4` | local | 40 |
| `fStack_8` | local | 44 |
| `fStack_c` | local | 40 |
| `fVar1` | local | 1 |
| `fVar10` | local | 7 |
| `fVar11` | local | 28 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 3 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `puVar9` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 4 |
| `uVar5` | local | 3 |
| `uVar6` | local | 2 |
| `uVar7` | local | 1 |
| `uVar8` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_11 | undefined4 |
| parameter | param_8 | char |
| parameter | param_7 | char |
| parameter | param_10 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_4 | byte |
| parameter | param_3 | ushort |
| parameter | param_6 | char |
| parameter | param_5 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x7194f0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x719610, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00728640["FUN_00728640"]
    FUN_0058b180_caller["FUN_0058b180"]
    FUN_0058b180_caller --> FUN_00728640
    FUN_00574900_caller["FUN_00574900"]
    FUN_00574900_caller --> FUN_00728640
    FUN_00590370_caller["FUN_00590370"]
    FUN_00590370_caller --> FUN_00728640
    FUN_005890a0_caller["FUN_005890a0"]
    FUN_005890a0_caller --> FUN_00728640
    FUN_00589270_caller["FUN_00589270"]
    FUN_00589270_caller --> FUN_00728640
    FUN_00589190_caller["FUN_00589190"]
    FUN_00589190_caller --> FUN_00728640
    FUN_00589650_caller["FUN_00589650"]
    FUN_00589650_caller --> FUN_00728640
    FUN_0058b6e0_caller["FUN_0058b6e0"]
    FUN_0058b6e0_caller --> FUN_00728640
    None_callee[""]
    FUN_00728640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00728640 --->|"indirect"| None_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00728640 -->|"call"| thunk_FUN_00409737_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00728640 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00728640 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00728640 -->|"call"| FUN_00821b40_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00728640 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00728640 -->|"call"| thunk_FUN_00409737_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00728640 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00728640 -->|"call"| thunk_FUN_00409737_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00728640 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00728640 -->|"call"| thunk_FUN_00409737_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00728640 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00728640 -->|"call"| thunk_FUN_00409737_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00728640 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00728640 -->|"call"| thunk_FUN_00409737_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00728640 -->|"call"| FUN_007170c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058b180` | `—` | `0x58b180` |
| `FUN_00574900` | `—` | `0x574900` |
| `FUN_00590370` | `—` | `0x590370` |
| `FUN_005890a0` | `—` | `0x5890a0` |
| `FUN_00589270` | `—` | `0x589270` |
| `FUN_00589190` | `—` | `0x589190` |
| `FUN_00589650` | `—` | `0x589650` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72864c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728659` | Yes | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x7286f3` | No | Yes | FUN_00409737 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72874c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x728767` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72877e` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x728788` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x728793` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x728833` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x72883e` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x72888b` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x728896` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x7288d7` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x7288e2` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x728923` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x72892e` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x72896f` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x72897a` | No | Yes | FUN_00409737 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x728992` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x7289a2` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x7289b1` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x7289bb` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x7289c5` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x7289d8` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x7289e0` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x7289e7` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x7289ee` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x728a11` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x728a1d` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x728a44` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x728a53` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x728a7f` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x590480` | FUN_00590370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574f54` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589a3d` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589c9a` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589d84` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589e6c` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589f54` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a035` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b657` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bfb8` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58917a` | FUN_005890a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589252` | FUN_00589190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589395` | FUN_00589270 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00728640 | — | READ | Yes | Yes |
