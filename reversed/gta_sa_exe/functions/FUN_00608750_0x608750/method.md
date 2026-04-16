# Function: `FUN_00608750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608750` |
| **Signature** | `undefined FUN_00608750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x608750\n0x60875b"]
    BB1["Block 1\n0x608760\n0x608762"]
    BB2["Block 2\n0x608772\n0x608777"]
    BB3["Block 3\n0x608764\n0x60876c"]
    BB4["Block 4\n0x60876e\n0x608771"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608750 | 0x60875b | 0 | 1 |
| 1 | 0x608760 | 0x608762 | 2 | 2 |
| 2 | 0x608772 | 0x608777 | 1 | 0 |
| 3 | 0x608764 | 0x60876c | 1 | 2 |
| 4 | 0x60876e | 0x608771 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00608750["FUN_00608750"]
    FUN_00603a30_caller["FUN_00603a30"]
    FUN_00603a30_caller --> FUN_00608750
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00603a30` | `—` | `0x603a30` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x603a70` | FUN_00603a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
