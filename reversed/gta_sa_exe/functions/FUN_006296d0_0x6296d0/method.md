# Function: `FUN_006296d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6296d0` |
| **Signature** | `undefined FUN_006296d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6296d0\n0x6296fc"]
    BB1["Block 1\n0x629702\n0x629707"]
    BB2["Block 2\n0x629898\n0x6298be"]
    BB3["Block 3\n0x6298c0\n0x6298c0"]
    BB4["Block 4\n0x6298c4\n0x6298d3"]
    BB5["Block 5\n0x62970d\n0x629712"]
    BB6["Block 6\n0x629737\n0x62973c"]
    BB7["Block 7\n0x629761\n0x629802"]
    BB8["Block 8\n0x629804\n0x62984f"]
    BB9["Block 9\n0x629854\n0x629873"]
    BB10["Block 10\n0x62973e\n0x62975c"]
    BB11["Block 11\n0x629714\n0x629732"]
    BB12["Block 12\n0x629874\n0x629895"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6296d0 | 0x6296fc | 0 | 2 |
| 1 | 0x629702 | 0x629707 | 1 | 2 |
| 2 | 0x629898 | 0x6298be | 2 | 2 |
| 3 | 0x6298c0 | 0x6298c0 | 1 | 1 |
| 4 | 0x6298c4 | 0x6298d3 | 2 | 0 |
| 5 | 0x62970d | 0x629712 | 1 | 2 |
| 6 | 0x629737 | 0x62973c | 1 | 2 |
| 7 | 0x629761 | 0x629802 | 1 | 2 |
| 8 | 0x629804 | 0x62984f | 1 | 1 |
| 9 | 0x629854 | 0x629873 | 2 | 1 |
| 10 | 0x62973e | 0x62975c | 1 | 1 |
| 11 | 0x629714 | 0x629732 | 1 | 1 |
| 12 | 0x629874 | 0x629895 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_2b` | local | 15 |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 15 |
| `pvStack_c` | local | 15 |
| `uStack_1c` | local | 14 |
| `uStack_20` | local | 14 |
| `uStack_24` | local | 14 |
| `uStack_28` | local | 14 |
| `uStack_4` | local | 19 |
| `uVar3` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ad3f0, 8) |
| call_arg | callee: (ram, 0x4ad830, 8) |
| call_arg | callee: (ram, 0x4b35a0, 8) |
| call_arg | callee: (ram, 0x4b5ac0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4ad960, 8) |
| call_arg | callee: (ram, 0x4ad420, 8) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006296d0["FUN_006296d0"]
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006296d0 -->|"call"| FUN_004d4610_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006296d0 -->|"call"| FUN_004d4610_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006296d0 -->|"call"| FUN_004d4610_callee
    FUN_004ad3f0_callee["FUN_004ad3f0"]
    FUN_006296d0 -->|"call"| FUN_004ad3f0_callee
    FUN_004ad830_callee["FUN_004ad830"]
    FUN_006296d0 -->|"call"| FUN_004ad830_callee
    FUN_004b35a0_callee["FUN_004b35a0"]
    FUN_006296d0 -->|"call"| FUN_004b35a0_callee
    FUN_004b5ac0_callee["FUN_004b5ac0"]
    FUN_006296d0 -->|"call"| FUN_004b5ac0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006296d0 -->|"call"| FUN_004ab420_callee
    FUN_004ad960_callee["FUN_004ad960"]
    FUN_006296d0 -->|"call"| FUN_004ad960_callee
    FUN_004ad420_callee["FUN_004ad420"]
    FUN_006296d0 -->|"call"| FUN_004ad420_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_006296d0 -->|"call"| FUN_004cebe0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006296d0 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x629727` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x629751` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x629775` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x6297a5` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x6297ec` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x6297fb` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x629810` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x62984f` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x62985d` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x62986e` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x62987d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6298aa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62e57b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006296d0 | — | READ | Yes | Yes |
