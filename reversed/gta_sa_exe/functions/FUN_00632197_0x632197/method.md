# Function: `FUN_00632197`

| Property | Value |
| -------- | ----- |
| **Address** | `0x632197` |
| **Signature** | `undefined FUN_00632197(void)` |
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
    BB0["Block 0\n0x632197\n0x6321b2"]
    BB1["Block 1\n0x6321b4\n0x6321b6"]
    BB2["Block 2\n0x6321b8\n0x6321e2"]
    BB3["Block 3\n0x6321e7\n0x6321e9"]
    BB4["Block 4\n0x6321e4\n0x6321e6"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x632197 | 0x6321b2 | 0 | 2 |
| 1 | 0x6321b4 | 0x6321b6 | 1 | 2 |
| 2 | 0x6321b8 | 0x6321e2 | 1 | 2 |
| 3 | 0x6321e7 | 0x6321e9 | 3 | 0 |
| 4 | 0x6321e4 | 0x6321e6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `in_EAX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00632197["FUN_00632197"]
    FUN_00402274_caller["FUN_00402274"]
    FUN_00402274_caller --> FUN_00632197
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402274` | `—` | `0x402274` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40227b` | FUN_00402274 | — | UNCONDITIONAL_CALL | Yes | Yes |
