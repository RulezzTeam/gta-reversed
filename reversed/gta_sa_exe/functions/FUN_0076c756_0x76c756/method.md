# Function: `FUN_0076c756`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c756` |
| **Signature** | `undefined FUN_0076c756(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x76c756\n0x76c75c"]
    BB1["Block 1\n0x76c75e\n0x76c761"]
    BB2["Block 2\n0x76c766\n0x76c768"]
    BB3["Block 3\n0x76c763\n0x76c764"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c756 | 0x76c75c | 0 | 2 |
| 1 | 0x76c75e | 0x76c761 | 2 | 2 |
| 2 | 0x76c766 | 0x76c768 | 2 | 0 |
| 3 | 0x76c763 | 0x76c764 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076c756["FUN_0076c756"]
    FUN_0076c76b_caller["FUN_0076c76b"]
    FUN_0076c76b_caller --> FUN_0076c756
    FUN_0076cb5f_caller["FUN_0076cb5f"]
    FUN_0076cb5f_caller --> FUN_0076c756
    FUN_0076c7e8_caller["FUN_0076c7e8"]
    FUN_0076c7e8_caller --> FUN_0076c756
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076c76b` | `—` | `0x76c76b` |
| `FUN_0076cb5f` | `—` | `0x76cb5f` |
| `FUN_0076c7e8` | `—` | `0x76c7e8` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76c772` | FUN_0076c76b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c7ee` | FUN_0076c7e8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76cb63` | FUN_0076cb5f | — | UNCONDITIONAL_CALL | Yes | Yes |
