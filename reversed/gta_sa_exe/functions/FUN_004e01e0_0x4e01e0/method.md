# Function: `FUN_004e01e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e01e0` |
| **Signature** | `undefined FUN_004e01e0(void)` |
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
    BB0["Block 0\n0x4e01e0\n0x4e01e5"]
    BB1["Block 1\n0x4e01f0\n0x4e021b"]
    BB2["Block 2\n0x4e01e7\n0x4e01ed"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e01e0 | 0x4e01e5 | 0 | 2 |
| 1 | 0x4e01f0 | 0x4e021b | 1 | 0 |
| 2 | 0x4e01e7 | 0x4e01ed | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | short |
| parameter | param_1 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004e01e0["FUN_004e01e0"]
    FUN_004d8e30_caller["FUN_004d8e30"]
    FUN_004d8e30_caller --> FUN_004e01e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d8e30` | `—` | `0x4d8e30` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d8e36` | FUN_004d8e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
