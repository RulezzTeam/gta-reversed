# Function: `FUN_004e3ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3ed0` |
| **Signature** | `undefined FUN_004e3ed0(void)` |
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
    BB0["Block 0\n0x4e3ed0\n0x4e3ef7"]
    BB1["Block 1\n0x4e3f07\n0x4e3f07"]
    BB2["Block 2\n0x4e3efe\n0x4e3f05"]
    BB3["Block 3\n0x4e3f10\n0x4e3f33"]
    BB0 -->|"branch"| BB2
    BB0 -->|"branch"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3ed0 | 0x4e3ef7 | 0 | 2 |
| 1 | 0x4e3f07 | 0x4e3f07 | 1 | 1 |
| 2 | 0x4e3efe | 0x4e3f05 | 1 | 1 |
| 3 | 0x4e3f10 | 0x4e3f33 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined2 |
| parameter | param_3 | undefined2 |
| parameter | param_5 | undefined2 |
| parameter | param_2 | int |
| parameter | param_1 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e3ed0["FUN_004e3ed0"]
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_004e3ed0
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_004e3ed0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_0048b590` | `—` | `0x48b590` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48c235` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c907` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666a82` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
