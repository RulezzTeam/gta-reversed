# Function: `FUN_004bbcd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bbcd0` |
| **Signature** | `undefined FUN_004bbcd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4bbcd0\n0x4bbd01"]
    BB1["Block 1\n0x4bbe0f\n0x4bbe20"]
    BB2["Block 2\n0x4bbd07\n0x4bbd12"]
    BB3["Block 3\n0x4bbe0f\n0x4bbe20"]
    BB4["Block 4\n0x4bbd18\n0x4bbd28"]
    BB5["Block 5\n0x4bbdca\n0x4bbdcf"]
    BB6["Block 6\n0x4bbe0f\n0x4bbe20"]
    BB7["Block 7\n0x4bbdd1\n0x4bbde9"]
    BB8["Block 8\n0x4bbdeb\n0x4bbe03"]
    BB9["Block 9\n0x4bbd2e\n0x4bbd2e"]
    BB10["Block 10\n0x4bbd84\n0x4bbd9c"]
    BB11["Block 11\n0x4bbdbf\n0x4bbe20"]
    BB12["Block 12\n0x4bbd9e\n0x4bbe20"]
    BB13["Block 13\n0x4bbd30\n0x4bbd35"]
    BB14["Block 14\n0x4bbd74\n0x4bbe20"]
    BB15["Block 15\n0x4bbd37\n0x4bbd3c"]
    BB16["Block 16\n0x4bbe0f\n0x4bbe20"]
    BB17["Block 17\n0x4bbd42\n0x4bbd5a"]
    BB18["Block 18\n0x4bbe05\n0x4bbe05"]
    BB19["Block 19\n0x4bbd60\n0x4bbd6f"]
    BB20["Block 20\n0x4bbe07\n0x4bbe20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB16
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB20
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bbcd0 | 0x4bbd01 | 0 | 2 |
| 1 | 0x4bbe0f | 0x4bbe20 | 1 | 0 |
| 2 | 0x4bbd07 | 0x4bbd12 | 1 | 2 |
| 3 | 0x4bbe0f | 0x4bbe20 | 1 | 0 |
| 4 | 0x4bbd18 | 0x4bbd28 | 1 | 2 |
| 5 | 0x4bbdca | 0x4bbdcf | 1 | 2 |
| 6 | 0x4bbe0f | 0x4bbe20 | 1 | 0 |
| 7 | 0x4bbdd1 | 0x4bbde9 | 1 | 2 |
| 8 | 0x4bbdeb | 0x4bbe03 | 1 | 1 |
| 9 | 0x4bbd2e | 0x4bbd2e | 1 | 2 |
| 10 | 0x4bbd84 | 0x4bbd9c | 1 | 2 |
| 11 | 0x4bbdbf | 0x4bbe20 | 1 | 0 |
| 12 | 0x4bbd9e | 0x4bbe20 | 1 | 0 |
| 13 | 0x4bbd30 | 0x4bbd35 | 1 | 2 |
| 14 | 0x4bbd74 | 0x4bbe20 | 1 | 0 |
| 15 | 0x4bbd37 | 0x4bbd3c | 1 | 2 |
| 16 | 0x4bbe0f | 0x4bbe20 | 1 | 0 |
| 17 | 0x4bbd42 | 0x4bbd5a | 1 | 2 |
| 18 | 0x4bbe05 | 0x4bbe05 | 2 | 1 |
| 19 | 0x4bbd60 | 0x4bbd6f | 1 | 1 |
| 20 | 0x4bbe07 | 0x4bbe20 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `iVar1` | local | 1 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 10 |
| `sVar2` | local | 1 |
| `uStack_4` | local | 11 |
| `uVar3` | local | 1 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x655720, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65b390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65bd20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bbcd0["FUN_004bbcd0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bbcd0
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_004bbcd0 -->|"call"| FUN_0061a360_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bbcd0 -->|"call"| FUN_0061a5a0_callee
    FUN_00655720_callee["FUN_00655720"]
    FUN_004bbcd0 -->|"call"| FUN_00655720_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bbcd0 -->|"call"| FUN_0061a5a0_callee
    FUN_0065b390_callee["FUN_0065b390"]
    FUN_004bbcd0 -->|"call"| FUN_0065b390_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bbcd0 -->|"call"| FUN_0061a5a0_callee
    FUN_0065bd20_callee["FUN_0065bd20"]
    FUN_004bbcd0 -->|"call"| FUN_0065bd20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a360` | `—` | `0x61a360` | `0x4bbd08` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bbd44` | No | No |  |
| `FUN_00655720` | `—` | `0x655720` | `0x4bbd6a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bbd86` | No | No |  |
| `FUN_0065b390` | `—` | `0x65b390` | `0x4bbdb1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bbdd3` | No | No |  |
| `FUN_0065bd20` | `—` | `0x65bd20` | `0x4bbdfe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3c5b` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
