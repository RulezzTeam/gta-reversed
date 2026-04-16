# Function: `FUN_00571a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x571a90` |
| **Signature** | `undefined FUN_00571a90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x571a90\n0x571a9b"]
    BB1["Block 1\n0x571a9b\n0x571a9b"]
    BB2["Block 2\n0x571aa0\n0x571aa5"]
    BB3["Block 3\n0x571ac3\n0x571ac5"]
    BB4["Block 4\n0x571aa7\n0x571ac1"]
    BB5["Block 5\n0x571acc\n0x571acd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x571a90 | 0x571a9b | 0 | 1 |
| 1 | 0x571a9b | 0x571a9b | 3 | 2 |
| 2 | 0x571aa0 | 0x571aa5 | 1 | 2 |
| 3 | 0x571ac3 | 0x571ac5 | 1 | 1 |
| 4 | 0x571aa7 | 0x571ac1 | 1 | 1 |
| 5 | 0x571acc | 0x571acd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 5 |
| `puVar2` | local | 1 |
| `puVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000001a, 4) |
| global_write | addr: (unique, 0x10000015, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00571a90["FUN_00571a90"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_00571a90
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_00571a90
    FUN_00571cc0_caller["FUN_00571cc0"]
    FUN_00571cc0_caller --> FUN_00571a90
    FUN_00571b70_caller["FUN_00571b70"]
    FUN_00571b70_caller --> FUN_00571a90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_00571cc0` | `—` | `0x571cc0` |
| `FUN_00571b70` | `—` | `0x571b70` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x571bf0` | FUN_00571b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571c3b` | FUN_00571b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571c7e` | FUN_00571b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571cf0` | FUN_00571cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571d28` | FUN_00571cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571d5e` | FUN_00571cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8e44` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ebd3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce4f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4ca2` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcc09` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
