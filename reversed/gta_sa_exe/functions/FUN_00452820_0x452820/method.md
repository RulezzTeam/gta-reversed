# Function: `FUN_00452820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452820` |
| **Signature** | `undefined FUN_00452820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x452820\n0x452833"]
    BB1["Block 1\n0x452839\n0x45283f"]
    BB2["Block 2\n0x45284c\n0x452853"]
    BB3["Block 3\n0x452841\n0x45284a"]
    BB4["Block 4\n0x45285a\n0x45285c"]
    BB5["Block 5\n0x452862\n0x452874"]
    BB6["Block 6\n0x452880\n0x4528a5"]
    BB7["Block 7\n0x4528ab\n0x4528b4"]
    BB8["Block 8\n0x4528ba\n0x4528d5"]
    BB9["Block 9\n0x4528db\n0x4528e4"]
    BB10["Block 10\n0x4528ea\n0x452902"]
    BB11["Block 11\n0x452908\n0x452920"]
    BB12["Block 12\n0x452926\n0x452930"]
    BB13["Block 13\n0x452936\n0x45293c"]
    BB14["Block 14\n0x45294e\n0x452957"]
    BB15["Block 15\n0x45293e\n0x45294c"]
    BB16["Block 16\n0x452959\n0x452959"]
    BB17["Block 17\n0x45295b\n0x452975"]
    BB18["Block 18\n0x452975\n0x452975"]
    BB19["Block 19\n0x452977\n0x452992"]
    BB20["Block 20\n0x45299a\n0x45299a"]
    BB21["Block 21\n0x4529a0\n0x4529bb"]
    BB22["Block 22\n0x4529c5\n0x4529d1"]
    BB23["Block 23\n0x4529da\n0x4529de"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB18
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB20
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452820 | 0x452833 | 0 | 2 |
| 1 | 0x452839 | 0x45283f | 1 | 2 |
| 2 | 0x45284c | 0x452853 | 1 | 1 |
| 3 | 0x452841 | 0x45284a | 1 | 1 |
| 4 | 0x45285a | 0x45285c | 2 | 2 |
| 5 | 0x452862 | 0x452874 | 1 | 1 |
| 6 | 0x452880 | 0x4528a5 | 2 | 2 |
| 7 | 0x4528ab | 0x4528b4 | 1 | 2 |
| 8 | 0x4528ba | 0x4528d5 | 1 | 2 |
| 9 | 0x4528db | 0x4528e4 | 1 | 2 |
| 10 | 0x4528ea | 0x452902 | 1 | 2 |
| 11 | 0x452908 | 0x452920 | 1 | 2 |
| 12 | 0x452926 | 0x452930 | 1 | 2 |
| 13 | 0x452936 | 0x45293c | 1 | 2 |
| 14 | 0x45294e | 0x452957 | 1 | 1 |
| 15 | 0x45293e | 0x45294c | 1 | 1 |
| 16 | 0x452959 | 0x452959 | 2 | 2 |
| 17 | 0x45295b | 0x452975 | 1 | 1 |
| 18 | 0x452975 | 0x452975 | 2 | 2 |
| 19 | 0x452977 | 0x452992 | 1 | 1 |
| 20 | 0x45299a | 0x45299a | 2 | 2 |
| 21 | 0x4529a0 | 0x4529bb | 1 | 1 |
| 22 | 0x4529c5 | 0x4529d1 | 9 | 2 |
| 23 | 0x4529da | 0x4529de | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 3 |
| `cVar3` | local | 1 |
| `fVar1` | local | 2 |
| `iStack_20` | local | 6 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 16 |
| `iVar6` | local | 3 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 11 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 11 |
| `param_8` | param | 11 |
| `param_9` | param | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_8 | int |
| parameter | param_7 | int |
| parameter | param_10 | undefined4 |
| parameter | param_9 | int |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x44d3e0, 8) |
| call_arg | callee: (ram, 0x452160, 8) |
| call_arg | callee: (ram, 0x452160, 8) |
| call_arg | callee: (ram, 0x452160, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00452820["FUN_00452820"]
    FUN_00452c80_caller["FUN_00452c80"]
    FUN_00452c80_caller --> FUN_00452820
    FUN_0156f750_caller["FUN_0156f750"]
    FUN_0156f750_caller --> FUN_00452820
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00452820 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00452820 -->|"call"| FUN_00420a10_callee
    thunk_FUN_01561710_callee["thunk_FUN_01561710"]
    FUN_00452820 -->|"call"| thunk_FUN_01561710_callee
    thunk_FUN_015646a0_callee["thunk_FUN_015646a0"]
    FUN_00452820 -->|"call"| thunk_FUN_015646a0_callee
    thunk_FUN_015646a0_callee["thunk_FUN_015646a0"]
    FUN_00452820 -->|"call"| thunk_FUN_015646a0_callee
    thunk_FUN_015646a0_callee["thunk_FUN_015646a0"]
    FUN_00452820 -->|"call"| thunk_FUN_015646a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00452c80` | `—` | `0x452c80` |
| `FUN_0156f750` | `—` | `0x156f750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4528f1` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x45290f` | No | No |  |
| `thunk_FUN_01561710` | `—` | `0x44d3e0` | `0x452929` | No | Yes | FUN_01561710 |
| `thunk_FUN_015646a0` | `—` | `0x452160` | `0x45296a` | No | Yes | FUN_015646a0 |
| `thunk_FUN_015646a0` | `—` | `0x452160` | `0x452987` | No | Yes | FUN_015646a0 |
| `thunk_FUN_015646a0` | `—` | `0x452160` | `0x4529b0` | No | Yes | FUN_015646a0 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156f9e2` | FUN_0156f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452cbb` | FUN_00452c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
