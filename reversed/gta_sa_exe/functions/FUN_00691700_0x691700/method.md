# Function: `FUN_00691700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x691700` |
| **Signature** | `undefined FUN_00691700(void)` |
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
    BB0["Block 0\n0x691700\n0x691705"]
    BB1["Block 1\n0x691707\n0x69170b"]
    BB2["Block 2\n0x69170d\n0x691711"]
    BB3["Block 3\n0x691716\n0x691718"]
    BB4["Block 4\n0x691713\n0x691715"]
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
| 0 | 0x691700 | 0x691705 | 0 | 2 |
| 1 | 0x691707 | 0x69170b | 1 | 2 |
| 2 | 0x69170d | 0x691711 | 1 | 2 |
| 3 | 0x691716 | 0x691718 | 3 | 0 |
| 4 | 0x691713 | 0x691715 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00691700["FUN_00691700"]
    FUN_005e0400_caller["FUN_005e0400"]
    FUN_005e0400_caller --> FUN_00691700
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e0400` | `—` | `0x5e0400` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e044b` | FUN_005e0400 | — | UNCONDITIONAL_CALL | Yes | Yes |
