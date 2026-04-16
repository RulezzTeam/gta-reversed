# Function: `FUN_004abdf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4abdf0` |
| **Signature** | `undefined FUN_004abdf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4abdf0\n0x4abdf8"]
    BB1["Block 1\n0x4abdfa\n0x4abe21"]
    BB2["Block 2\n0x4abe29\n0x4abe2b"]
    BB3["Block 3\n0x4abe23\n0x4abe28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4abdf0 | 0x4abdf8 | 0 | 2 |
| 1 | 0x4abdfa | 0x4abe21 | 1 | 2 |
| 2 | 0x4abe29 | 0x4abe2b | 2 | 0 |
| 3 | 0x4abe23 | 0x4abe28 | 1 | 0 |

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
    FUN_004abdf0["FUN_004abdf0"]
    FUN_004b3fc0_caller["FUN_004b3fc0"]
    FUN_004b3fc0_caller --> FUN_004abdf0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b3fc0` | `—` | `0x4b3fc0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b42d0` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
