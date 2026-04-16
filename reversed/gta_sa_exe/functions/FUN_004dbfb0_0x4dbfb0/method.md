# Function: `FUN_004dbfb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dbfb0` |
| **Signature** | `undefined FUN_004dbfb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4dbfb0\n0x4dbfe8"]
    BB1["Block 1\n0x4dc07a\n0x4dc080"]
    BB2["Block 2\n0x4dc082\n0x4dc085"]
    BB3["Block 3\n0x4dc087\n0x4dc08a"]
    BB4["Block 4\n0x4dc08c\n0x4dc097"]
    BB5["Block 5\n0x4dc0ae\n0x4dc0af"]
    BB6["Block 6\n0x4dc047\n0x4dc062"]
    BB7["Block 7\n0x4dc065\n0x4dc077"]
    BB8["Block 8\n0x4dc09a\n0x4dc0a5"]
    BB9["Block 9\n0x4dc0ae\n0x4dc0af"]
    BB10["Block 10\n0x4dc0a7\n0x4dc0a7"]
    BB11["Block 11\n0x4dc02d\n0x4dc030"]
    BB12["Block 12\n0x4dc032\n0x4dc044"]
    BB13["Block 13\n0x4dc018\n0x4dc01c"]
    BB14["Block 14\n0x4dc022\n0x4dc02a"]
    BB15["Block 15\n0x4dc0ae\n0x4dc0af"]
    BB16["Block 16\n0x4dbfef\n0x4dc015"]
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB15
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB15
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dbfb0 | 0x4dbfe8 | 0 | 8 |
| 1 | 0x4dc07a | 0x4dc080 | 1 | 2 |
| 2 | 0x4dc082 | 0x4dc085 | 1 | 2 |
| 3 | 0x4dc087 | 0x4dc08a | 1 | 2 |
| 4 | 0x4dc08c | 0x4dc097 | 2 | 0 |
| 5 | 0x4dc0ae | 0x4dc0af | 1 | 0 |
| 6 | 0x4dc047 | 0x4dc062 | 1 | 0 |
| 7 | 0x4dc065 | 0x4dc077 | 1 | 0 |
| 8 | 0x4dc09a | 0x4dc0a5 | 1 | 2 |
| 9 | 0x4dc0ae | 0x4dc0af | 1 | 0 |
| 10 | 0x4dc0a7 | 0x4dc0a7 | 2 | 1 |
| 11 | 0x4dc02d | 0x4dc030 | 1 | 2 |
| 12 | 0x4dc032 | 0x4dc044 | 1 | 0 |
| 13 | 0x4dc018 | 0x4dc01c | 1 | 2 |
| 14 | 0x4dc022 | 0x4dc02a | 1 | 0 |
| 15 | 0x4dc0ae | 0x4dc0af | 4 | 0 |
| 16 | 0x4dbfef | 0x4dc015 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ef, 4) |
| call_arg | callee: (ram, 0x4d8f70, 8) |
| global_write | addr: (unique, 0x100000f3, 4) |
| call_arg | callee: (ram, 0x4d8f90, 8) |
| global_write | addr: (unique, 0x100000f7, 4) |
| call_arg | callee: (ram, 0x4d8f10, 8) |
| global_write | addr: (unique, 0x1000008b, 4) |
| global_write | addr: (unique, 0x1000008f, 4) |
| global_write | addr: (unique, 0x10000093, 4) |
| global_write | addr: (unique, 0x10000097, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x1000009b, 4) |
| global_write | addr: (unique, 0x1000009f, 4) |
| global_write | addr: (unique, 0x100000a3, 4) |
| global_write | addr: (unique, 0x100000a7, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4dbf10, 8) |
| global_write | addr: (unique, 0x100000ab, 4) |
| global_write | addr: (unique, 0x100000af, 4) |
| global_write | addr: (unique, 0x100000b3, 4) |
| global_write | addr: (unique, 0x100000b7, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d88e0, 8) |
| global_write | addr: (unique, 0x100000bb, 4) |
| global_write | addr: (unique, 0x100000bf, 4) |
| global_write | addr: (unique, 0x100000c3, 4) |
| global_write | addr: (unique, 0x100000c7, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d8f50, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004dbfb0["FUN_004dbfb0"]
    FUN_00507080_caller["FUN_00507080"]
    FUN_00507080_caller --> FUN_004dbfb0
    FUN_00507e30_caller["FUN_00507e30"]
    FUN_00507e30_caller --> FUN_004dbfb0
    FUN_004dc0e0_caller["FUN_004dc0e0"]
    FUN_004dc0e0_caller --> FUN_004dbfb0
    FUN_00507f40_caller["FUN_00507f40"]
    FUN_00507f40_caller --> FUN_004dbfb0
    FUN_00507759_caller["FUN_00507759"]
    FUN_00507759_caller --> FUN_004dbfb0
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004dbfb0
    FUN_004d8f70_callee["FUN_004d8f70"]
    FUN_004dbfb0 -->|"call"| FUN_004d8f70_callee
    FUN_004d8f90_callee["FUN_004d8f90"]
    FUN_004dbfb0 -->|"call"| FUN_004d8f90_callee
    FUN_004d8f10_callee["FUN_004d8f10"]
    FUN_004dbfb0 -->|"call"| FUN_004d8f10_callee
    FUN_004dbf10_callee["FUN_004dbf10"]
    FUN_004dbfb0 -->|"call"| FUN_004dbf10_callee
    FUN_004d88e0_callee["FUN_004d88e0"]
    FUN_004dbfb0 -->|"call"| FUN_004d88e0_callee
    FUN_004d8f50_callee["FUN_004d8f50"]
    FUN_004dbfb0 -->|"call"| FUN_004d8f50_callee
    FUN_004d8f50_callee["FUN_004d8f50"]
    FUN_004dbfb0 -->|"call"| FUN_004d8f50_callee
    FUN_004dbf60_callee["FUN_004dbf60"]
    FUN_004dbfb0 -->|"call"| FUN_004dbf60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507080` | `—` | `0x507080` |
| `FUN_00507e30` | `—` | `0x507e30` |
| `FUN_004dc0e0` | `—` | `0x4dc0e0` |
| `FUN_00507f40` | `—` | `0x507f40` |
| `FUN_00507759` | `—` | `0x507759` |
| `FUN_00507a90` | `—` | `0x507a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8f70` | `—` | `0x4d8f70` | `0x4dbfc7` | No | No |  |
| `FUN_004d8f90` | `—` | `0x4d8f90` | `0x4dbfd4` | No | No |  |
| `FUN_004d8f10` | `—` | `0x4d8f10` | `0x4dc008` | No | No |  |
| `FUN_004dbf10` | `—` | `0x4dbf10` | `0x4dc034` | No | No |  |
| `FUN_004d88e0` | `—` | `0x4d88e0` | `0x4dc055` | No | No |  |
| `FUN_004d8f50` | `—` | `0x4d8f50` | `0x4dc06a` | No | No |  |
| `FUN_004d8f50` | `—` | `0x4d8f50` | `0x4dc091` | No | No |  |
| `FUN_004dbf60` | `—` | `0x4dbf60` | `0x4dc09c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507b60` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5070c0` | FUN_00507080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5077ef` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc10d` | FUN_004dc0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507f16` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508014` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
