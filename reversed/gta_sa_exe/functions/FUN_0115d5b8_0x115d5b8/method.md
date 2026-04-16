# Function: `FUN_0115d5b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d5b8` |
| **Signature** | `undefined FUN_0115d5b8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x115d5b8\n0x115d5d9"]
    BB1["Block 1\n0x115d617\n0x115d621"]
    BB2["Block 2\n0x115d5db\n0x115d5df"]
    BB3["Block 3\n0x115d5ff\n0x115d615"]
    BB4["Block 4\n0x115d5e1\n0x115d5fd"]
    BB5["Block 5\n0x115d62b\n0x115d62c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d5b8 | 0x115d5d9 | 0 | 2 |
| 1 | 0x115d617 | 0x115d621 | 1 | 2 |
| 2 | 0x115d5db | 0x115d5df | 2 | 2 |
| 3 | 0x115d5ff | 0x115d615 | 1 | 1 |
| 4 | 0x115d5e1 | 0x115d5fd | 1 | 1 |
| 5 | 0x115d62b | 0x115d62c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 3 |
| `in_ST0` | local | 1 |
| `uStack_1c` | local | 1 |
| `uStack_20` | local | 1 |
| `uVar1` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0115d5b8["FUN_0115d5b8"]
    FUN_01133770_caller["FUN_01133770"]
    FUN_01133770_caller --> FUN_0115d5b8
    FUN_01133d70_caller["FUN_01133d70"]
    FUN_01133d70_caller --> FUN_0115d5b8
    FUN_01134c90_caller["FUN_01134c90"]
    FUN_01134c90_caller --> FUN_0115d5b8
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01133770` | `—` | `0x1133770` |
| `FUN_01133d70` | `—` | `0x1133d70` |
| `FUN_01134c90` | `—` | `0x1134c90` |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1134c9e` | FUN_01134c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1133a77` | FUN_01133770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1133b75` | FUN_01133770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1133d32` | FUN_01133770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113402f` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1134080` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1134160` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11341ad` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113420b` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113425c` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113433c` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113438a` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113442b` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113447c` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113455c` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11345af` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1134622` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1134673` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1134753` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11347a6` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1134826` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1134877` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1134957` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11349a8` | FUN_01133d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
