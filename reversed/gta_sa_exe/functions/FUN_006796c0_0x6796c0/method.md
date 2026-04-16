# Function: `FUN_006796c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6796c0` |
| **Signature** | `undefined FUN_006796c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6796c0\n0x6796de"]
    BB1["Block 1\n0x6796e4\n0x6796e7"]
    BB2["Block 2\n0x6796ed\n0x679710"]
    BB3["Block 3\n0x679715\n0x67973c"]
    BB4["Block 4\n0x67973e\n0x679745"]
    BB5["Block 5\n0x679747\n0x679756"]
    BB6["Block 6\n0x6797fb\n0x67980d"]
    BB7["Block 7\n0x6797ba\n0x6797f9"]
    BB8["Block 8\n0x679779\n0x6797b8"]
    BB9["Block 9\n0x67975d\n0x679774"]
    BB10["Block 10\n0x679811\n0x679848"]
    BB11["Block 11\n0x67984f\n0x67984f"]
    BB12["Block 12\n0x67984a\n0x67984d"]
    BB13["Block 13\n0x679852\n0x6798cc"]
    BB14["Block 14\n0x6798d2\n0x679926"]
    BB15["Block 15\n0x67992d\n0x67992d"]
    BB16["Block 16\n0x679928\n0x67992b"]
    BB17["Block 17\n0x679930\n0x679972"]
    BB18["Block 18\n0x67998b\n0x679999"]
    BB19["Block 19\n0x67999b\n0x67999b"]
    BB20["Block 20\n0x67999e\n0x6799e2"]
    BB21["Block 21\n0x6799e4\n0x6799e4"]
    BB22["Block 22\n0x6799e7\n0x679a8b"]
    BB23["Block 23\n0x679974\n0x679978"]
    BB24["Block 24\n0x67997e\n0x67998a"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6796c0 | 0x6796de | 0 | 2 |
| 1 | 0x6796e4 | 0x6796e7 | 1 | 2 |
| 2 | 0x6796ed | 0x679710 | 1 | 1 |
| 3 | 0x679715 | 0x67973c | 2 | 2 |
| 4 | 0x67973e | 0x679745 | 1 | 1 |
| 5 | 0x679747 | 0x679756 | 2 | 5 |
| 6 | 0x6797fb | 0x67980d | 1 | 1 |
| 7 | 0x6797ba | 0x6797f9 | 1 | 1 |
| 8 | 0x679779 | 0x6797b8 | 1 | 1 |
| 9 | 0x67975d | 0x679774 | 1 | 1 |
| 10 | 0x679811 | 0x679848 | 5 | 2 |
| 11 | 0x67984f | 0x67984f | 1 | 1 |
| 12 | 0x67984a | 0x67984d | 1 | 1 |
| 13 | 0x679852 | 0x6798cc | 2 | 2 |
| 14 | 0x6798d2 | 0x679926 | 1 | 2 |
| 15 | 0x67992d | 0x67992d | 1 | 1 |
| 16 | 0x679928 | 0x67992b | 1 | 1 |
| 17 | 0x679930 | 0x679972 | 2 | 2 |
| 18 | 0x67998b | 0x679999 | 1 | 2 |
| 19 | 0x67999b | 0x67999b | 1 | 1 |
| 20 | 0x67999e | 0x6799e2 | 2 | 2 |
| 21 | 0x6799e4 | 0x6799e4 | 1 | 1 |
| 22 | 0x6799e7 | 0x679a8b | 2 | 0 |
| 23 | 0x679974 | 0x679978 | 2 | 2 |
| 24 | 0x67997e | 0x67998a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_4c` | local | 12 |
| `cVar2` | local | 3 |
| `fStack_18` | local | 4 |
| `fStack_1c` | local | 12 |
| `fStack_20` | local | 12 |
| `fStack_24` | local | 12 |
| `fStack_28` | local | 5 |
| `fStack_34` | local | 12 |
| `fStack_4` | local | 4 |
| `fStack_50` | local | 11 |
| `fStack_54` | local | 11 |
| `fStack_58` | local | 11 |
| `fStack_5c` | local | 11 |
| `fStack_68` | local | 5 |
| `fStack_6c` | local | 5 |
| `fStack_70` | local | 5 |
| `fStack_74` | local | 4 |
| `fStack_78` | local | 4 |
| `fStack_7c` | local | 4 |
| `fStack_80` | local | 12 |
| `fStack_84` | local | 12 |
| `fStack_88` | local | 12 |
| `fStack_8c` | local | 7 |
| `fStack_90` | local | 7 |
| `fStack_94` | local | 7 |
| `iVar8` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar5` | local | 3 |
| `pfVar7` | local | 7 |
| `puVar6` | local | 3 |
| `uStack_38` | local | 12 |
| `uVar1` | local | 2 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56a490, 8) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006796c0["FUN_006796c0"]
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_006796c0
    _rand_callee["_rand"]
    FUN_006796c0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006796c0 -->|"call"| _rand_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_006796c0 -->|"call"| FUN_0056a490_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_006796c0 -->|"call"| FUN_0056a490_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_006796c0 -->|"call"| FUN_0056a490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c0170` | `—` | `0x4c0170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x679715` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x67971f` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x6798c2` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x679968` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x679a68` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0a96` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
