# Function: `FUN_005a56e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a56e0` |
| **Signature** | `undefined FUN_005a56e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5a56e0\n0x5a56fb"]
    BB1["Block 1\n0x5a5700\n0x5a5706"]
    BB2["Block 2\n0x5a5724\n0x5a5728"]
    BB3["Block 3\n0x5a5708\n0x5a5714"]
    BB4["Block 4\n0x5a5716\n0x5a5716"]
    BB5["Block 5\n0x5a5718\n0x5a5722"]
    BB6["Block 6\n0x5a5724\n0x5a5728"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a56e0 | 0x5a56fb | 0 | 1 |
| 1 | 0x5a5700 | 0x5a5706 | 2 | 2 |
| 2 | 0x5a5724 | 0x5a5728 | 1 | 0 |
| 3 | 0x5a5708 | 0x5a5714 | 1 | 2 |
| 4 | 0x5a5716 | 0x5a5716 | 1 | 1 |
| 5 | 0x5a5718 | 0x5a5722 | 2 | 2 |
| 6 | 0x5a5724 | 0x5a5728 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `psVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a56e0["FUN_005a56e0"]
    FUN_005a6530_caller["FUN_005a6530"]
    FUN_005a6530_caller --> FUN_005a56e0
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_005a56e0 -->|"call"| FUN_007c51a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a6530` | `—` | `0x5a6530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5a570a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a67c3` | FUN_005a6530 | — | UNCONDITIONAL_CALL | Yes | Yes |
