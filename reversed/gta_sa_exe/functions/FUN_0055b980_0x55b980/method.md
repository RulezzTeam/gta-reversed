# Function: `FUN_0055b980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b980` |
| **Signature** | `undefined FUN_0055b980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x55b980\n0x55b994"]
    BB1["Block 1\n0x55b99a\n0x55b9a1"]
    BB2["Block 2\n0x55b9a7\n0x55b9ae"]
    BB3["Block 3\n0x55b9b4\n0x55b9bb"]
    BB4["Block 4\n0x55b9c1\n0x55b9c8"]
    BB5["Block 5\n0x55b9ce\n0x55b9d5"]
    BB6["Block 6\n0x55bb21\n0x55bb2a"]
    BB7["Block 7\n0x55b9db\n0x55b9ea"]
    BB8["Block 8\n0x55b9ec\n0x55ba00"]
    BB9["Block 9\n0x55bb28\n0x55bb2a"]
    BB10["Block 10\n0x55ba06\n0x55ba0c"]
    BB11["Block 11\n0x55ba0e\n0x55ba0e"]
    BB12["Block 12\n0x55ba47\n0x55ba65"]
    BB13["Block 13\n0x55ba10\n0x55ba25"]
    BB14["Block 14\n0x55ba2c\n0x55ba2c"]
    BB15["Block 15\n0x55ba66\n0x55ba7c"]
    BB16["Block 16\n0x55ba9e\n0x55baaa"]
    BB17["Block 17\n0x55baac\n0x55bac9"]
    BB18["Block 18\n0x55bae1\n0x55bb01"]
    BB19["Block 19\n0x55bacb\n0x55badc"]
    BB20["Block 20\n0x55ba31\n0x55ba46"]
    BB21["Block 21\n0x55ba83\n0x55ba83"]
    BB22["Block 22\n0x55bb06\n0x55bb15"]
    BB23["Block 23\n0x55bb17\n0x55bb1c"]
    BB24["Block 24\n0x55ba88\n0x55ba9d"]
    BB25["Block 25\n0x55bb28\n0x55bb2a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB25
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"switch case"| BB22
    BB13 -->|"switch case"| BB25
    BB13 -->|"switch case"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"switch case"| BB22
    BB15 -->|"switch case"| BB25
    BB15 -->|"switch case"| BB21
    BB15 -->|"switch case"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b980 | 0x55b994 | 0 | 2 |
| 1 | 0x55b99a | 0x55b9a1 | 1 | 2 |
| 2 | 0x55b9a7 | 0x55b9ae | 1 | 2 |
| 3 | 0x55b9b4 | 0x55b9bb | 1 | 2 |
| 4 | 0x55b9c1 | 0x55b9c8 | 1 | 2 |
| 5 | 0x55b9ce | 0x55b9d5 | 1 | 2 |
| 6 | 0x55bb21 | 0x55bb2a | 6 | 0 |
| 7 | 0x55b9db | 0x55b9ea | 1 | 2 |
| 8 | 0x55b9ec | 0x55ba00 | 1 | 2 |
| 9 | 0x55bb28 | 0x55bb2a | 1 | 0 |
| 10 | 0x55ba06 | 0x55ba0c | 2 | 2 |
| 11 | 0x55ba0e | 0x55ba0e | 1 | 2 |
| 12 | 0x55ba47 | 0x55ba65 | 1 | 0 |
| 13 | 0x55ba10 | 0x55ba25 | 1 | 3 |
| 14 | 0x55ba2c | 0x55ba2c | 1 | 1 |
| 15 | 0x55ba66 | 0x55ba7c | 1 | 4 |
| 16 | 0x55ba9e | 0x55baaa | 1 | 2 |
| 17 | 0x55baac | 0x55bac9 | 1 | 2 |
| 18 | 0x55bae1 | 0x55bb01 | 1 | 1 |
| 19 | 0x55bacb | 0x55badc | 1 | 1 |
| 20 | 0x55ba31 | 0x55ba46 | 3 | 0 |
| 21 | 0x55ba83 | 0x55ba83 | 1 | 1 |
| 22 | 0x55bb06 | 0x55bb15 | 2 | 2 |
| 23 | 0x55bb17 | 0x55bb1c | 1 | 1 |
| 24 | 0x55ba88 | 0x55ba9d | 2 | 0 |
| 25 | 0x55bb28 | 0x55bb2a | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `fVar3` | local | 1 |
| `fVar5` | local | 4 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar4` | local | 1 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | uint |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x588b50, 8) |
| call_arg | callee: (ram, 0x559630, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x588d40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x588d40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x588d40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x559a50, 8) |
| call_arg | callee: (ram, 0x559a50, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055b980["FUN_0055b980"]
    FUN_0055c6f0_caller["FUN_0055c6f0"]
    FUN_0055c6f0_caller --> FUN_0055b980
    FUN_0055c990_caller["FUN_0055c990"]
    FUN_0055c990_caller --> FUN_0055b980
    FUN_0055cd60_caller["FUN_0055cd60"]
    FUN_0055cd60_caller --> FUN_0055b980
    FUN_0055cc00_caller["FUN_0055cc00"]
    FUN_0055cc00_caller --> FUN_0055b980
    FUN_0055c470_caller["FUN_0055c470"]
    FUN_0055c470_caller --> FUN_0055b980
    FUN_0043dcd0_caller["FUN_0043dcd0"]
    FUN_0043dcd0_caller --> FUN_0055b980
    FUN_0056e610_caller["FUN_0056e610"]
    FUN_0056e610_caller --> FUN_0055b980
    FUN_0055bc50_caller["FUN_0055bc50"]
    FUN_0055bc50_caller --> FUN_0055b980
    FUN_0055cac0_caller["FUN_0055cac0"]
    FUN_0055cac0_caller --> FUN_0055b980
    FUN_0055d030_caller["FUN_0055d030"]
    FUN_0055d030_caller --> FUN_0055b980
    FUN_0055ceb0_caller["FUN_0055ceb0"]
    FUN_0055ceb0_caller --> FUN_0055b980
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_0055b980
    FUN_0055c660_caller["FUN_0055c660"]
    FUN_0055c660_caller --> FUN_0055b980
    FUN_0043d210_caller["FUN_0043d210"]
    FUN_0043d210_caller --> FUN_0055b980
    FUN_0055cfc0_caller["FUN_0055cfc0"]
    FUN_0055cfc0_caller --> FUN_0055b980
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0055b980 -->|"call"| FUN_0053fb70_callee
    FUN_00588b50_callee["FUN_00588b50"]
    FUN_0055b980 -->|"call"| FUN_00588b50_callee
    FUN_00559630_callee["FUN_00559630"]
    FUN_0055b980 -->|"call"| FUN_00559630_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_0055b980 -->|"call"| FUN_00558e40_callee
    FUN_00588d40_callee["FUN_00588d40"]
    FUN_0055b980 -->|"call"| FUN_00588d40_callee
    FUN_00588d40_callee["FUN_00588d40"]
    FUN_0055b980 -->|"call"| FUN_00588d40_callee
    FUN_00588d40_callee["FUN_00588d40"]
    FUN_0055b980 -->|"call"| FUN_00588d40_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0055b980 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0055b980 -->|"call"| FUN_0056e210_callee
    FUN_00559a50_callee["FUN_00559a50"]
    FUN_0055b980 -->|"call"| FUN_00559a50_callee
    FUN_00559a50_callee["FUN_00559a50"]
    FUN_0055b980 -->|"call"| FUN_00559a50_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0055b980 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055c6f0` | `—` | `0x55c6f0` |
| `FUN_0055c990` | `—` | `0x55c990` |
| `FUN_0055cd60` | `—` | `0x55cd60` |
| `FUN_0055cc00` | `—` | `0x55cc00` |
| `FUN_0055c470` | `—` | `0x55c470` |
| `FUN_0043dcd0` | `—` | `0x43dcd0` |
| `FUN_0056e610` | `—` | `0x56e610` |
| `FUN_0055bc50` | `—` | `0x55bc50` |
| `FUN_0055cac0` | `—` | `0x55cac0` |
| `FUN_0055d030` | `—` | `0x55d030` |
| `FUN_0055ceb0` | `—` | `0x55ceb0` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_0055c660` | `—` | `0x55c660` |
| `FUN_0043d210` | `—` | `0x43d210` |
| `FUN_0055cfc0` | `—` | `0x55cfc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x55b984` | No | No |  |
| `FUN_00588b50` | `—` | `0x588b50` | `0x55b9b4` | No | No |  |
| `FUN_00559630` | `—` | `0x559630` | `0x55b9e0` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x55b9ed` | No | No |  |
| `FUN_00588d40` | `—` | `0x588d40` | `0x55ba3c` | No | No |  |
| `FUN_00588d40` | `—` | `0x588d40` | `0x55ba5b` | No | No |  |
| `FUN_00588d40` | `—` | `0x588d40` | `0x55ba93` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x55baa0` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x55baae` | No | No |  |
| `FUN_00559a50` | `—` | `0x559a50` | `0x55bab8` | No | No |  |
| `FUN_00559a50` | `—` | `0x559a50` | `0x55bacb` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x55bae3` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d075` | FUN_0055d030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55be63` | FUN_0055bc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55beeb` | FUN_0055bc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c6c2` | FUN_0055c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c52a` | FUN_0055c470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c549` | FUN_0055c470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c5a7` | FUN_0055c470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c628` | FUN_0055c470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c752` | FUN_0055c6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d273` | FUN_0043d210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dd88` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55cf6b` | FUN_0055ceb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ca0a` | FUN_0055c990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ca8c` | FUN_0055c990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cb1a` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49208e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4921fb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4920f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492133` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4921be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55cb2c` | FUN_0055cac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e782` | FUN_0056e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e7e5` | FUN_0056e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55cc6c` | FUN_0055cc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55cdbc` | FUN_0055cd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d00f` | FUN_0055cfc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
