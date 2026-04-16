# Function: `FUN_0071f960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71f960` |
| **Signature** | `undefined FUN_0071f960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x71f960\n0x71f994"]
    BB1["Block 1\n0x71f996\n0x71f998"]
    BB2["Block 2\n0x71f99c\n0x71f9e0"]
    BB3["Block 3\n0x71f9e7\n0x71f9e7"]
    BB4["Block 4\n0x71f9e2\n0x71f9e5"]
    BB5["Block 5\n0x71f9ec\n0x71fa29"]
    BB6["Block 6\n0x71fa34\n0x71fa39"]
    BB7["Block 7\n0x71fa2b\n0x71fa33"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71f960 | 0x71f994 | 0 | 2 |
| 1 | 0x71f996 | 0x71f998 | 1 | 1 |
| 2 | 0x71f99c | 0x71f9e0 | 2 | 2 |
| 3 | 0x71f9e7 | 0x71f9e7 | 1 | 1 |
| 4 | 0x71f9e2 | 0x71f9e5 | 1 | 1 |
| 5 | 0x71f9ec | 0x71fa29 | 2 | 2 |
| 6 | 0x71fa34 | 0x71fa39 | 1 | 0 |
| 7 | 0x71fa2b | 0x71fa33 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0071f960["FUN_0071f960"]
    FUN_007201c0_caller["FUN_007201c0"]
    FUN_007201c0_caller --> FUN_0071f960
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007201c0` | `—` | `0x7201c0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72022e` | FUN_007201c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720347` | FUN_007201c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
