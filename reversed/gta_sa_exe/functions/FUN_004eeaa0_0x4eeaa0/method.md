# Function: `FUN_004eeaa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eeaa0` |
| **Signature** | `undefined FUN_004eeaa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x4eeaa0\n0x4eeab6"]
    BB1["Block 1\n0x4eeabc\n0x4eeac4"]
    BB2["Block 2\n0x4eeaca\n0x4eeade"]
    BB3["Block 3\n0x4eec6e\n0x4eec77"]
    BB4["Block 4\n0x4eeae4\n0x4eeb06"]
    BB5["Block 5\n0x4eeb0c\n0x4eeb21"]
    BB6["Block 6\n0x4eec54\n0x4eec5a"]
    BB7["Block 7\n0x4eec5c\n0x4eec5f"]
    BB8["Block 8\n0x4eec62\n0x4eec6b"]
    BB9["Block 9\n0x4eeb27\n0x4eeb31"]
    BB10["Block 10\n0x4eeb37\n0x4eeb3e"]
    BB11["Block 11\n0x4eeb40\n0x4eeb44"]
    BB12["Block 12\n0x4eeb57\n0x4eeb5a"]
    BB13["Block 13\n0x4eeb5c\n0x4eeb5f"]
    BB14["Block 14\n0x4eeb61\n0x4eeb7a"]
    BB15["Block 15\n0x4eebb1\n0x4eebb8"]
    BB16["Block 16\n0x4eeb46\n0x4eeb4c"]
    BB17["Block 17\n0x4eeb4e\n0x4eeb55"]
    BB18["Block 18\n0x4eeb7c\n0x4eeb82"]
    BB19["Block 19\n0x4eeb84\n0x4eeb8a"]
    BB20["Block 20\n0x4eeb90\n0x4eeb9c"]
    BB21["Block 21\n0x4eebba\n0x4eebc6"]
    BB22["Block 22\n0x4eeb9e\n0x4eeba3"]
    BB23["Block 23\n0x4eebc9\n0x4eebf6"]
    BB24["Block 24\n0x4eec17\n0x4eec29"]
    BB25["Block 25\n0x4eebf8\n0x4eebfb"]
    BB26["Block 26\n0x4eebfd\n0x4eec15"]
    BB27["Block 27\n0x4eec2d\n0x4eec3f"]
    BB28["Block 28\n0x4eec46\n0x4eec51"]
    BB29["Block 29\n0x4eeba5\n0x4eebae"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB28
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB11
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eeaa0 | 0x4eeab6 | 0 | 2 |
| 1 | 0x4eeabc | 0x4eeac4 | 1 | 2 |
| 2 | 0x4eeaca | 0x4eeade | 1 | 2 |
| 3 | 0x4eec6e | 0x4eec77 | 3 | 0 |
| 4 | 0x4eeae4 | 0x4eeb06 | 1 | 2 |
| 5 | 0x4eeb0c | 0x4eeb21 | 1 | 2 |
| 6 | 0x4eec54 | 0x4eec5a | 2 | 2 |
| 7 | 0x4eec5c | 0x4eec5f | 1 | 1 |
| 8 | 0x4eec62 | 0x4eec6b | 2 | 0 |
| 9 | 0x4eeb27 | 0x4eeb31 | 1 | 2 |
| 10 | 0x4eeb37 | 0x4eeb3e | 1 | 1 |
| 11 | 0x4eeb40 | 0x4eeb44 | 2 | 2 |
| 12 | 0x4eeb57 | 0x4eeb5a | 1 | 2 |
| 13 | 0x4eeb5c | 0x4eeb5f | 1 | 2 |
| 14 | 0x4eeb61 | 0x4eeb7a | 1 | 2 |
| 15 | 0x4eebb1 | 0x4eebb8 | 1 | 1 |
| 16 | 0x4eeb46 | 0x4eeb4c | 1 | 2 |
| 17 | 0x4eeb4e | 0x4eeb55 | 1 | 1 |
| 18 | 0x4eeb7c | 0x4eeb82 | 5 | 2 |
| 19 | 0x4eeb84 | 0x4eeb8a | 1 | 2 |
| 20 | 0x4eeb90 | 0x4eeb9c | 2 | 2 |
| 21 | 0x4eebba | 0x4eebc6 | 1 | 1 |
| 22 | 0x4eeb9e | 0x4eeba3 | 1 | 2 |
| 23 | 0x4eebc9 | 0x4eebf6 | 2 | 2 |
| 24 | 0x4eec17 | 0x4eec29 | 1 | 1 |
| 25 | 0x4eebf8 | 0x4eebfb | 1 | 2 |
| 26 | 0x4eebfd | 0x4eec15 | 1 | 1 |
| 27 | 0x4eec2d | 0x4eec3f | 3 | 1 |
| 28 | 0x4eec46 | 0x4eec51 | 3 | 0 |
| 29 | 0x4eeba5 | 0x4eebae | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_10` | local | 1 |
| `cVar10` | local | 1 |
| `cVar9` | local | 5 |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `extraout_var_01` | local | 1 |
| `fStack_8` | local | 5 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `iVar4` | local | 8 |
| `iVar7` | local | 5 |
| `iVar8` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 10 |
| `piStack_c` | local | 3 |
| `piVar3` | local | 3 |
| `sStack_4` | local | 8 |
| `uVar5` | local | 3 |
| `uVar6` | local | 3 |
| `unaff_BP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 4 |
| `unaff_retaddr` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004eeaa0["FUN_004eeaa0"]
    FUN_004f2200_caller["FUN_004f2200"]
    FUN_004f2200_caller --> FUN_004eeaa0
    FUN_004f1040_caller["FUN_004f1040"]
    FUN_004f1040_caller --> FUN_004eeaa0
    FUN_004f0fb0_caller["FUN_004f0fb0"]
    FUN_004f0fb0_caller --> FUN_004eeaa0
    FUN_004d7c60_caller["FUN_004d7c60"]
    FUN_004d7c60_caller --> FUN_004eeaa0
    FUN_004f2170_caller["FUN_004f2170"]
    FUN_004f2170_caller --> FUN_004eeaa0
    FUN_004f1a90_caller["FUN_004f1a90"]
    FUN_004f1a90_caller --> FUN_004eeaa0
    FUN_004f23fa_caller["FUN_004f23fa"]
    FUN_004f23fa_caller --> FUN_004eeaa0
    None_callee[""]
    FUN_004eeaa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004eeaa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004eeaa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004eeaa0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f2200` | `—` | `0x4f2200` |
| `FUN_004f1040` | `—` | `0x4f1040` |
| `FUN_004f0fb0` | `—` | `0x4f0fb0` |
| `FUN_004d7c60` | `—` | `0x4d7c60` |
| `FUN_004f2170` | `—` | `0x4f2170` |
| `FUN_004f1a90` | `—` | `0x4f1a90` |
| `FUN_004f23fa` | `—` | `0x4f23fa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4eead6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4eeaec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4eebc3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4eec5f` | Yes | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d7cba` | FUN_004d7c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7cce` | FUN_004d7c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0fd2` | FUN_004f0fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f107c` | FUN_004f1040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2195` | FUN_004f2170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f223c` | FUN_004f2200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2418` | FUN_004f23fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7d3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7df8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f20b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2137` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f21d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f1aa5` | FUN_004f1a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
