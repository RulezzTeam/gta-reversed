# Function: `FUN_01132e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1132e50` |
| **Signature** | `undefined FUN_01132e50(void)` |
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
    BB0["Block 0\n0x1132e50\n0x1132e6d"]
    BB1["Block 1\n0x1132e78\n0x1132e7e"]
    BB2["Block 2\n0x1132e91\n0x1132ea0"]
    BB3["Block 3\n0x1132e6f\n0x1132e8f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1132e50 | 0x1132e6d | 0 | 1 |
| 1 | 0x1132e78 | 0x1132e7e | 2 | 2 |
| 2 | 0x1132e91 | 0x1132ea0 | 1 | 0 |
| 3 | 0x1132e6f | 0x1132e8f | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_14` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_01132e50["FUN_01132e50"]
    FUN_01132eb0_caller["FUN_01132eb0"]
    FUN_01132eb0_caller --> FUN_01132e50
    FUN_01132f40_caller["FUN_01132f40"]
    FUN_01132f40_caller --> FUN_01132e50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01132eb0` | `—` | `0x1132eb0` |
| `FUN_01132f40` | `—` | `0x1132f40` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1132ebe` | FUN_01132eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1133096` | FUN_01132f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11330a9` | FUN_01132f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
