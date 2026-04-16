# Function: `FUN_004e44f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e44f0` |
| **Signature** | `undefined FUN_004e44f0(void)` |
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
    BB0["Block 0\n0x4e44f0\n0x4e44f9"]
    BB1["Block 1\n0x4e44fb\n0x4e44ff"]
    BB2["Block 2\n0x4e4506\n0x4e4508"]
    BB3["Block 3\n0x4e4501\n0x4e4503"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e44f0 | 0x4e44f9 | 0 | 2 |
| 1 | 0x4e44fb | 0x4e44ff | 1 | 2 |
| 2 | 0x4e4506 | 0x4e4508 | 2 | 0 |
| 3 | 0x4e4501 | 0x4e4503 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e44f0["FUN_004e44f0"]
    FUN_004e5920_caller["FUN_004e5920"]
    FUN_004e5920_caller --> FUN_004e44f0
    FUN_004e6550_caller["FUN_004e6550"]
    FUN_004e6550_caller --> FUN_004e44f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e5920` | `—` | `0x4e5920` |
| `FUN_004e6550` | `—` | `0x4e6550` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6638` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6683` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e596d` | FUN_004e5920 | — | UNCONDITIONAL_CALL | Yes | Yes |
