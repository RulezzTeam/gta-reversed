# Function: `FUN_006034b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6034b0` |
| **Signature** | `undefined FUN_006034b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6034b0\n0x6034c0"]
    BB1["Block 1\n0x6034c0\n0x6034c0"]
    BB2["Block 2\n0x603560\n0x603562"]
    BB3["Block 3\n0x6034d0\n0x6034e2"]
    BB4["Block 4\n0x6034e4\n0x6034f7"]
    BB5["Block 5\n0x6034f9\n0x6034fe"]
    BB6["Block 6\n0x603500\n0x603503"]
    BB7["Block 7\n0x603505\n0x603517"]
    BB8["Block 8\n0x603520\n0x60352c"]
    BB9["Block 9\n0x60352e\n0x603532"]
    BB10["Block 10\n0x603534\n0x603536"]
    BB11["Block 11\n0x603538\n0x603543"]
    BB12["Block 12\n0x603548\n0x60354f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB1
    BB12 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6034b0 | 0x6034c0 | 0 | 1 |
| 1 | 0x6034c0 | 0x6034c0 | 5 | 2 |
| 2 | 0x603560 | 0x603562 | 1 | 0 |
| 3 | 0x6034d0 | 0x6034e2 | 1 | 2 |
| 4 | 0x6034e4 | 0x6034f7 | 1 | 2 |
| 5 | 0x6034f9 | 0x6034fe | 1 | 2 |
| 6 | 0x603500 | 0x603503 | 2 | 2 |
| 7 | 0x603505 | 0x603517 | 2 | 2 |
| 8 | 0x603520 | 0x60352c | 2 | 2 |
| 9 | 0x60352e | 0x603532 | 1 | 2 |
| 10 | 0x603534 | 0x603536 | 1 | 2 |
| 11 | 0x603538 | 0x603543 | 2 | 1 |
| 12 | 0x603548 | 0x60354f | 3 | 2 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 4 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4c70, 8) |
| call_arg | callee: (ram, 0x5fffd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006034b0["FUN_006034b0"]
    FUN_006060a0_caller["FUN_006060a0"]
    FUN_006060a0_caller --> FUN_006034b0
    FUN_004c4c70_callee["FUN_004c4c70"]
    FUN_006034b0 -->|"call"| FUN_004c4c70_callee
    FUN_005fffd0_callee["FUN_005fffd0"]
    FUN_006034b0 -->|"call"| FUN_005fffd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006060a0` | `—` | `0x6060a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4c70` | `—` | `0x4c4c70` | `0x603523` | No | No |  |
| `FUN_005fffd0` | `—` | `0x5fffd0` | `0x603543` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6063d2` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6063ef` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
