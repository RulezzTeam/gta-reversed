# Function: `FUN_007498e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7498e0` |
| **Signature** | `undefined FUN_007498e0(void)` |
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
    BB0["Block 0\n0x7498e0\n0x7498ef"]
    BB1["Block 1\n0x7498ef\n0x7498ef"]
    BB2["Block 2\n0x7498f1\n0x7498f7"]
    BB3["Block 3\n0x7498f9\n0x7498fd"]
    BB4["Block 4\n0x7498ff\n0x749900"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7498e0 | 0x7498ef | 0 | 1 |
| 1 | 0x7498ef | 0x7498ef | 2 | 2 |
| 2 | 0x7498f1 | 0x7498f7 | 1 | 2 |
| 3 | 0x7498f9 | 0x7498fd | 1 | 1 |
| 4 | 0x7498ff | 0x749900 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007498e0["FUN_007498e0"]
    FUN_00734fc0_caller["FUN_00734fc0"]
    FUN_00734fc0_caller --> FUN_007498e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00734fc0` | `—` | `0x734fc0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73501c` | FUN_00734fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
