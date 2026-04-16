# Function: `FUN_005a79d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a79d0` |
| **Signature** | `undefined FUN_005a79d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5a79d0\n0x5a79d5"]
    BB1["Block 1\n0x5a79da\n0x5a79df"]
    BB2["Block 2\n0x5a79e1\n0x5a79e6"]
    BB3["Block 3\n0x5a79e8\n0x5a79ed"]
    BB4["Block 4\n0x5a79ef\n0x5a79f4"]
    BB5["Block 5\n0x5a79f6\n0x5a79fb"]
    BB6["Block 6\n0x5a79fd\n0x5a7a02"]
    BB7["Block 7\n0x5a7a04\n0x5a7a09"]
    BB8["Block 8\n0x5a7a0b\n0x5a7a13"]
    BB9["Block 9\n0x5a79d7\n0x5a79d9"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a79d0 | 0x5a79d5 | 0 | 2 |
| 1 | 0x5a79da | 0x5a79df | 1 | 2 |
| 2 | 0x5a79e1 | 0x5a79e6 | 1 | 2 |
| 3 | 0x5a79e8 | 0x5a79ed | 1 | 2 |
| 4 | 0x5a79ef | 0x5a79f4 | 1 | 2 |
| 5 | 0x5a79f6 | 0x5a79fb | 1 | 2 |
| 6 | 0x5a79fd | 0x5a7a02 | 1 | 2 |
| 7 | 0x5a7a04 | 0x5a7a09 | 1 | 2 |
| 8 | 0x5a7a0b | 0x5a7a13 | 1 | 0 |
| 9 | 0x5a79d7 | 0x5a79d9 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 9 |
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
    FUN_005a79d0["FUN_005a79d0"]
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> FUN_005a79d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43b804` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
