# Function: `FUN_007daf10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7daf10` |
| **Signature** | `undefined FUN_007daf10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7daf10\n0x7daf21"]
    BB1["Block 1\n0x7daf23\n0x7daf25"]
    BB2["Block 2\n0x7daf27\n0x7daf2d"]
    BB3["Block 3\n0x7daf2f\n0x7daf3d"]
    BB4["Block 4\n0x7daf3f\n0x7daf44"]
    BB5["Block 5\n0x7daf47\n0x7daf4e"]
    BB6["Block 6\n0x7daf61\n0x7dafbd"]
    BB7["Block 7\n0x7dafbf\n0x7dafc4"]
    BB8["Block 8\n0x7dafc7\n0x7daffc"]
    BB9["Block 9\n0x7dafff\n0x7db03e"]
    BB10["Block 10\n0x7daf50\n0x7daf55"]
    BB11["Block 11\n0x7daf56\n0x7daf60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7daf10 | 0x7daf21 | 0 | 2 |
| 1 | 0x7daf23 | 0x7daf25 | 1 | 2 |
| 2 | 0x7daf27 | 0x7daf2d | 2 | 2 |
| 3 | 0x7daf2f | 0x7daf3d | 2 | 2 |
| 4 | 0x7daf3f | 0x7daf44 | 1 | 1 |
| 5 | 0x7daf47 | 0x7daf4e | 2 | 2 |
| 6 | 0x7daf61 | 0x7dafbd | 1 | 2 |
| 7 | 0x7dafbf | 0x7dafc4 | 1 | 1 |
| 8 | 0x7dafc7 | 0x7daffc | 2 | 2 |
| 9 | 0x7dafff | 0x7db03e | 2 | 0 |
| 10 | 0x7daf50 | 0x7daf55 | 1 | 1 |
| 11 | 0x7daf56 | 0x7daf60 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 15 |
| `param_2` | param | 14 |
| `param_3` | param | 15 |
| `pcVar6` | local | 3 |
| `puVar5` | local | 3 |
| `uVar1` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007daf10["FUN_007daf10"]
    FUN_007cffa0_caller["FUN_007cffa0"]
    FUN_007cffa0_caller --> FUN_007daf10
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007daf10 -->|"call"| FUN_007d34f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007daf10 -->|"call"| FUN_007d3510_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007daf10 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007daf10 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007daf10 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007daf10 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007daf10 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007daf10 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007daf10 -->|"call"| FUN_007d2be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cffa0` | `—` | `0x7cffa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7daf3f` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7daf56` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7daf93` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dafa0` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dafa6` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dafb3` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dafe3` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7daff0` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db02c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cffc9` | FUN_007cffa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
