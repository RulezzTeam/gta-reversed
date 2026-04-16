# Function: `FUN_004f4ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4ce0` |
| **Signature** | `undefined FUN_004f4ce0(void)` |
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
    BB0["Block 0\n0x4f4ce0\n0x4f4cea"]
    BB1["Block 1\n0x4f4cec\n0x4f4cf0"]
    BB2["Block 2\n0x4f4cf2\n0x4f4cf9"]
    BB3["Block 3\n0x4f4d01\n0x4f4d03"]
    BB4["Block 4\n0x4f4cfb\n0x4f4d00"]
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
| 0 | 0x4f4ce0 | 0x4f4cea | 0 | 2 |
| 1 | 0x4f4cec | 0x4f4cf0 | 1 | 2 |
| 2 | 0x4f4cf2 | 0x4f4cf9 | 1 | 2 |
| 3 | 0x4f4d01 | 0x4f4d03 | 3 | 0 |
| 4 | 0x4f4cfb | 0x4f4d00 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f4ce0["FUN_004f4ce0"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_004f4ce0
    FUN_006e1a60_caller["FUN_006e1a60"]
    FUN_006e1a60_caller --> FUN_004f4ce0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_006e1a60` | `—` | `0x6e1a60` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e1c4a` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5696` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
