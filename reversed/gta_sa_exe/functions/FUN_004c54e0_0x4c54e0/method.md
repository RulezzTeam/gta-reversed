# Function: `FUN_004c54e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c54e0` |
| **Signature** | `undefined FUN_004c54e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c54e0\n0x4c54e7"]
    BB1["Block 1\n0x4c54e9\n0x4c54ef"]
    BB2["Block 2\n0x4c54f1\n0x4c54ff"]
    BB3["Block 3\n0x4c5502\n0x4c550b"]
    BB4["Block 4\n0x4c550c\n0x4c550d"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c54e0 | 0x4c54e7 | 0 | 2 |
| 1 | 0x4c54e9 | 0x4c54ef | 1 | 2 |
| 2 | 0x4c54f1 | 0x4c54ff | 1 | 1 |
| 3 | 0x4c5502 | 0x4c550b | 2 | 1 |
| 4 | 0x4c550c | 0x4c550d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74bf20, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c54e0["FUN_004c54e0"]
    FUN_004c57d0_caller["FUN_004c57d0"]
    FUN_004c57d0_caller --> FUN_004c54e0
    FUN_0074bf20_callee["FUN_0074bf20"]
    FUN_004c54e0 -->|"call"| FUN_0074bf20_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_004c54e0 -->|"call"| FUN_007f05a0_callee
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_004c54e0 -->|"call"| FUN_00749dc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c57d0` | `—` | `0x4c57d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x4c54f4` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x4c54fa` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x4c5503` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c5825` | FUN_004c57d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
