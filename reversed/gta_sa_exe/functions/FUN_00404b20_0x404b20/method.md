# Function: `FUN_00404b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404b20` |
| **Signature** | `undefined FUN_00404b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x404b20\n0x404b37"]
    BB1["Block 1\n0x404b3d\n0x404b42"]
    BB2["Block 2\n0x404b39\n0x404b3b"]
    BB3["Block 3\n0x404b44\n0x404b6f"]
    BB4["Block 4\n0x404b71\n0x404b73"]
    BB5["Block 5\n0x404b76\n0x404b7d"]
    BB6["Block 6\n0x404b7f\n0x404b83"]
    BB7["Block 7\n0x404b85\n0x404b8d"]
    BB8["Block 8\n0x404b8f\n0x404ba4"]
    BB9["Block 9\n0x404ba8\n0x404bb2"]
    BB10["Block 10\n0x404bb4\n0x404bbb"]
    BB11["Block 11\n0x404bbd\n0x404bbd"]
    BB12["Block 12\n0x404bc0\n0x404bc7"]
    BB13["Block 13\n0x404bc9\n0x404bcd"]
    BB14["Block 14\n0x404bcf\n0x404bd7"]
    BB15["Block 15\n0x404bd9\n0x404be1"]
    BB16["Block 16\n0x404be3\n0x404be9"]
    BB17["Block 17\n0x404bec\n0x404bfd"]
    BB18["Block 18\n0x404c01\n0x404c0d"]
    BB19["Block 19\n0x404c0f\n0x404c19"]
    BB20["Block 20\n0x404c1b\n0x404c1d"]
    BB21["Block 21\n0x404c20\n0x404c2b"]
    BB22["Block 22\n0x404c2d\n0x404c31"]
    BB23["Block 23\n0x404c33\n0x404c3b"]
    BB24["Block 24\n0x404c3d\n0x404c4c"]
    BB25["Block 25\n0x404c4e\n0x404c58"]
    BB26["Block 26\n0x404c5a\n0x404c61"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB12
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404b20 | 0x404b37 | 0 | 2 |
| 1 | 0x404b3d | 0x404b42 | 1 | 1 |
| 2 | 0x404b39 | 0x404b3b | 1 | 1 |
| 3 | 0x404b44 | 0x404b6f | 2 | 2 |
| 4 | 0x404b71 | 0x404b73 | 1 | 1 |
| 5 | 0x404b76 | 0x404b7d | 2 | 2 |
| 6 | 0x404b7f | 0x404b83 | 1 | 2 |
| 7 | 0x404b85 | 0x404b8d | 1 | 2 |
| 8 | 0x404b8f | 0x404ba4 | 1 | 1 |
| 9 | 0x404ba8 | 0x404bb2 | 4 | 2 |
| 10 | 0x404bb4 | 0x404bbb | 2 | 2 |
| 11 | 0x404bbd | 0x404bbd | 1 | 1 |
| 12 | 0x404bc0 | 0x404bc7 | 2 | 2 |
| 13 | 0x404bc9 | 0x404bcd | 1 | 2 |
| 14 | 0x404bcf | 0x404bd7 | 1 | 2 |
| 15 | 0x404bd9 | 0x404be1 | 1 | 2 |
| 16 | 0x404be3 | 0x404be9 | 1 | 1 |
| 17 | 0x404bec | 0x404bfd | 2 | 1 |
| 18 | 0x404c01 | 0x404c0d | 4 | 2 |
| 19 | 0x404c0f | 0x404c19 | 2 | 2 |
| 20 | 0x404c1b | 0x404c1d | 1 | 1 |
| 21 | 0x404c20 | 0x404c2b | 2 | 2 |
| 22 | 0x404c2d | 0x404c31 | 1 | 2 |
| 23 | 0x404c33 | 0x404c3b | 1 | 2 |
| 24 | 0x404c3d | 0x404c4c | 1 | 1 |
| 25 | 0x404c4e | 0x404c58 | 4 | 2 |
| 26 | 0x404c5a | 0x404c61 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `iVar5` | local | 9 |
| `iVar7` | local | 9 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `piVar3` | local | 1 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6f3240, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00404b20["FUN_00404b20"]
    FUN_004089a0_caller["FUN_004089a0"]
    FUN_004089a0_caller --> FUN_00404b20
    FUN_0156c5f0_caller["FUN_0156c5f0"]
    FUN_0156c5f0_caller --> FUN_00404b20
    FUN_00563280_callee["FUN_00563280"]
    FUN_00404b20 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00404b20 --->|"indirect"| None_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_00404b20 -->|"call"| FUN_00563220_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00404b20 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00404b20 --->|"indirect"| None_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00404b20 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00404b20 --->|"indirect"| None_callee
    FUN_006f3240_callee["FUN_006f3240"]
    FUN_00404b20 -->|"call"| FUN_006f3240_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` |
| `FUN_0156c5f0` | `—` | `0x156c5f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x404b90` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x404b9e` | Yes | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x404be4` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x404bed` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x404bfb` | Yes | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x404c3e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x404c4c` | Yes | No |  |
| `FUN_006f3240` | `—` | `0x6f3240` | `0x404c61` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e3fb0` | `0x8e3fb0` | .data | 12 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408a6c` | FUN_004089a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408c06` | FUN_004089a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c61a` | FUN_0156c5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3fb0` | — | FUN_00404b20 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
