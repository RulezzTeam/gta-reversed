# Function: `FUN_00678fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x678fe0` |
| **Signature** | `undefined FUN_00678fe0(void)` |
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
    BB0["Block 0\n0x678fe0\n0x678fe5"]
    BB1["Block 1\n0x678fe7\n0x678ff5"]
    BB2["Block 2\n0x678ff7\n0x679008"]
    BB3["Block 3\n0x67900d\n0x67900f"]
    BB4["Block 4\n0x67900a\n0x67900c"]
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
| 0 | 0x678fe0 | 0x678fe5 | 0 | 2 |
| 1 | 0x678fe7 | 0x678ff5 | 1 | 2 |
| 2 | 0x678ff7 | 0x679008 | 1 | 2 |
| 3 | 0x67900d | 0x67900f | 3 | 0 |
| 4 | 0x67900a | 0x67900c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_AX` | local | 4 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00678fe0["FUN_00678fe0"]
    FUN_005e5e6f_caller["FUN_005e5e6f"]
    FUN_005e5e6f_caller --> FUN_00678fe0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e5e6f` | `—` | `0x5e5e6f` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e5e95` | FUN_005e5e6f | — | UNCONDITIONAL_CALL | Yes | Yes |
