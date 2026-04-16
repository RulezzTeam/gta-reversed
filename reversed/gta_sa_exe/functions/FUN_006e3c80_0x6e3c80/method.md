# Function: `FUN_006e3c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e3c80` |
| **Signature** | `undefined FUN_006e3c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3c80\n0x6e3c95"]
    BB1["Block 1\n0x6e3cb4\n0x6e3cb7"]
    BB2["Block 2\n0x6e3ca2\n0x6e3ca5"]
    BB3["Block 3\n0x6e3cae\n0x6e3cb1"]
    BB4["Block 4\n0x6e3ca8\n0x6e3cab"]
    BB5["Block 5\n0x6e3cba\n0x6e3cc0"]
    BB6["Block 6\n0x6e3c9c\n0x6e3c9f"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e3c80 | 0x6e3c95 | 0 | 6 |
| 1 | 0x6e3cb4 | 0x6e3cb7 | 1 | 0 |
| 2 | 0x6e3ca2 | 0x6e3ca5 | 1 | 0 |
| 3 | 0x6e3cae | 0x6e3cb1 | 1 | 0 |
| 4 | 0x6e3ca8 | 0x6e3cab | 1 | 0 |
| 5 | 0x6e3cba | 0x6e3cc0 | 1 | 0 |
| 6 | 0x6e3c9c | 0x6e3c9f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_006e3c80["FUN_006e3c80"]
    FUN_006513a0_caller["FUN_006513a0"]
    FUN_006513a0_caller --> FUN_006e3c80
    FUN_0064e4bb_caller["FUN_0064e4bb"]
    FUN_0064e4bb_caller --> FUN_006e3c80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006513a0` | `—` | `0x6513a0` |
| `FUN_0064e4bb` | `—` | `0x64e4bb` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65180a` | FUN_006513a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e4d1` | FUN_0064e4bb | — | UNCONDITIONAL_CALL | Yes | Yes |
