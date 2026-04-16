# Function: `FUN_005a3850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a3850` |
| **Signature** | `undefined FUN_005a3850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x5a3850\n0x5a38b8"]
    BB1["Block 1\n0x5a38bf\n0x5a38bf"]
    BB2["Block 2\n0x5a38ba\n0x5a38bd"]
    BB3["Block 3\n0x5a38c4\n0x5a38f6"]
    BB4["Block 4\n0x5a3904\n0x5a3987"]
    BB5["Block 5\n0x5a3c23\n0x5a3c94"]
    BB6["Block 6\n0x5a3c94\n0x5a3c94"]
    BB7["Block 7\n0x5a3ca0\n0x5a3cb5"]
    BB8["Block 8\n0x5a3cb7\n0x5a3cc6"]
    BB9["Block 9\n0x5a3ccc\n0x5a3cd5"]
    BB10["Block 10\n0x5a3cdb\n0x5a3dd2"]
    BB11["Block 11\n0x5a3dd4\n0x5a3dd8"]
    BB12["Block 12\n0x5a3ddb\n0x5a3df4"]
    BB13["Block 13\n0x5a3dfa\n0x5a3e00"]
    BB14["Block 14\n0x5a398d\n0x5a3ad2"]
    BB15["Block 15\n0x5a3ad8\n0x5a3ae8"]
    BB16["Block 16\n0x5a3b01\n0x5a3b01"]
    BB17["Block 17\n0x5a3b07\n0x5a3b7d"]
    BB18["Block 18\n0x5a3b7f\n0x5a3bd8"]
    BB19["Block 19\n0x5a3bda\n0x5a3bde"]
    BB20["Block 20\n0x5a3be1\n0x5a3bf5"]
    BB21["Block 21\n0x5a3bfb\n0x5a3c0f"]
    BB22["Block 22\n0x5a3c15\n0x5a3c20"]
    BB23["Block 23\n0x5a3e03\n0x5a3e0e"]
    BB24["Block 24\n0x5a38f8\n0x5a3901"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB24
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB6
    BB13 -->|"fallthrough"| BB23
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB16
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a3850 | 0x5a38b8 | 0 | 2 |
| 1 | 0x5a38bf | 0x5a38bf | 1 | 1 |
| 2 | 0x5a38ba | 0x5a38bd | 1 | 1 |
| 3 | 0x5a38c4 | 0x5a38f6 | 2 | 2 |
| 4 | 0x5a3904 | 0x5a3987 | 1 | 2 |
| 5 | 0x5a3c23 | 0x5a3c94 | 1 | 1 |
| 6 | 0x5a3c94 | 0x5a3c94 | 2 | 2 |
| 7 | 0x5a3ca0 | 0x5a3cb5 | 1 | 2 |
| 8 | 0x5a3cb7 | 0x5a3cc6 | 1 | 1 |
| 9 | 0x5a3ccc | 0x5a3cd5 | 2 | 2 |
| 10 | 0x5a3cdb | 0x5a3dd2 | 1 | 2 |
| 11 | 0x5a3dd4 | 0x5a3dd8 | 1 | 1 |
| 12 | 0x5a3ddb | 0x5a3df4 | 3 | 1 |
| 13 | 0x5a3dfa | 0x5a3e00 | 1 | 1 |
| 14 | 0x5a398d | 0x5a3ad2 | 1 | 2 |
| 15 | 0x5a3ad8 | 0x5a3ae8 | 1 | 1 |
| 16 | 0x5a3b01 | 0x5a3b01 | 3 | 2 |
| 17 | 0x5a3b07 | 0x5a3b7d | 1 | 2 |
| 18 | 0x5a3b7f | 0x5a3bd8 | 1 | 2 |
| 19 | 0x5a3bda | 0x5a3bde | 1 | 1 |
| 20 | 0x5a3be1 | 0x5a3bf5 | 3 | 1 |
| 21 | 0x5a3bfb | 0x5a3c0f | 1 | 2 |
| 22 | 0x5a3c15 | 0x5a3c20 | 1 | 0 |
| 23 | 0x5a3e03 | 0x5a3e0e | 2 | 0 |
| 24 | 0x5a38f8 | 0x5a3901 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 1 |
| `fStack_10` | local | 28 |
| `fStack_14` | local | 15 |
| `fStack_1c` | local | 27 |
| `fStack_20` | local | 27 |
| `fStack_24` | local | 27 |
| `fStack_28` | local | 15 |
| `fStack_2c` | local | 15 |
| `fStack_30` | local | 15 |
| `fStack_34` | local | 15 |
| `fStack_38` | local | 15 |
| `fStack_3c` | local | 15 |
| `fStack_4` | local | 15 |
| `fStack_40` | local | 28 |
| `fStack_44` | local | 28 |
| `fStack_48` | local | 28 |
| `fStack_4c` | local | 27 |
| `fStack_50` | local | 27 |
| `fStack_54` | local | 27 |
| `fStack_58` | local | 26 |
| `fStack_5c` | local | 26 |
| `fStack_60` | local | 26 |
| `fStack_64` | local | 23 |
| `fStack_7c` | local | 3 |
| `fVar3` | local | 6 |
| `fVar4` | local | 10 |
| `fVar5` | local | 3 |
| `fVar6` | local | 1 |
| `iStack_74` | local | 8 |
| `iVar10` | local | 2 |
| `iVar11` | local | 1 |
| `iVar9` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar2` | local | 1 |
| `pfVar8` | local | 3 |
| `uVar12` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x5a2f80, 8) |
| call_arg | callee: (ram, 0x5a32d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b11, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x5a32d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b11, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a3850["FUN_005a3850"]
    FUN_005a3f20_caller["FUN_005a3f20"]
    FUN_005a3f20_caller --> FUN_005a3850
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_005a3850 -->|"call"| FUN_0059c730_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a3850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a3850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a3850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a3850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a3850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a3850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a3850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a3850 -->|"call"| FUN_00821b40_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005a3850 -->|"call"| FUN_0059c910_callee
    FUN_005a2f80_callee["FUN_005a2f80"]
    FUN_005a3850 -->|"call"| FUN_005a2f80_callee
    FUN_005a32d0_callee["FUN_005a32d0"]
    FUN_005a3850 -->|"call"| FUN_005a32d0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a3850 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_005a3850 -->|"call"| _rand_callee
    FUN_00821b11_callee["FUN_00821b11"]
    FUN_005a3850 -->|"call"| FUN_00821b11_callee
    _rand_callee["_rand"]
    FUN_005a3850 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005a3850 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a3f20` | `—` | `0x5a3f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c730` | `—` | `0x59c730` | `0x5a3969` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a3a36` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a3a46` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a3a55` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a3a66` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a3a75` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a3a85` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a3a90` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a3aa3` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5a3ab0` | No | No |  |
| `FUN_005a2f80` | `—` | `0x5a2f80` | `0x5a3b76` | No | No |  |
| `FUN_005a32d0` | `—` | `0x5a32d0` | `0x5a3bd1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a3c6e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5a3c75` | No | No |  |
| `FUN_00821b11` | `—` | `0x821b11` | `0x5a3c7d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5a3cb9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5a3cdb` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5a3cf2` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5a3d89` | No | No |  |
| `FUN_005a32d0` | `—` | `0x5a32d0` | `0x5a3dcb` | No | No |  |
| `FUN_00821b11` | `—` | `0x821b11` | `0x5a3dfb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a3f4a` | FUN_005a3f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
