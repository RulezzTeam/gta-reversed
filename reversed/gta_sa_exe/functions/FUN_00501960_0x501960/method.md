# Function: `FUN_00501960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x501960` |
| **Signature** | `undefined FUN_00501960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x501960\n0x5019a6"]
    BB1["Block 1\n0x5019a8\n0x5019a8"]
    BB2["Block 2\n0x5019aa\n0x5019c8"]
    BB3["Block 3\n0x5019e3\n0x5019e5"]
    BB4["Block 4\n0x5019ca\n0x5019d7"]
    BB5["Block 5\n0x5019d9\n0x5019e1"]
    BB6["Block 6\n0x5019eb\n0x5019ed"]
    BB7["Block 7\n0x5019ff\n0x501a05"]
    BB8["Block 8\n0x5019ef\n0x5019fd"]
    BB9["Block 9\n0x501a0b\n0x501a16"]
    BB10["Block 10\n0x501a41\n0x501a4c"]
    BB11["Block 11\n0x501a4e\n0x501a58"]
    BB12["Block 12\n0x501a18\n0x501a1a"]
    BB13["Block 13\n0x501a20\n0x501a2c"]
    BB14["Block 14\n0x501a30\n0x501a37"]
    BB15["Block 15\n0x501a39\n0x501a3b"]
    BB16["Block 16\n0x501a5a\n0x501a5a"]
    BB17["Block 17\n0x501a3d\n0x501a3f"]
    BB18["Block 18\n0x501a5c\n0x501aa8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x501960 | 0x5019a6 | 0 | 2 |
| 1 | 0x5019a8 | 0x5019a8 | 1 | 1 |
| 2 | 0x5019aa | 0x5019c8 | 2 | 2 |
| 3 | 0x5019e3 | 0x5019e5 | 1 | 1 |
| 4 | 0x5019ca | 0x5019d7 | 1 | 2 |
| 5 | 0x5019d9 | 0x5019e1 | 1 | 1 |
| 6 | 0x5019eb | 0x5019ed | 3 | 2 |
| 7 | 0x5019ff | 0x501a05 | 1 | 1 |
| 8 | 0x5019ef | 0x5019fd | 1 | 1 |
| 9 | 0x501a0b | 0x501a16 | 2 | 2 |
| 10 | 0x501a41 | 0x501a4c | 1 | 2 |
| 11 | 0x501a4e | 0x501a58 | 1 | 1 |
| 12 | 0x501a18 | 0x501a1a | 1 | 1 |
| 13 | 0x501a20 | 0x501a2c | 2 | 1 |
| 14 | 0x501a30 | 0x501a37 | 2 | 2 |
| 15 | 0x501a39 | 0x501a3b | 1 | 2 |
| 16 | 0x501a5a | 0x501a5a | 2 | 1 |
| 17 | 0x501a3d | 0x501a3f | 1 | 1 |
| 18 | 0x501a5c | 0x501aa8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 1 |
| `fVar1` | local | 9 |
| `iVar5` | local | 4 |
| `param_1` | param | 1 |
| `uStack_8` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 7 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4ff900, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00501960["FUN_00501960"]
    FUN_00501c5a_caller["FUN_00501c5a"]
    FUN_00501c5a_caller --> FUN_00501960
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00501960 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00501960 -->|"call"| FUN_00821b40_callee
    FUN_004ff900_callee["FUN_004ff900"]
    FUN_00501960 -->|"call"| FUN_004ff900_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501c5a` | `—` | `0x501c5a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x501987` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x50199a` | No | No |  |
| `FUN_004ff900` | `—` | `0x4ff900` | `0x501a9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501d19` | FUN_00501c5a | — | UNCONDITIONAL_CALL | Yes | Yes |
