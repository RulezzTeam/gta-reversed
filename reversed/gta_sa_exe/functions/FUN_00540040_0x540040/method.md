# Function: `FUN_00540040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540040` |
| **Signature** | `undefined FUN_00540040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x540040\n0x540048"]
    BB1["Block 1\n0x54004a\n0x540056"]
    BB2["Block 2\n0x540067\n0x54006b"]
    BB3["Block 3\n0x540062\n0x540066"]
    BB4["Block 4\n0x54005d\n0x540061"]
    BB5["Block 5\n0x54006c\n0x54006f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540040 | 0x540048 | 0 | 2 |
| 1 | 0x54004a | 0x540056 | 1 | 4 |
| 2 | 0x540067 | 0x54006b | 1 | 0 |
| 3 | 0x540062 | 0x540066 | 1 | 0 |
| 4 | 0x54005d | 0x540061 | 1 | 0 |
| 5 | 0x54006c | 0x54006f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540040["FUN_00540040"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_00540040
    FUN_006dbce0_caller["FUN_006dbce0"]
    FUN_006dbce0_caller --> FUN_00540040
    FUN_006ad690_caller["FUN_006ad690"]
    FUN_006ad690_caller --> FUN_00540040
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_006ad690` | `—` | `0x6ad690` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6dc491` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcca5` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad77f` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be368` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb2b6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4f69` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
