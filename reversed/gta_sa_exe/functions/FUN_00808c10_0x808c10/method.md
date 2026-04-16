# Function: `FUN_00808c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808c10` |
| **Signature** | `undefined FUN_00808c10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x808c10\n0x808c2a"]
    BB1["Block 1\n0x808c37\n0x808c37"]
    BB2["Block 2\n0x808c7a\n0x808c80"]
    BB3["Block 3\n0x808c39\n0x808c4f"]
    BB4["Block 4\n0x808c51\n0x808c61"]
    BB5["Block 5\n0x808c63\n0x808c78"]
    BB6["Block 6\n0x808c2c\n0x808c30"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808c10 | 0x808c2a | 0 | 2 |
| 1 | 0x808c37 | 0x808c37 | 2 | 2 |
| 2 | 0x808c7a | 0x808c80 | 1 | 0 |
| 3 | 0x808c39 | 0x808c4f | 1 | 2 |
| 4 | 0x808c51 | 0x808c61 | 1 | 2 |
| 5 | 0x808c63 | 0x808c78 | 1 | 1 |
| 6 | 0x808c2c | 0x808c30 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 4 |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed0f0, 8) |
| call_arg | callee: (ram, 0x7ecd00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00808c10["FUN_00808c10"]
    FUN_008046e0_caller["FUN_008046e0"]
    FUN_008046e0_caller --> FUN_00808c10
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_00808c10 -->|"call"| FUN_007ed2d0_callee
    FUN_007ed0f0_callee["FUN_007ed0f0"]
    FUN_00808c10 -->|"call"| FUN_007ed0f0_callee
    FUN_007ecd00_callee["FUN_007ecd00"]
    FUN_00808c10 -->|"call"| FUN_007ecd00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008046e0` | `—` | `0x8046e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x808c20` | No | No |  |
| `FUN_007ed0f0` | `—` | `0x7ed0f0` | `0x808c45` | No | No |  |
| `FUN_007ecd00` | `—` | `0x7ecd00` | `0x808c57` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x804850` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
