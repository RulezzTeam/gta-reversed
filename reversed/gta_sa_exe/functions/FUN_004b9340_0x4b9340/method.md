# Function: `FUN_004b9340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9340` |
| **Signature** | `undefined FUN_004b9340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9340\n0x4b9347"]
    BB1["Block 1\n0x4b934d\n0x4b9354"]
    BB2["Block 2\n0x4b935a\n0x4b9361"]
    BB3["Block 3\n0x4b9363\n0x4b936c"]
    BB4["Block 4\n0x4b936e\n0x4b9370"]
    BB5["Block 5\n0x4b93b9\n0x4b93c2"]
    BB6["Block 6\n0x4b93c4\n0x4b93d2"]
    BB7["Block 7\n0x4b93e6\n0x4b93f4"]
    BB8["Block 8\n0x4b93f5\n0x4b93f6"]
    BB9["Block 9\n0x4b93d4\n0x4b93e5"]
    BB10["Block 10\n0x4b9372\n0x4b93b4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b9340 | 0x4b9347 | 0 | 2 |
| 1 | 0x4b934d | 0x4b9354 | 1 | 2 |
| 2 | 0x4b935a | 0x4b9361 | 1 | 2 |
| 3 | 0x4b9363 | 0x4b936c | 1 | 2 |
| 4 | 0x4b936e | 0x4b9370 | 1 | 2 |
| 5 | 0x4b93b9 | 0x4b93c2 | 3 | 2 |
| 6 | 0x4b93c4 | 0x4b93d2 | 1 | 2 |
| 7 | 0x4b93e6 | 0x4b93f4 | 3 | 1 |
| 8 | 0x4b93f5 | 0x4b93f6 | 2 | 0 |
| 9 | 0x4b93d4 | 0x4b93e5 | 1 | 0 |
| 10 | 0x4b9372 | 0x4b93b4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x1000009f, 4) |
| global_write | addr: (unique, 0x100000a7, 4) |
| call_arg | callee: (ram, 0x43dcd0, 8) |
| call_arg | callee: (ram, 0x5f7e30, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x43d210, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b9340["FUN_004b9340"]
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_004b9340
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b9340 -->|"call"| FUN_005df8f0_callee
    FUN_0043dcd0_callee["FUN_0043dcd0"]
    FUN_004b9340 -->|"call"| FUN_0043dcd0_callee
    FUN_005f7e30_callee["FUN_005f7e30"]
    FUN_004b9340 -->|"call"| FUN_005f7e30_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_004b9340 -->|"call"| FUN_0056e0d0_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_004b9340 -->|"call"| FUN_0055c180_callee
    FUN_0043d210_callee["FUN_0043d210"]
    FUN_004b9340 -->|"call"| FUN_0043d210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c0170` | `—` | `0x4c0170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b9365` | No | No |  |
| `FUN_0043dcd0` | `—` | `0x43dcd0` | `0x4b93aa` | No | No |  |
| `FUN_005f7e30` | `—` | `0x5f7e30` | `0x4b93b4` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4b93c8` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x4b93db` | No | No |  |
| `FUN_0043d210` | `—` | `0x43d210` | `0x4b93ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0ba9` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6392e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
