# Function: `FUN_004e03b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e03b0` |
| **Signature** | `undefined FUN_004e03b0(void)` |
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
    BB0["Block 0\n0x4e03b0\n0x4e03b5"]
    BB1["Block 1\n0x4e03b7\n0x4e03d4"]
    BB2["Block 2\n0x4e03d6\n0x4e03e5"]
    BB3["Block 3\n0x4e03ec\n0x4e03ee"]
    BB4["Block 4\n0x4e03e7\n0x4e03e9"]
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
| 0 | 0x4e03b0 | 0x4e03b5 | 0 | 2 |
| 1 | 0x4e03b7 | 0x4e03d4 | 1 | 2 |
| 2 | 0x4e03d6 | 0x4e03e5 | 1 | 2 |
| 3 | 0x4e03ec | 0x4e03ee | 3 | 0 |
| 4 | 0x4e03e7 | 0x4e03e9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | ushort |
| parameter | param_1 | ushort |
| parameter | param_3 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e03b0["FUN_004e03b0"]
    FUN_004d8ef0_caller["FUN_004d8ef0"]
    FUN_004d8ef0_caller --> FUN_004e03b0
    FUN_004e07a0_caller["FUN_004e07a0"]
    FUN_004e07a0_caller --> FUN_004e03b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d8ef0` | `—` | `0x4d8ef0` |
| `FUN_004e07a0` | `—` | `0x4e07a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e07ef` | FUN_004e07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8ef6` | FUN_004d8ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
