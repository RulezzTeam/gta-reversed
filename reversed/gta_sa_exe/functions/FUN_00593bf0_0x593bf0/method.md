# Function: `FUN_00593bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x593bf0` |
| **Signature** | `undefined FUN_00593bf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x593bf0\n0x593c2c"]
    BB1["Block 1\n0x593c2e\n0x593c3c"]
    BB2["Block 2\n0x593c41\n0x593c5e"]
    BB3["Block 3\n0x593c64\n0x593c6d"]
    BB4["Block 4\n0x593cbd\n0x593cda"]
    BB5["Block 5\n0x593c6f\n0x593cbb"]
    BB6["Block 6\n0x593cdb\n0x593ce3"]
    BB7["Block 7\n0x593ce4\n0x593cfb"]
    BB8["Block 8\n0x593d07\n0x593d0a"]
    BB9["Block 9\n0x593d15\n0x593d18"]
    BB10["Block 10\n0x593d23\n0x593d26"]
    BB11["Block 11\n0x593d31\n0x593d34"]
    BB12["Block 12\n0x593d36\n0x593d38"]
    BB13["Block 13\n0x593d28\n0x593d2f"]
    BB14["Block 14\n0x593d1a\n0x593d21"]
    BB15["Block 15\n0x593d0c\n0x593d13"]
    BB16["Block 16\n0x593cfd\n0x593d05"]
    BB17["Block 17\n0x593d3d\n0x593d51"]
    BB18["Block 18\n0x593d53\n0x593d5b"]
    BB19["Block 19\n0x593d5d\n0x593d67"]
    BB20["Block 20\n0x593d6d\n0x593d74"]
    BB21["Block 21\n0x593d76\n0x593d78"]
    BB22["Block 22\n0x593d7a\n0x593d7c"]
    BB23["Block 23\n0x593d81\n0x593da7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x593bf0 | 0x593c2c | 0 | 2 |
| 1 | 0x593c2e | 0x593c3c | 1 | 1 |
| 2 | 0x593c41 | 0x593c5e | 2 | 2 |
| 3 | 0x593c64 | 0x593c6d | 1 | 2 |
| 4 | 0x593cbd | 0x593cda | 1 | 1 |
| 5 | 0x593c6f | 0x593cbb | 1 | 1 |
| 6 | 0x593cdb | 0x593ce3 | 2 | 1 |
| 7 | 0x593ce4 | 0x593cfb | 2 | 2 |
| 8 | 0x593d07 | 0x593d0a | 1 | 2 |
| 9 | 0x593d15 | 0x593d18 | 1 | 2 |
| 10 | 0x593d23 | 0x593d26 | 1 | 2 |
| 11 | 0x593d31 | 0x593d34 | 1 | 2 |
| 12 | 0x593d36 | 0x593d38 | 1 | 1 |
| 13 | 0x593d28 | 0x593d2f | 1 | 1 |
| 14 | 0x593d1a | 0x593d21 | 1 | 1 |
| 15 | 0x593d0c | 0x593d13 | 1 | 1 |
| 16 | 0x593cfd | 0x593d05 | 1 | 1 |
| 17 | 0x593d3d | 0x593d51 | 6 | 2 |
| 18 | 0x593d53 | 0x593d5b | 1 | 2 |
| 19 | 0x593d5d | 0x593d67 | 1 | 1 |
| 20 | 0x593d6d | 0x593d74 | 3 | 2 |
| 21 | 0x593d76 | 0x593d78 | 1 | 2 |
| 22 | 0x593d7a | 0x593d7c | 2 | 1 |
| 23 | 0x593d81 | 0x593da7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar3` | local | 5 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |
| `puStack_8` | local | 29 |
| `pvStack_c` | local | 29 |
| `uStack_4` | local | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5914d0, 8) |
| call_arg | callee: (ram, 0x593910, 8) |
| call_arg | callee: (ram, 0x594bd0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b11, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59a790, 8) |
| call_arg | callee: (ram, 0x599af0, 8) |
| call_arg | callee: (ram, 0x597740, 8) |
| call_arg | callee: (ram, 0x593fc0, 8) |
| call_arg | callee: (ram, 0x5970b0, 8) |
| call_arg | callee: (ram, 0x5924a0, 8) |
| call_arg | callee: (ram, 0x5982b0, 8) |
| global_write | addr: (unique, 0x10000175, 4) |
| call_arg | callee: (ram, 0x591f90, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00593bf0["FUN_00593bf0"]
    FUN_00598f50_caller["FUN_00598f50"]
    FUN_00598f50_caller --> FUN_00593bf0
    FUN_005914d0_callee["FUN_005914d0"]
    FUN_00593bf0 -->|"call"| FUN_005914d0_callee
    FUN_00593910_callee["FUN_00593910"]
    FUN_00593bf0 -->|"call"| FUN_00593910_callee
    FUN_00594bd0_callee["FUN_00594bd0"]
    FUN_00593bf0 -->|"call"| FUN_00594bd0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00593bf0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00593bf0 -->|"call"| FUN_0054f1b0_callee
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_00593bf0 -->|"call"| FUN_0059bcf0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00593bf0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00593bf0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00593bf0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00593bf0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00593bf0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00593bf0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00593bf0 -->|"call"| FUN_00821b40_callee
    FUN_00821b11_callee["FUN_00821b11"]
    FUN_00593bf0 -->|"call"| FUN_00821b11_callee
    FUN_0059a790_callee["FUN_0059a790"]
    FUN_00593bf0 -->|"call"| FUN_0059a790_callee
    FUN_00599af0_callee["FUN_00599af0"]
    FUN_00593bf0 -->|"call"| FUN_00599af0_callee
    FUN_00597740_callee["FUN_00597740"]
    FUN_00593bf0 -->|"call"| FUN_00597740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00598f50` | `—` | `0x598f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005914d0` | `—` | `0x5914d0` | `0x593c11` | No | No |  |
| `FUN_00593910` | `—` | `0x593910` | `0x593c18` | No | No |  |
| `FUN_00594bd0` | `—` | `0x594bd0` | `0x593c20` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x593c30` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x593c3c` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x593c4a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x593c72` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x593c7c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x593c87` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x593c93` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x593c9e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x593caa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x593cd5` | No | No |  |
| `FUN_00821b11` | `—` | `0x821b11` | `0x593cdb` | No | No |  |
| `FUN_0059a790` | `—` | `0x59a790` | `0x593d00` | No | No |  |
| `FUN_00599af0` | `—` | `0x599af0` | `0x593d0e` | No | No |  |
| `FUN_00597740` | `—` | `0x597740` | `0x593d1c` | No | No |  |
| `FUN_00593fc0` | `—` | `0x593fc0` | `0x593d2a` | No | No |  |
| `FUN_005970b0` | `—` | `0x5970b0` | `0x593d38` | No | No |  |
| `FUN_005924a0` | `—` | `0x5924a0` | `0x593d3f` | No | No |  |
| `FUN_005982b0` | `—` | `0x5982b0` | `0x593d4a` | No | No |  |
| `FUN_00591f90` | `—` | `0x591f90` | `0x593d7c` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x593d8d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x599185` | FUN_00598f50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00593bf0 | — | READ | Yes | Yes |
