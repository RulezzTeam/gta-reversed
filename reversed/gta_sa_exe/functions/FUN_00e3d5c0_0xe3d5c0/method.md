# Function: `FUN_00e3d5c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d5c0` |
| **Signature** | `undefined FUN_00e3d5c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0xe3d5c0\n0xe3d5d1"]
    BB1["Block 1\n0xe3d5d3\n0xe3d5dc"]
    BB2["Block 2\n0xe3d5e7\n0xe3d5e7"]
    BB3["Block 3\n0xe3d5de\n0xe3d5e5"]
    BB4["Block 4\n0xe3d5ee\n0xe3d5f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3d5c0 | 0xe3d5d1 | 0 | 2 |
| 1 | 0xe3d5d3 | 0xe3d5dc | 1 | 2 |
| 2 | 0xe3d5e7 | 0xe3d5e7 | 2 | 1 |
| 3 | 0xe3d5de | 0xe3d5e5 | 1 | 1 |
| 4 | 0xe3d5ee | 0xe3d5f4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3d5c0["FUN_00e3d5c0"]
    FUN_00e3d560_caller["FUN_00e3d560"]
    FUN_00e3d560_caller --> FUN_00e3d5c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3d560` | `—` | `0xe3d560` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3d594` | FUN_00e3d560 | — | UNCONDITIONAL_CALL | Yes | Yes |
