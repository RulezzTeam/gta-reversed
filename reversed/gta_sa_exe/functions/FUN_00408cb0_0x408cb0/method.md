# Function: `FUN_00408cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408cb0` |
| **Signature** | `undefined FUN_00408cb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x408cb0\n0x408cc6"]
    BB1["Block 1\n0x408ce4\n0x408d1b"]
    BB2["Block 2\n0x408d89\n0x408d8f"]
    BB3["Block 3\n0x408db7\n0x408db7"]
    BB4["Block 4\n0x408d91\n0x408db5"]
    BB5["Block 5\n0x408d1d\n0x408d40"]
    BB6["Block 6\n0x408d42\n0x408d4b"]
    BB7["Block 7\n0x408d4d\n0x408d73"]
    BB8["Block 8\n0x408d75\n0x408d87"]
    BB9["Block 9\n0x408dbb\n0x408deb"]
    BB10["Block 10\n0x408e0c\n0x408e13"]
    BB11["Block 11\n0x408ded\n0x408e0b"]
    BB12["Block 12\n0x408cc8\n0x408cce"]
    BB13["Block 13\n0x408cd0\n0x408cd7"]
    BB14["Block 14\n0x408cdc\n0x408ce3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408cb0 | 0x408cc6 | 0 | 2 |
| 1 | 0x408ce4 | 0x408d1b | 1 | 2 |
| 2 | 0x408d89 | 0x408d8f | 1 | 2 |
| 3 | 0x408db7 | 0x408db7 | 1 | 1 |
| 4 | 0x408d91 | 0x408db5 | 1 | 1 |
| 5 | 0x408d1d | 0x408d40 | 1 | 2 |
| 6 | 0x408d42 | 0x408d4b | 1 | 1 |
| 7 | 0x408d4d | 0x408d73 | 2 | 2 |
| 8 | 0x408d75 | 0x408d87 | 1 | 1 |
| 9 | 0x408dbb | 0x408deb | 4 | 2 |
| 10 | 0x408e0c | 0x408e13 | 1 | 0 |
| 11 | 0x408ded | 0x408e0b | 1 | 0 |
| 12 | 0x408cc8 | 0x408cce | 1 | 2 |
| 13 | 0x408cd0 | 0x408cd7 | 1 | 1 |
| 14 | 0x408cdc | 0x408ce3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `cVar3` | local | 9 |
| `iStack_4` | local | 18 |
| `iVar5` | local | 1 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `uStack_8` | local | 18 |
| `uVar4` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ec810, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x537450, 8) |
| call_arg | callee: (ram, 0x408000, 8) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| call_arg | callee: (ram, 0x731a70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d3ff0, 8) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x731e40, 8) |
| call_arg | callee: (ram, 0x731a70, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00408cb0["FUN_00408cb0"]
    FUN_0040e170_caller["FUN_0040e170"]
    FUN_0040e170_caller --> FUN_00408cb0
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_00408cb0 -->|"call"| FUN_004c4bb0_callee
    FUN_007ec810_callee["FUN_007ec810"]
    FUN_00408cb0 -->|"call"| FUN_007ec810_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_00408cb0 -->|"call"| FUN_007319c0_callee
    FUN_00537450_callee["FUN_00537450"]
    FUN_00408cb0 -->|"call"| FUN_00537450_callee
    thunk_FUN_015662f0_callee["thunk_FUN_015662f0"]
    FUN_00408cb0 -->|"call"| thunk_FUN_015662f0_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_00408cb0 -->|"call"| FUN_004c4bb0_callee
    FUN_00731a70_callee["FUN_00731a70"]
    FUN_00408cb0 -->|"call"| FUN_00731a70_callee
    None_callee[""]
    FUN_00408cb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00408cb0 --->|"indirect"| None_callee
    FUN_004d3ff0_callee["FUN_004d3ff0"]
    FUN_00408cb0 -->|"call"| FUN_004d3ff0_callee
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_00408cb0 -->|"call"| FUN_00731a00_callee
    FUN_00731e40_callee["FUN_00731e40"]
    FUN_00408cb0 -->|"call"| FUN_00731e40_callee
    FUN_00731a70_callee["FUN_00731a70"]
    FUN_00408cb0 -->|"call"| FUN_00731a70_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_00408cb0 -->|"call"| FUN_007ece20_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00408cb0 -->|"call"| FUN_004089a0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00408cb0 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e170` | `—` | `0x40e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x408cd7` | No | No |  |
| `FUN_007ec810` | `—` | `0x7ec810` | `0x408d0b` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x408d2d` | No | No |  |
| `FUN_00537450` | `—` | `0x537450` | `0x408d34` | No | No |  |
| `thunk_FUN_015662f0` | `—` | `0x408000` | `0x408d43` | No | Yes | FUN_015662f0 |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x408d51` | No | No |  |
| `FUN_00731a70` | `—` | `0x731a70` | `0x408d5f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x408d6d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x408d7b` | Yes | No |  |
| `FUN_004d3ff0` | `—` | `0x4d3ff0` | `0x408d7f` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x408d98` | No | No |  |
| `FUN_00731e40` | `—` | `0x731e40` | `0x408d9f` | No | No |  |
| `FUN_00731a70` | `—` | `0x731a70` | `0x408dad` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x408dc1` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x408dee` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x408dfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e1be` | FUN_0040e170 | — | UNCONDITIONAL_CALL | Yes | Yes |
