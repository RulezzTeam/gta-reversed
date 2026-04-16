# Function: `FUN_0066b1b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b1b0` |
| **Signature** | `undefined FUN_0066b1b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x66b1b0\n0x66b1be"]
    BB1["Block 1\n0x66b1c4\n0x66b1d8"]
    BB2["Block 2\n0x66b1de\n0x66b1f4"]
    BB3["Block 3\n0x66b1fa\n0x66b1ff"]
    BB4["Block 4\n0x66b205\n0x66b20c"]
    BB5["Block 5\n0x66b20e\n0x66b21b"]
    BB6["Block 6\n0x66b21d\n0x66b21d"]
    BB7["Block 7\n0x66b220\n0x66b231"]
    BB8["Block 8\n0x66b238\n0x66b238"]
    BB9["Block 9\n0x66b233\n0x66b236"]
    BB10["Block 10\n0x66b23b\n0x66b275"]
    BB11["Block 11\n0x66b277\n0x66b285"]
    BB12["Block 12\n0x66b28a\n0x66b28a"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b1b0 | 0x66b1be | 0 | 2 |
| 1 | 0x66b1c4 | 0x66b1d8 | 1 | 2 |
| 2 | 0x66b1de | 0x66b1f4 | 1 | 2 |
| 3 | 0x66b1fa | 0x66b1ff | 1 | 2 |
| 4 | 0x66b205 | 0x66b20c | 1 | 2 |
| 5 | 0x66b20e | 0x66b21b | 1 | 2 |
| 6 | 0x66b21d | 0x66b21d | 1 | 1 |
| 7 | 0x66b220 | 0x66b231 | 2 | 2 |
| 8 | 0x66b238 | 0x66b238 | 1 | 1 |
| 9 | 0x66b233 | 0x66b236 | 1 | 1 |
| 10 | 0x66b23b | 0x66b275 | 2 | 2 |
| 11 | 0x66b277 | 0x66b285 | 1 | 1 |
| 12 | 0x66b28a | 0x66b28a | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `pfVar2` | local | 3 |
| `pfVar3` | local | 3 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x609f30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066b1b0["FUN_0066b1b0"]
    FUN_006702b0_caller["FUN_006702b0"]
    FUN_006702b0_caller --> FUN_0066b1b0
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0066b1b0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0066b1b0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0066b1b0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0066b1b0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0066b1b0 -->|"call"| FUN_0056e210_callee
    FUN_00609f30_callee["FUN_00609f30"]
    FUN_0066b1b0 -->|"call"| FUN_00609f30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006702b0` | `—` | `0x6702b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x66b1b4` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x66b1c8` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x66b1e2` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x66b224` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x66b27b` | No | No |  |
| `FUN_00609f30` | `—` | `0x609f30` | `0x66b285` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67032b` | FUN_006702b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
