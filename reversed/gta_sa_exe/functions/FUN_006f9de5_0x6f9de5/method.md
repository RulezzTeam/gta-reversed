# Function: `FUN_006f9de5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9de5` |
| **Signature** | `undefined FUN_006f9de5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9de5\n0x6f9de9"]
    BB1["Block 1\n0x6f9df6\n0x6f9df8"]
    BB2["Block 2\n0x6f9deb\n0x6f9df5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9de5 | 0x6f9de9 | 0 | 2 |
| 1 | 0x6f9df6 | 0x6f9df8 | 1 | 0 |
| 2 | 0x6f9deb | 0x6f9df5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f9de5["FUN_006f9de5"]
    FUN_00401a13_caller["FUN_00401a13"]
    FUN_00401a13_caller --> FUN_006f9de5
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401a13` | `—` | `0x401a13` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401a18` | FUN_00401a13 | — | UNCONDITIONAL_CALL | Yes | Yes |
