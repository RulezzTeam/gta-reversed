# Function: `FUN_006d1c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1c80` |
| **Signature** | `undefined FUN_006d1c80(void)` |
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
    BB0["Block 0\n0x6d1c80\n0x6d1ca6"]
    BB1["Block 1\n0x6d1ca8\n0x6d1caf"]
    BB2["Block 2\n0x6d1cb1\n0x6d1cc1"]
    BB3["Block 3\n0x6d1cc4\n0x6d1cf8"]
    BB4["Block 4\n0x6d1cfd\n0x6d1d05"]
    BB5["Block 5\n0x6d1d07\n0x6d1d0e"]
    BB6["Block 6\n0x6d1d10\n0x6d1d13"]
    BB7["Block 7\n0x6d1d15\n0x6d1d1c"]
    BB8["Block 8\n0x6d1d1e\n0x6d1d2c"]
    BB9["Block 9\n0x6d1d2f\n0x6d1d64"]
    BB10["Block 10\n0x6d1d69\n0x6d1d76"]
    BB11["Block 11\n0x6d1d79\n0x6d1d89"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1c80 | 0x6d1ca6 | 0 | 2 |
| 1 | 0x6d1ca8 | 0x6d1caf | 1 | 2 |
| 2 | 0x6d1cb1 | 0x6d1cc1 | 1 | 1 |
| 3 | 0x6d1cc4 | 0x6d1cf8 | 2 | 1 |
| 4 | 0x6d1cfd | 0x6d1d05 | 2 | 2 |
| 5 | 0x6d1d07 | 0x6d1d0e | 1 | 1 |
| 6 | 0x6d1d10 | 0x6d1d13 | 2 | 2 |
| 7 | 0x6d1d15 | 0x6d1d1c | 1 | 2 |
| 8 | 0x6d1d1e | 0x6d1d2c | 1 | 1 |
| 9 | 0x6d1d2f | 0x6d1d64 | 2 | 1 |
| 10 | 0x6d1d69 | 0x6d1d76 | 2 | 2 |
| 11 | 0x6d1d79 | 0x6d1d89 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 3 |
| `puStack_8` | local | 16 |
| `pvStack_c` | local | 17 |
| `uStack_4` | local | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x43dcd0, 8) |
| call_arg | callee: (ram, 0x4b0d10, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b0da0, 8) |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x43dcd0, 8) |
| call_arg | callee: (ram, 0x4b0d10, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b0da0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1c80["FUN_006d1c80"]
    FUN_006b3bb0_caller["FUN_006b3bb0"]
    FUN_006b3bb0_caller --> FUN_006d1c80
    FUN_006c6d30_caller["FUN_006c6d30"]
    FUN_006c6d30_caller --> FUN_006d1c80
    FUN_006cccf0_caller["FUN_006cccf0"]
    FUN_006cccf0_caller --> FUN_006d1c80
    FUN_006bea10_caller["FUN_006bea10"]
    FUN_006bea10_caller --> FUN_006d1c80
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_006d1c80 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_0043dcd0_callee["FUN_0043dcd0"]
    FUN_006d1c80 -->|"call"| FUN_0043dcd0_callee
    FUN_004b0d10_callee["FUN_004b0d10"]
    FUN_006d1c80 -->|"call"| FUN_004b0d10_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006d1c80 -->|"call"| FUN_004ab420_callee
    FUN_004b0da0_callee["FUN_004b0da0"]
    FUN_006d1c80 -->|"call"| FUN_004b0da0_callee
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_006d1c80 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_0043dcd0_callee["FUN_0043dcd0"]
    FUN_006d1c80 -->|"call"| FUN_0043dcd0_callee
    FUN_004b0d10_callee["FUN_004b0d10"]
    FUN_006d1c80 -->|"call"| FUN_004b0d10_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006d1c80 -->|"call"| FUN_004ab420_callee
    FUN_004b0da0_callee["FUN_004b0da0"]
    FUN_006d1c80 -->|"call"| FUN_004b0da0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b3bb0` | `—` | `0x6b3bb0` |
| `FUN_006c6d30` | `—` | `0x6c6d30` |
| `FUN_006cccf0` | `—` | `0x6cccf0` |
| `FUN_006bea10` | `—` | `0x6bea10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x6d1ca8` | No | Yes | FUN_0156cf30 |
| `FUN_0043dcd0` | `—` | `0x43dcd0` | `0x6d1cbc` | No | No |  |
| `FUN_004b0d10` | `—` | `0x4b0d10` | `0x6d1cc9` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6d1ce7` | No | No |  |
| `FUN_004b0da0` | `—` | `0x4b0da0` | `0x6d1cf8` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x6d1d15` | No | Yes | FUN_0156cf30 |
| `FUN_0043dcd0` | `—` | `0x43dcd0` | `0x6d1d27` | No | No |  |
| `FUN_004b0d10` | `—` | `0x4b0d10` | `0x6d1d34` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6d1d53` | No | No |  |
| `FUN_004b0da0` | `—` | `0x4b0da0` | `0x6d1d64` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b3d6c` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6beaa3` | FUN_006bea10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6f44` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccf83` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3950` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f225a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006d1c80 | — | READ | Yes | Yes |
