# Function: `FUN_0108ae70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108ae70` |
| **Signature** | `undefined FUN_0108ae70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x108ae70\n0x108ae7f"]
    BB1["Block 1\n0x108ae86\n0x108aea4"]
    BB2["Block 2\n0x108aea6\n0x108aec9"]
    BB3["Block 3\n0x108aecf\n0x108aed2"]
    BB4["Block 4\n0x108aecb\n0x108aecd"]
    BB5["Block 5\n0x108aed5\n0x108aed8"]
    BB6["Block 6\n0x108aea8\n0x108aeba"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108ae70 | 0x108ae7f | 0 | 1 |
| 1 | 0x108ae86 | 0x108aea4 | 2 | 2 |
| 2 | 0x108aea6 | 0x108aec9 | 1 | 2 |
| 3 | 0x108aecf | 0x108aed2 | 1 | 1 |
| 4 | 0x108aecb | 0x108aecd | 1 | 1 |
| 5 | 0x108aed5 | 0x108aed8 | 2 | 0 |
| 6 | 0x108aea8 | 0x108aeba | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0108ae70["FUN_0108ae70"]
    FUN_0108a570_caller["FUN_0108a570"]
    FUN_0108a570_caller --> FUN_0108ae70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0108a570` | `—` | `0x108a570` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108a677` | FUN_0108a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
