# Function: `FUN_0046a810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46a810` |
| **Signature** | `undefined FUN_0046a810(void)` |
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
    BB0["Block 0\n0x46a810\n0x46a816"]
    BB1["Block 1\n0x46a820\n0x46a82a"]
    BB2["Block 2\n0x46a835\n0x46a837"]
    BB3["Block 3\n0x46a82c\n0x46a830"]
    BB4["Block 4\n0x46a832\n0x46a834"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46a810 | 0x46a816 | 0 | 1 |
| 1 | 0x46a820 | 0x46a82a | 2 | 2 |
| 2 | 0x46a835 | 0x46a837 | 1 | 0 |
| 3 | 0x46a82c | 0x46a830 | 1 | 2 |
| 4 | 0x46a832 | 0x46a834 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0046a810["FUN_0046a810"]
    FUN_00611c50_caller["FUN_00611c50"]
    FUN_00611c50_caller --> FUN_0046a810
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00611c50` | `—` | `0x611c50` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x611da2` | FUN_00611c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
