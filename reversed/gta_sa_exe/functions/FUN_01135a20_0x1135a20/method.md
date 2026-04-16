# Function: `FUN_01135a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135a20` |
| **Signature** | `undefined FUN_01135a20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x1135a20\n0x1135a2d"]
    BB1["Block 1\n0x1135a38\n0x1135a3f"]
    BB2["Block 2\n0x1135a95\n0x1135a98"]
    BB3["Block 3\n0x1135a41\n0x1135a51"]
    BB4["Block 4\n0x1135a5c\n0x1135a60"]
    BB5["Block 5\n0x1135a2f\n0x1135a93"]
    BB6["Block 6\n0x1135a62\n0x1135a6a"]
    BB7["Block 7\n0x1135a7c\n0x1135a81"]
    BB8["Block 8\n0x1135a6c\n0x1135a7a"]
    BB9["Block 9\n0x1135a53\n0x1135a84"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135a20 | 0x1135a2d | 0 | 1 |
| 1 | 0x1135a38 | 0x1135a3f | 2 | 2 |
| 2 | 0x1135a95 | 0x1135a98 | 1 | 0 |
| 3 | 0x1135a41 | 0x1135a51 | 1 | 1 |
| 4 | 0x1135a5c | 0x1135a60 | 2 | 2 |
| 5 | 0x1135a2f | 0x1135a93 | 1 | 1 |
| 6 | 0x1135a62 | 0x1135a6a | 1 | 2 |
| 7 | 0x1135a7c | 0x1135a81 | 1 | 1 |
| 8 | 0x1135a6c | 0x1135a7a | 1 | 1 |
| 9 | 0x1135a53 | 0x1135a84 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iStack_8` | local | 3 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000012, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01135a20["FUN_01135a20"]
    FUN_01135ac0_caller["FUN_01135ac0"]
    FUN_01135ac0_caller --> FUN_01135a20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01135ac0` | `—` | `0x1135ac0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1135ad5` | FUN_01135ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
