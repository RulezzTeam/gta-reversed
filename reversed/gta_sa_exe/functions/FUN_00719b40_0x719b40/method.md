# Function: `FUN_00719b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719b40` |
| **Signature** | `undefined FUN_00719b40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x719b40\n0x719b5b"]
    BB1["Block 1\n0x719b5d\n0x719b70"]
    BB2["Block 2\n0x719b77\n0x719b9f"]
    BB3["Block 3\n0x719ca3\n0x719cbf"]
    BB4["Block 4\n0x719cc5\n0x719d1a"]
    BB5["Block 5\n0x719d1c\n0x719d5b"]
    BB6["Block 6\n0x719d5d\n0x719f15"]
    BB7["Block 7\n0x719ba5\n0x719bfa"]
    BB8["Block 8\n0x719bfc\n0x719c3b"]
    BB9["Block 9\n0x719c3d\n0x719c9e"]
    BB10["Block 10\n0x719f1b\n0x719f29"]
    BB11["Block 11\n0x719f30\n0x719f41"]
    BB12["Block 12\n0x719f43\n0x719f48"]
    BB13["Block 13\n0x719f4e\n0x719fed"]
    BB14["Block 14\n0x719fed\n0x719fed"]
    BB15["Block 15\n0x719ff3\n0x719ff7"]
    BB16["Block 16\n0x71a07d\n0x71a080"]
    BB17["Block 17\n0x719ffd\n0x71a029"]
    BB18["Block 18\n0x71a02b\n0x71a032"]
    BB19["Block 19\n0x71a034\n0x71a05c"]
    BB20["Block 20\n0x71a060\n0x71a06f"]
    BB21["Block 21\n0x71a06f\n0x71a06f"]
    BB22["Block 22\n0x71a071\n0x71a079"]
    BB23["Block 23\n0x71a08f\n0x71a09c"]
    BB24["Block 24\n0x71a09c\n0x71a09c"]
    BB25["Block 25\n0x71a0ac\n0x71a0b3"]
    BB26["Block 26\n0x71a0b5\n0x71a0d2"]
    BB27["Block 27\n0x71a0d8\n0x71a0df"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB14
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB14
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB21
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719b40 | 0x719b5b | 0 | 2 |
| 1 | 0x719b5d | 0x719b70 | 1 | 1 |
| 2 | 0x719b77 | 0x719b9f | 2 | 2 |
| 3 | 0x719ca3 | 0x719cbf | 1 | 2 |
| 4 | 0x719cc5 | 0x719d1a | 1 | 2 |
| 5 | 0x719d1c | 0x719d5b | 1 | 1 |
| 6 | 0x719d5d | 0x719f15 | 2 | 1 |
| 7 | 0x719ba5 | 0x719bfa | 1 | 2 |
| 8 | 0x719bfc | 0x719c3b | 1 | 1 |
| 9 | 0x719c3d | 0x719c9e | 2 | 1 |
| 10 | 0x719f1b | 0x719f29 | 2 | 1 |
| 11 | 0x719f30 | 0x719f41 | 2 | 2 |
| 12 | 0x719f43 | 0x719f48 | 1 | 1 |
| 13 | 0x719f4e | 0x719fed | 2 | 1 |
| 14 | 0x719fed | 0x719fed | 3 | 2 |
| 15 | 0x719ff3 | 0x719ff7 | 1 | 2 |
| 16 | 0x71a07d | 0x71a080 | 1 | 1 |
| 17 | 0x719ffd | 0x71a029 | 1 | 2 |
| 18 | 0x71a02b | 0x71a032 | 1 | 2 |
| 19 | 0x71a034 | 0x71a05c | 1 | 1 |
| 20 | 0x71a060 | 0x71a06f | 3 | 1 |
| 21 | 0x71a06f | 0x71a06f | 2 | 2 |
| 22 | 0x71a071 | 0x71a079 | 1 | 1 |
| 23 | 0x71a08f | 0x71a09c | 1 | 1 |
| 24 | 0x71a09c | 0x71a09c | 2 | 2 |
| 25 | 0x71a0ac | 0x71a0b3 | 1 | 2 |
| 26 | 0x71a0b5 | 0x71a0d2 | 1 | 1 |
| 27 | 0x71a0d8 | 0x71a0df | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `cVar5` | local | 1 |
| `fVar2` | local | 2 |
| `param_1` | param | 18 |
| `param_2` | param | 18 |
| `param_3` | param | 20 |
| `param_4` | param | 21 |
| `param_5` | param | 18 |
| `pcVar12` | local | 5 |
| `pcVar6` | local | 1 |
| `pcVar8` | local | 5 |
| `pcVar9` | local | 1 |
| `sVar11` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 3 |
| `uVar10` | local | 6 |
| `uVar3` | local | 3 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | char * |
| parameter | param_4 | char * |
| parameter | param_3 | char * |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x719840, 8) |
| call_arg | callee: (ram, 0x719b40, 8) |
| call_arg | callee: (ram, 0x719b40, 8) |
| call_arg | callee: (ram, 0x719b40, 8) |
| call_arg | callee: (ram, 0x719b40, 8) |
| call_arg | callee: (ram, 0x719b40, 8) |
| call_arg | callee: (ram, 0x719b40, 8) |
| call_arg | callee: (ram, 0x719b40, 8) |
| call_arg | callee: (ram, 0x719b40, 8) |
| call_arg | callee: (ram, 0x719b40, 8) |
| call_arg | callee: (ram, 0x719840, 8) |
| global_write | addr: (unique, 0x100004f5, 4) |
| global_write | addr: (unique, 0x100004f9, 4) |
| global_write | addr: (unique, 0x100004fd, 4) |
| global_write | addr: (unique, 0x10000501, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000505, 4) |
| global_write | addr: (unique, 0x10000509, 4) |
| global_write | addr: (unique, 0x10000511, 4) |
| global_write | addr: (unique, 0x10000515, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000519, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x718f00, 8) |
| global_write | addr: (unique, 0x10000411, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00719b40["FUN_00719b40"]
    FUN_00719b40_caller["FUN_00719b40"]
    FUN_00719b40_caller --> FUN_00719b40
    FUN_0071a220_caller["FUN_0071a220"]
    FUN_0071a220_caller --> FUN_00719b40
    FUN_00719840_callee["FUN_00719840"]
    FUN_00719b40 -->|"call"| FUN_00719840_callee
    FUN_00719b40_callee["FUN_00719b40"]
    FUN_00719b40 -->|"call"| FUN_00719b40_callee
    FUN_00719b40_callee["FUN_00719b40"]
    FUN_00719b40 -->|"call"| FUN_00719b40_callee
    FUN_00719b40_callee["FUN_00719b40"]
    FUN_00719b40 -->|"call"| FUN_00719b40_callee
    FUN_00719b40_callee["FUN_00719b40"]
    FUN_00719b40 -->|"call"| FUN_00719b40_callee
    FUN_00719b40_callee["FUN_00719b40"]
    FUN_00719b40 -->|"call"| FUN_00719b40_callee
    FUN_00719b40_callee["FUN_00719b40"]
    FUN_00719b40 -->|"call"| FUN_00719b40_callee
    FUN_00719b40_callee["FUN_00719b40"]
    FUN_00719b40 -->|"call"| FUN_00719b40_callee
    FUN_00719b40_callee["FUN_00719b40"]
    FUN_00719b40 -->|"call"| FUN_00719b40_callee
    FUN_00719b40_callee["FUN_00719b40"]
    FUN_00719b40 -->|"call"| FUN_00719b40_callee
    FUN_00719840_callee["FUN_00719840"]
    FUN_00719b40 -->|"call"| FUN_00719840_callee
    FUN_00718f00_callee["FUN_00718f00"]
    FUN_00719b40 -->|"call"| FUN_00718f00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00719b40` | `—` | `0x719b40` |
| `FUN_0071a220` | `—` | `0x71a220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00719840` | `—` | `0x719840` | `0x719b5d` | No | No |  |
| `FUN_00719b40` | `—` | `0x719b40` | `0x719c7f` | No | No |  |
| `FUN_00719b40` | `—` | `0x719b40` | `0x719da5` | No | No |  |
| `FUN_00719b40` | `—` | `0x719b40` | `0x719de2` | No | No |  |
| `FUN_00719b40` | `—` | `0x719b40` | `0x719e1f` | No | No |  |
| `FUN_00719b40` | `—` | `0x719b40` | `0x719e5c` | No | No |  |
| `FUN_00719b40` | `—` | `0x719b40` | `0x719e84` | No | No |  |
| `FUN_00719b40` | `—` | `0x719b40` | `0x719eac` | No | No |  |
| `FUN_00719b40` | `—` | `0x719b40` | `0x719ed4` | No | No |  |
| `FUN_00719b40` | `—` | `0x719b40` | `0x719efc` | No | No |  |
| `FUN_00719840` | `—` | `0x719840` | `0x719f43` | No | No |  |
| `FUN_00718f00` | `—` | `0x718f00` | `0x71a018` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71a3d8` | FUN_0071a220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a565` | FUN_0071a220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719c7f` | FUN_00719b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719da5` | FUN_00719b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719de2` | FUN_00719b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719e1f` | FUN_00719b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719e5c` | FUN_00719b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719e84` | FUN_00719b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719eac` | FUN_00719b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719ed4` | FUN_00719b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719efc` | FUN_00719b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
