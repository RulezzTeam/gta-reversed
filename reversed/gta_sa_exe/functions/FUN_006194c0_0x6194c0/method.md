# Function: `FUN_006194c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6194c0` |
| **Signature** | `undefined FUN_006194c0(void)` |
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
    BB0["Block 0\n0x6194c0\n0x6194c7"]
    BB1["Block 1\n0x6194fb\n0x61950f"]
    BB2["Block 2\n0x6194c9\n0x6194ca"]
    BB3["Block 3\n0x6194e6\n0x6194fa"]
    BB4["Block 4\n0x6194cc\n0x6194cd"]
    BB5["Block 5\n0x6194d2\n0x6194e5"]
    BB6["Block 6\n0x6194cf\n0x6194d1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6194c0 | 0x6194c7 | 0 | 2 |
| 1 | 0x6194fb | 0x61950f | 1 | 0 |
| 2 | 0x6194c9 | 0x6194ca | 1 | 2 |
| 3 | 0x6194e6 | 0x6194fa | 1 | 0 |
| 4 | 0x6194cc | 0x6194cd | 1 | 2 |
| 5 | 0x6194d2 | 0x6194e5 | 1 | 0 |
| 6 | 0x6194cf | 0x6194d1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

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
    FUN_006194c0["FUN_006194c0"]
    FUN_00744a20_caller["FUN_00744a20"]
    FUN_00744a20_caller --> FUN_006194c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00744a20` | `—` | `0x744a20` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x744a27` | FUN_00744a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744a33` | FUN_00744a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
