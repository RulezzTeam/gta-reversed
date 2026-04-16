# Function: `FUN_0064f070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64f070` |
| **Signature** | `undefined FUN_0064f070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x64f070\n0x64f07f"]
    BB1["Block 1\n0x64f081\n0x64f093"]
    BB2["Block 2\n0x64f095\n0x64f0a1"]
    BB3["Block 3\n0x64f0a8\n0x64f0ae"]
    BB4["Block 4\n0x64f0af\n0x64f0b5"]
    BB5["Block 5\n0x64f0b6\n0x64f0c9"]
    BB6["Block 6\n0x64f0dd\n0x64f0dd"]
    BB7["Block 7\n0x64f0d7\n0x64f0dd"]
    BB8["Block 8\n0x64f0d0\n0x64f0d6"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64f070 | 0x64f07f | 0 | 2 |
| 1 | 0x64f081 | 0x64f093 | 1 | 2 |
| 2 | 0x64f095 | 0x64f0a1 | 1 | 5 |
| 3 | 0x64f0a8 | 0x64f0ae | 1 | 0 |
| 4 | 0x64f0af | 0x64f0b5 | 1 | 0 |
| 5 | 0x64f0b6 | 0x64f0c9 | 2 | 3 |
| 6 | 0x64f0dd | 0x64f0dd | 2 | 0 |
| 7 | 0x64f0d7 | 0x64f0dd | 2 | 0 |
| 8 | 0x64f0d0 | 0x64f0d6 | 2 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064f070["FUN_0064f070"]
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_0064f070
    FUN_0063a890_caller["FUN_0063a890"]
    FUN_0063a890_caller --> FUN_0064f070
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_0063a890` | `—` | `0x63a890` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63a9af` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fb4e` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fe54` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
