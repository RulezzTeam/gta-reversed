# Function: `FUN_0073b4a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b4a0` |
| **Signature** | `undefined FUN_0073b4a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x73b4a0\n0x73b4bc"]
    BB1["Block 1\n0x73b4be\n0x73b4be"]
    BB2["Block 2\n0x73b4c3\n0x73b4cb"]
    BB3["Block 3\n0x73b4cd\n0x73b4d3"]
    BB4["Block 4\n0x73b4e1\n0x73b4e3"]
    BB5["Block 5\n0x73b4d5\n0x73b4df"]
    BB6["Block 6\n0x73b4e4\n0x73b4f5"]
    BB7["Block 7\n0x73b4fc\n0x73b4fc"]
    BB8["Block 8\n0x73b4f7\n0x73b4fa"]
    BB9["Block 9\n0x73b4ff\n0x73b523"]
    BB10["Block 10\n0x73b525\n0x73b52c"]
    BB11["Block 11\n0x73b531\n0x73b535"]
    BB12["Block 12\n0x73b537\n0x73b53e"]
    BB13["Block 13\n0x73b543\n0x73b54c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b4a0 | 0x73b4bc | 0 | 2 |
| 1 | 0x73b4be | 0x73b4be | 1 | 1 |
| 2 | 0x73b4c3 | 0x73b4cb | 2 | 2 |
| 3 | 0x73b4cd | 0x73b4d3 | 1 | 2 |
| 4 | 0x73b4e1 | 0x73b4e3 | 1 | 1 |
| 5 | 0x73b4d5 | 0x73b4df | 1 | 1 |
| 6 | 0x73b4e4 | 0x73b4f5 | 2 | 2 |
| 7 | 0x73b4fc | 0x73b4fc | 1 | 1 |
| 8 | 0x73b4f7 | 0x73b4fa | 1 | 1 |
| 9 | 0x73b4ff | 0x73b523 | 3 | 2 |
| 10 | 0x73b525 | 0x73b52c | 1 | 1 |
| 11 | 0x73b531 | 0x73b535 | 2 | 2 |
| 12 | 0x73b537 | 0x73b53e | 1 | 1 |
| 13 | 0x73b543 | 0x73b54c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e3b60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073b4a0["FUN_0073b4a0"]
    FUN_005e6080_caller["FUN_005e6080"]
    FUN_005e6080_caller --> FUN_0073b4a0
    FUN_005e3b60_callee["FUN_005e3b60"]
    FUN_0073b4a0 -->|"call"| FUN_005e3b60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073b4a0 -->|"call"| FUN_00743c60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073b4a0 -->|"call"| FUN_00743c60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073b4a0 -->|"call"| FUN_00743c60_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_0073b4a0 -->|"call"| FUN_004c4ba0_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_0073b4a0 -->|"call"| FUN_004c4ba0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e6080` | `—` | `0x5e6080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e3b60` | `—` | `0x5e3b60` | `0x73b4d6` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73b4e4` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73b508` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73b515` | No | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x73b52c` | No | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x73b53e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e6192` | FUN_005e6080 | — | UNCONDITIONAL_CALL | Yes | Yes |
