# Function: `FUN_005df030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df030` |
| **Signature** | `undefined FUN_005df030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5df030\n0x5df039"]
    BB1["Block 1\n0x5df03b\n0x5df03e"]
    BB2["Block 2\n0x5df040\n0x5df043"]
    BB3["Block 3\n0x5df045\n0x5df048"]
    BB4["Block 4\n0x5df04a\n0x5df04d"]
    BB5["Block 5\n0x5df04f\n0x5df052"]
    BB6["Block 6\n0x5df057\n0x5df059"]
    BB7["Block 7\n0x5df054\n0x5df056"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df030 | 0x5df039 | 0 | 2 |
| 1 | 0x5df03b | 0x5df03e | 1 | 2 |
| 2 | 0x5df040 | 0x5df043 | 1 | 2 |
| 3 | 0x5df045 | 0x5df048 | 1 | 2 |
| 4 | 0x5df04a | 0x5df04d | 1 | 2 |
| 5 | 0x5df04f | 0x5df052 | 1 | 2 |
| 6 | 0x5df057 | 0x5df059 | 6 | 0 |
| 7 | 0x5df054 | 0x5df056 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005df030["FUN_005df030"]
    FUN_0068b7e0_caller["FUN_0068b7e0"]
    FUN_0068b7e0_caller --> FUN_005df030
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068b7e0` | `—` | `0x68b7e0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68b83a` | FUN_0068b7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
