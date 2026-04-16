# Function: `FUN_0061c420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c420` |
| **Signature** | `undefined FUN_0061c420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x61c420\n0x61c42e"]
    BB1["Block 1\n0x61c430\n0x61c435"]
    BB2["Block 2\n0x61c437\n0x61c445"]
    BB3["Block 3\n0x61c447\n0x61c44c"]
    BB4["Block 4\n0x61c44e\n0x61c453"]
    BB5["Block 5\n0x61c458\n0x61c45d"]
    BB6["Block 6\n0x61c455\n0x61c457"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c420 | 0x61c42e | 0 | 2 |
| 1 | 0x61c430 | 0x61c435 | 1 | 2 |
| 2 | 0x61c437 | 0x61c445 | 1 | 2 |
| 3 | 0x61c447 | 0x61c44c | 1 | 2 |
| 4 | 0x61c44e | 0x61c453 | 1 | 2 |
| 5 | 0x61c458 | 0x61c45d | 5 | 0 |
| 6 | 0x61c455 | 0x61c457 | 1 | 0 |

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
    FUN_0061c420["FUN_0061c420"]
    FUN_00624f30_caller["FUN_00624f30"]
    FUN_00624f30_caller --> FUN_0061c420
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00624f30` | `—` | `0x624f30` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x625020` | FUN_00624f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6250e9` | FUN_00624f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
