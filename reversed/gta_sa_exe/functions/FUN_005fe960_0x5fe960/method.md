# Function: `FUN_005fe960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fe960` |
| **Signature** | `undefined FUN_005fe960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5fe960\n0x5fe965"]
    BB1["Block 1\n0x5fe96c\n0x5fe973"]
    BB2["Block 2\n0x5fe975\n0x5fe979"]
    BB3["Block 3\n0x5fe97b\n0x5fe97f"]
    BB4["Block 4\n0x5fe98b\n0x5fe98e"]
    BB5["Block 5\n0x5fe981\n0x5fe985"]
    BB6["Block 6\n0x5fe987\n0x5fe988"]
    BB7["Block 7\n0x5fe967\n0x5fe969"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB2
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fe960 | 0x5fe965 | 0 | 2 |
| 1 | 0x5fe96c | 0x5fe973 | 1 | 1 |
| 2 | 0x5fe975 | 0x5fe979 | 2 | 2 |
| 3 | 0x5fe97b | 0x5fe97f | 1 | 2 |
| 4 | 0x5fe98b | 0x5fe98e | 1 | 0 |
| 5 | 0x5fe981 | 0x5fe985 | 2 | 2 |
| 6 | 0x5fe987 | 0x5fe988 | 1 | 0 |
| 7 | 0x5fe967 | 0x5fe969 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fe960["FUN_005fe960"]
    FUN_006060a0_caller["FUN_006060a0"]
    FUN_006060a0_caller --> FUN_005fe960
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006060a0` | `—` | `0x6060a0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x606454` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
