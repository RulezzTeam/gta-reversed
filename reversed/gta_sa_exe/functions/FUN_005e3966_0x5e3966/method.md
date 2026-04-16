# Function: `FUN_005e3966`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e3966` |
| **Signature** | `undefined FUN_005e3966(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5e3966\n0x5e3969"]
    BB1["Block 1\n0x5e396b\n0x5e3974"]
    BB2["Block 2\n0x5e3976\n0x5e3979"]
    BB3["Block 3\n0x5e397b\n0x5e397e"]
    BB4["Block 4\n0x5e3983\n0x5e3985"]
    BB5["Block 5\n0x5e3980\n0x5e3982"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e3966 | 0x5e3969 | 0 | 2 |
| 1 | 0x5e396b | 0x5e3974 | 1 | 2 |
| 2 | 0x5e3976 | 0x5e3979 | 1 | 2 |
| 3 | 0x5e397b | 0x5e397e | 1 | 2 |
| 4 | 0x5e3983 | 0x5e3985 | 4 | 0 |
| 5 | 0x5e3980 | 0x5e3982 | 1 | 0 |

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

## Call Graph

```mermaid
flowchart LR
    FUN_005e3966["FUN_005e3966"]
    FUN_004012d0_caller["FUN_004012d0"]
    FUN_004012d0_caller --> FUN_005e3966
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004012d0` | `—` | `0x4012d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4012d6` | FUN_004012d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
