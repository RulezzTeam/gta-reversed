# Function: `FUN_005993e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5993e0` |
| **Signature** | `undefined FUN_005993e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x5993e0\n0x599406"]
    BB1["Block 1\n0x599411\n0x599414"]
    BB2["Block 2\n0x599416\n0x599419"]
    BB3["Block 3\n0x599408\n0x59940f"]
    BB4["Block 4\n0x59941d\n0x59945e"]
    BB5["Block 5\n0x599596\n0x5995a2"]
    BB6["Block 6\n0x599464\n0x59947b"]
    BB7["Block 7\n0x599484\n0x599486"]
    BB8["Block 8\n0x59949a\n0x59949d"]
    BB9["Block 9\n0x5994af\n0x5994b2"]
    BB10["Block 10\n0x5994b4\n0x5994b7"]
    BB11["Block 11\n0x59949f\n0x5994ad"]
    BB12["Block 12\n0x599488\n0x599498"]
    BB13["Block 13\n0x59947d\n0x599482"]
    BB14["Block 14\n0x5994bb\n0x599509"]
    BB15["Block 15\n0x59951b\n0x59951d"]
    BB16["Block 16\n0x59952f\n0x599532"]
    BB17["Block 17\n0x599540\n0x599543"]
    BB18["Block 18\n0x599545\n0x599549"]
    BB19["Block 19\n0x599534\n0x59953e"]
    BB20["Block 20\n0x59951f\n0x59952d"]
    BB21["Block 21\n0x59950b\n0x599519"]
    BB22["Block 22\n0x599553\n0x599593"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5993e0 | 0x599406 | 0 | 2 |
| 1 | 0x599411 | 0x599414 | 1 | 2 |
| 2 | 0x599416 | 0x599419 | 1 | 1 |
| 3 | 0x599408 | 0x59940f | 1 | 1 |
| 4 | 0x59941d | 0x59945e | 3 | 2 |
| 5 | 0x599596 | 0x5995a2 | 1 | 0 |
| 6 | 0x599464 | 0x59947b | 1 | 2 |
| 7 | 0x599484 | 0x599486 | 1 | 2 |
| 8 | 0x59949a | 0x59949d | 1 | 2 |
| 9 | 0x5994af | 0x5994b2 | 1 | 2 |
| 10 | 0x5994b4 | 0x5994b7 | 1 | 1 |
| 11 | 0x59949f | 0x5994ad | 1 | 1 |
| 12 | 0x599488 | 0x599498 | 1 | 1 |
| 13 | 0x59947d | 0x599482 | 1 | 1 |
| 14 | 0x5994bb | 0x599509 | 5 | 2 |
| 15 | 0x59951b | 0x59951d | 1 | 2 |
| 16 | 0x59952f | 0x599532 | 1 | 2 |
| 17 | 0x599540 | 0x599543 | 1 | 2 |
| 18 | 0x599545 | 0x599549 | 1 | 1 |
| 19 | 0x599534 | 0x59953e | 1 | 1 |
| 20 | 0x59951f | 0x59952d | 1 | 1 |
| 21 | 0x59950b | 0x599519 | 1 | 1 |
| 22 | 0x599553 | 0x599593 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 7 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 12 |
| `param_2` | param | 4 |
| `param_3` | param | 5 |
| `param_6` | param | 5 |
| `uVar2` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_3 | float |
| parameter | param_2 | int |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| call_arg | callee: (ram, 0x591e40, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005993e0["FUN_005993e0"]
    FUN_00599960_caller["FUN_00599960"]
    FUN_00599960_caller --> FUN_005993e0
    FUN_005995b0_caller["FUN_005995b0"]
    FUN_005995b0_caller --> FUN_005993e0
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_005993e0 -->|"call"| FUN_005911e0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_005993e0 -->|"call"| FUN_00592aa0_callee
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_005993e0 -->|"call"| FUN_005911e0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_005993e0 -->|"call"| FUN_00592aa0_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_005993e0 -->|"call"| FUN_00591e40_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_005993e0 -->|"call"| FUN_00591700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00599960` | `—` | `0x599960` |
| `FUN_005995b0` | `—` | `0x5995b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x599434` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x599457` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x5994d6` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x5994f1` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x599569` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x599582` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x599750` | FUN_005995b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59997e` | FUN_00599960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599992` | FUN_00599960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5999a9` | FUN_00599960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5999c0` | FUN_00599960 | — | UNCONDITIONAL_CALL | Yes | Yes |
