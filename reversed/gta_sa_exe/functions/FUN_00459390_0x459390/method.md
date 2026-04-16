# Function: `FUN_00459390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459390` |
| **Signature** | `undefined FUN_00459390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x459390\n0x4593c1"]
    BB1["Block 1\n0x4593c6\n0x4593c6"]
    BB2["Block 2\n0x4593c8\n0x4593cd"]
    BB3["Block 3\n0x4593d2\n0x4593d2"]
    BB4["Block 4\n0x4593d4\n0x4593e0"]
    BB5["Block 5\n0x4593e1\n0x4593ee"]
    BB6["Block 6\n0x4593f0\n0x4593f0"]
    BB7["Block 7\n0x4593d2\n0x4593d2"]
    BB8["Block 8\n0x4593c6\n0x4593c6"]
    BB0 -->|"fallthrough"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459390 | 0x4593c1 | 0 | 1 |
| 1 | 0x4593c6 | 0x4593c6 | 2 | 2 |
| 2 | 0x4593c8 | 0x4593cd | 1 | 1 |
| 3 | 0x4593d2 | 0x4593d2 | 2 | 2 |
| 4 | 0x4593d4 | 0x4593e0 | 1 | 1 |
| 5 | 0x4593e1 | 0x4593ee | 2 | 2 |
| 6 | 0x4593f0 | 0x4593f0 | 1 | 0 |
| 7 | 0x4593d2 | 0x4593d2 | 1 | 1 |
| 8 | 0x4593c6 | 0x4593c6 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `puVar1` | local | 3 |
| `puVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000032, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00459390["FUN_00459390"]
    FUN_0045a1b0_caller["FUN_0045a1b0"]
    FUN_0045a1b0_caller --> FUN_00459390
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_00459390
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_00459390
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045a1b0` | `—` | `0x45a1b0` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_005bf840` | `—` | `0x5bf840` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53be35` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf955` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a1d0` | FUN_0045a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
