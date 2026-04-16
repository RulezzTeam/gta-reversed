# Function: `FUN_004e4700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4700` |
| **Signature** | `undefined FUN_004e4700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4700\n0x4e470a"]
    BB1["Block 1\n0x4e471e\n0x4e4722"]
    BB2["Block 2\n0x4e4718\n0x4e471b"]
    BB3["Block 3\n0x4e4725\n0x4e4729"]
    BB4["Block 4\n0x4e4711\n0x4e4715"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4700 | 0x4e470a | 0 | 4 |
| 1 | 0x4e471e | 0x4e4722 | 1 | 0 |
| 2 | 0x4e4718 | 0x4e471b | 1 | 0 |
| 3 | 0x4e4725 | 0x4e4729 | 1 | 0 |
| 4 | 0x4e4711 | 0x4e4715 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |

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
    FUN_004e4700["FUN_004e4700"]
    FUN_004e5920_caller["FUN_004e5920"]
    FUN_004e5920_caller --> FUN_004e4700
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e5920` | `—` | `0x4e5920` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e5aa3` | FUN_004e5920 | — | UNCONDITIONAL_CALL | Yes | Yes |
