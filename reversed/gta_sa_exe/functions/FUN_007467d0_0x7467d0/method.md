# Function: `FUN_007467d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7467d0` |
| **Signature** | `undefined FUN_007467d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7467d0\n0x7467dc"]
    BB1["Block 1\n0x7467dc\n0x7467dc"]
    BB2["Block 2\n0x7467e0\n0x7467ef"]
    BB3["Block 3\n0x7467f2\n0x7467f2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7467d0 | 0x7467dc | 0 | 1 |
| 1 | 0x7467dc | 0x7467dc | 2 | 2 |
| 2 | 0x7467e0 | 0x7467ef | 1 | 1 |
| 3 | 0x7467f2 | 0x7467f2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007467d0["FUN_007467d0"]
    FUN_00746800_caller["FUN_00746800"]
    FUN_00746800_caller --> FUN_007467d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00746800` | `—` | `0x746800` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74685e` | FUN_00746800 | — | UNCONDITIONAL_CALL | Yes | Yes |
