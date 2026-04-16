# Function: `FUN_004eb3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eb3c0` |
| **Signature** | `undefined FUN_004eb3c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb3c0\n0x4eb3cb"]
    BB1["Block 1\n0x4eb3cd\n0x4eb3cf"]
    BB2["Block 2\n0x4eb3d3\n0x4eb3da"]
    BB3["Block 3\n0x4eb3dc\n0x4eb3e3"]
    BB4["Block 4\n0x4eb3e5\n0x4eb3ed"]
    BB5["Block 5\n0x4eb3ef\n0x4eb3f2"]
    BB6["Block 6\n0x4eb3f4\n0x4eb3f9"]
    BB7["Block 7\n0x4eb3fb\n0x4eb400"]
    BB8["Block 8\n0x4eb402\n0x4eb408"]
    BB9["Block 9\n0x4eb40a\n0x4eb41f"]
    BB10["Block 10\n0x4eb422\n0x4eb425"]
    BB11["Block 11\n0x4eb427\n0x4eb433"]
    BB12["Block 12\n0x4eb435\n0x4eb43c"]
    BB13["Block 13\n0x4eb43e\n0x4eb445"]
    BB14["Block 14\n0x4eb447\n0x4eb453"]
    BB15["Block 15\n0x4eb455\n0x4eb46a"]
    BB16["Block 16\n0x4eb46d\n0x4eb474"]
    BB17["Block 17\n0x4eb479\n0x4eb496"]
    BB18["Block 18\n0x4eb4c5\n0x4eb4d4"]
    BB19["Block 19\n0x4eb4d6\n0x4eb4e9"]
    BB20["Block 20\n0x4eb4eb\n0x4eb50a"]
    BB21["Block 21\n0x4eb498\n0x4eb4ab"]
    BB22["Block 22\n0x4eb4b0\n0x4eb4c1"]
    BB23["Block 23\n0x4eb510\n0x4eb518"]
    BB24["Block 24\n0x4eb51a\n0x4eb51d"]
    BB25["Block 25\n0x4eb51f\n0x4eb522"]
    BB26["Block 26\n0x4eb524\n0x4eb524"]
    BB27["Block 27\n0x4eb52b\n0x4eb542"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eb3c0 | 0x4eb3cb | 0 | 2 |
| 1 | 0x4eb3cd | 0x4eb3cf | 1 | 1 |
| 2 | 0x4eb3d3 | 0x4eb3da | 2 | 2 |
| 3 | 0x4eb3dc | 0x4eb3e3 | 1 | 2 |
| 4 | 0x4eb3e5 | 0x4eb3ed | 2 | 2 |
| 5 | 0x4eb3ef | 0x4eb3f2 | 1 | 2 |
| 6 | 0x4eb3f4 | 0x4eb3f9 | 1 | 2 |
| 7 | 0x4eb3fb | 0x4eb400 | 1 | 2 |
| 8 | 0x4eb402 | 0x4eb408 | 4 | 2 |
| 9 | 0x4eb40a | 0x4eb41f | 1 | 0 |
| 10 | 0x4eb422 | 0x4eb425 | 3 | 2 |
| 11 | 0x4eb427 | 0x4eb433 | 1 | 2 |
| 12 | 0x4eb435 | 0x4eb43c | 1 | 2 |
| 13 | 0x4eb43e | 0x4eb445 | 1 | 2 |
| 14 | 0x4eb447 | 0x4eb453 | 1 | 2 |
| 15 | 0x4eb455 | 0x4eb46a | 1 | 0 |
| 16 | 0x4eb46d | 0x4eb474 | 3 | 1 |
| 17 | 0x4eb479 | 0x4eb496 | 3 | 2 |
| 18 | 0x4eb4c5 | 0x4eb4d4 | 1 | 2 |
| 19 | 0x4eb4d6 | 0x4eb4e9 | 1 | 2 |
| 20 | 0x4eb4eb | 0x4eb50a | 2 | 1 |
| 21 | 0x4eb498 | 0x4eb4ab | 1 | 1 |
| 22 | 0x4eb4b0 | 0x4eb4c1 | 2 | 2 |
| 23 | 0x4eb510 | 0x4eb518 | 3 | 2 |
| 24 | 0x4eb51a | 0x4eb51d | 1 | 2 |
| 25 | 0x4eb51f | 0x4eb522 | 1 | 2 |
| 26 | 0x4eb524 | 0x4eb524 | 3 | 1 |
| 27 | 0x4eb52b | 0x4eb542 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar5` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar2` | local | 4 |
| `pcVar4` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |
| parameter | param_4 | undefined4 |
| parameter | param_2 | char |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000e7, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x507210, 8) |
| call_arg | callee: (ram, 0x507270, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x507220, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000eb, 4) |
| global_write | addr: (unique, 0x100000ab, 4) |
| global_write | addr: (unique, 0x100000af, 4) |
| global_write | addr: (unique, 0x100000b3, 4) |
| global_write | addr: (unique, 0x100000b7, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x4eac30, 8) |
| call_arg | callee: (ram, 0x4eb180, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (unique, 0x100000f3, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x100000bb, 4) |
| global_write | addr: (unique, 0x100000bf, 4) |
| global_write | addr: (unique, 0x100000c3, 4) |
| global_write | addr: (unique, 0x100000c7, 4) |
| global_write | addr: (unique, 0x100000cb, 4) |
| global_write | addr: (unique, 0x100000cf, 4) |
| global_write | addr: (unique, 0x100000d3, 4) |
| global_write | addr: (unique, 0x100000d7, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004eb3c0["FUN_004eb3c0"]
    FUN_004eb890_caller["FUN_004eb890"]
    FUN_004eb890_caller --> FUN_004eb3c0
    FUN_00507080_caller["FUN_00507080"]
    FUN_00507080_caller --> FUN_004eb3c0
    FUN_00507dc0_caller["FUN_00507dc0"]
    FUN_00507dc0_caller --> FUN_004eb3c0
    FUN_004eb660_caller["FUN_004eb660"]
    FUN_004eb660_caller --> FUN_004eb3c0
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004eb3c0
    FUN_004eb557_caller["FUN_004eb557"]
    FUN_004eb557_caller --> FUN_004eb3c0
    FUN_00507210_callee["FUN_00507210"]
    FUN_004eb3c0 -->|"call"| FUN_00507210_callee
    FUN_00507270_callee["FUN_00507270"]
    FUN_004eb3c0 -->|"call"| FUN_00507270_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004eb3c0 -->|"call"| FUN_00506ea0_callee
    FUN_00507220_callee["FUN_00507220"]
    FUN_004eb3c0 -->|"call"| FUN_00507220_callee
    FUN_004eac30_callee["FUN_004eac30"]
    FUN_004eb3c0 -->|"call"| FUN_004eac30_callee
    FUN_004eb180_callee["FUN_004eb180"]
    FUN_004eb3c0 -->|"call"| FUN_004eb180_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004eb3c0 -->|"call"| FUN_004d9c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb890` | `—` | `0x4eb890` |
| `FUN_00507080` | `—` | `0x507080` |
| `FUN_00507dc0` | `—` | `0x507dc0` |
| `FUN_004eb660` | `—` | `0x4eb660` |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_004eb557` | `—` | `0x4eb557` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00507210` | `—` | `0x507210` | `0x4eb42c` | No | No |  |
| `FUN_00507270` | `—` | `0x507270` | `0x4eb44c` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4eb463` | No | No |  |
| `FUN_00507220` | `—` | `0x507220` | `0x4eb474` | No | No |  |
| `FUN_004eac30` | `—` | `0x4eac30` | `0x4eb4e2` | No | No |  |
| `FUN_004eb180` | `—` | `0x4eb180` | `0x4eb4f6` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4eb502` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507de1` | FUN_00507dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb57c` | FUN_004eb557 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb64d` | FUN_004eb557 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb876` | FUN_004eb660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb90a` | FUN_004eb890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb985` | FUN_004eb890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507103` | FUN_00507080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebe89` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
