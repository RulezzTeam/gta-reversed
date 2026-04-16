# Function: `FUN_00410040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410040` |
| **Signature** | `undefined FUN_00410040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x410040\n0x41007a"]
    BB1["Block 1\n0x410084\n0x410086"]
    BB2["Block 2\n0x41007c\n0x410081"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x410040 | 0x41007a | 0 | 2 |
| 1 | 0x410084 | 0x410086 | 1 | 0 |
| 2 | 0x41007c | 0x410081 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00410040["FUN_00410040"]
    FUN_005f1890_caller["FUN_005f1890"]
    FUN_005f1890_caller --> FUN_00410040
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f1890` | `—` | `0x5f1890` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f18cb` | FUN_005f1890 | — | UNCONDITIONAL_CALL | Yes | Yes |
