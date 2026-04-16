# Function: `FUN_005454c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5454c0` |
| **Signature** | `undefined FUN_005454c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x5454c0\n0x5454ce"]
    BB1["Block 1\n0x5454d4\n0x5454d6"]
    BB2["Block 2\n0x5455c0\n0x54567a"]
    BB3["Block 3\n0x545680\n0x545749"]
    BB4["Block 4\n0x54574b\n0x54574d"]
    BB5["Block 5\n0x545751\n0x5457b5"]
    BB6["Block 6\n0x5457bb\n0x5457cc"]
    BB7["Block 7\n0x5457d2\n0x5457e4"]
    BB8["Block 8\n0x5457e6\n0x5457ed"]
    BB9["Block 9\n0x5457f3\n0x5457fc"]
    BB10["Block 10\n0x5457fe\n0x545805"]
    BB11["Block 11\n0x545807\n0x54580f"]
    BB12["Block 12\n0x545811\n0x54582b"]
    BB13["Block 13\n0x54595f\n0x545968"]
    BB14["Block 14\n0x545831\n0x5458b9"]
    BB15["Block 15\n0x5458c0\n0x545959"]
    BB16["Block 16\n0x54595f\n0x545968"]
    BB17["Block 17\n0x5454dc\n0x54553f"]
    BB18["Block 18\n0x545545\n0x545584"]
    BB19["Block 19\n0x545586\n0x545588"]
    BB20["Block 20\n0x54558c\n0x5455bd"]
    BB21["Block 21\n0x54596f\n0x545978"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5454c0 | 0x5454ce | 0 | 2 |
| 1 | 0x5454d4 | 0x5454d6 | 1 | 2 |
| 2 | 0x5455c0 | 0x54567a | 1 | 2 |
| 3 | 0x545680 | 0x545749 | 1 | 2 |
| 4 | 0x54574b | 0x54574d | 1 | 1 |
| 5 | 0x545751 | 0x5457b5 | 2 | 2 |
| 6 | 0x5457bb | 0x5457cc | 1 | 2 |
| 7 | 0x5457d2 | 0x5457e4 | 1 | 2 |
| 8 | 0x5457e6 | 0x5457ed | 1 | 2 |
| 9 | 0x5457f3 | 0x5457fc | 2 | 2 |
| 10 | 0x5457fe | 0x545805 | 1 | 2 |
| 11 | 0x545807 | 0x54580f | 1 | 2 |
| 12 | 0x545811 | 0x54582b | 1 | 2 |
| 13 | 0x54595f | 0x545968 | 1 | 0 |
| 14 | 0x545831 | 0x5458b9 | 4 | 1 |
| 15 | 0x5458c0 | 0x545959 | 2 | 2 |
| 16 | 0x54595f | 0x545968 | 4 | 0 |
| 17 | 0x5454dc | 0x54553f | 1 | 2 |
| 18 | 0x545545 | 0x545584 | 1 | 2 |
| 19 | 0x545586 | 0x545588 | 1 | 1 |
| 20 | 0x54558c | 0x5455bd | 2 | 0 |
| 21 | 0x54596f | 0x545978 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 18 |
| `fStack_14` | local | 8 |
| `fStack_1c` | local | 18 |
| `fStack_20` | local | 18 |
| `fStack_24` | local | 18 |
| `fStack_28` | local | 14 |
| `fStack_2c` | local | 16 |
| `fStack_30` | local | 17 |
| `fStack_34` | local | 23 |
| `fStack_38` | local | 19 |
| `fStack_3c` | local | 16 |
| `fStack_40` | local | 19 |
| `fStack_44` | local | 18 |
| `fStack_48` | local | 19 |
| `fStack_4c` | local | 17 |
| `fStack_50` | local | 17 |
| `fStack_54` | local | 17 |
| `fStack_68` | local | 12 |
| `fStack_6c` | local | 12 |
| `fVar10` | local | 1 |
| `fVar2` | local | 5 |
| `fVar3` | local | 4 |
| `fVar4` | local | 3 |
| `fVar5` | local | 2 |
| `fVar6` | local | 1 |
| `iVar8` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar7` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x543220, 8) |
| call_arg | callee: (ram, 0x55e650, 8) |
| call_arg | callee: (ram, 0x55e650, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x49f040, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005454c0["FUN_005454c0"]
    FUN_0054ba60_caller["FUN_0054ba60"]
    FUN_0054ba60_caller --> FUN_005454c0
    FUN_0054c928_caller["FUN_0054c928"]
    FUN_0054c928_caller --> FUN_005454c0
    FUN_005483d0_caller["FUN_005483d0"]
    FUN_005483d0_caller --> FUN_005454c0
    FUN_00547b80_caller["FUN_00547b80"]
    FUN_00547b80_caller --> FUN_005454c0
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_005454c0 -->|"call"| FUN_00542ce0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_005454c0 -->|"call"| FUN_0059c790_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_005454c0 -->|"call"| FUN_0059c730_callee
    FUN_00543220_callee["FUN_00543220"]
    FUN_005454c0 -->|"call"| FUN_00543220_callee
    FUN_0055e650_callee["FUN_0055e650"]
    FUN_005454c0 -->|"call"| FUN_0055e650_callee
    FUN_0055e650_callee["FUN_0055e650"]
    FUN_005454c0 -->|"call"| FUN_0055e650_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_005454c0 -->|"call"| FUN_0040fdb0_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_005454c0 -->|"call"| FUN_0040fe90_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_005454c0 -->|"call"| FUN_0040fe90_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_005454c0 -->|"call"| FUN_00411a00_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_005454c0 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005454c0 -->|"call"| FUN_0059c910_callee
    _rand_callee["_rand"]
    FUN_005454c0 -->|"call"| _rand_callee
    thunk_FUN_0040742c_callee["thunk_FUN_0040742c"]
    FUN_005454c0 -->|"call"| thunk_FUN_0040742c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_0054c928` | `—` | `0x54c928` |
| `FUN_005483d0` | `—` | `0x5483d0` |
| `FUN_00547b80` | `—` | `0x547b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x545607` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x5456b8` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x5456f0` | No | No |  |
| `FUN_00543220` | `—` | `0x543220` | `0x5457a1` | No | No |  |
| `FUN_0055e650` | `—` | `0x55e650` | `0x5457c5` | No | No |  |
| `FUN_0055e650` | `—` | `0x55e650` | `0x5457dc` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x545816` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x545849` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x54587f` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x54588c` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x54589b` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5458a7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5458c0` | No | No |  |
| `thunk_FUN_0040742c` | `—` | `0x49f040` | `0x545953` | No | Yes | FUN_0040742c |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54c04f` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c311` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c50c` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54cce5` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548076` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548492` | FUN_005483d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
