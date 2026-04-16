# Function: `FUN_0069f570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f570` |
| **Signature** | `undefined FUN_0069f570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x69f570\n0x69f57f"]
    BB1["Block 1\n0x69f590\n0x69f5a6"]
    BB2["Block 2\n0x69f5c0\n0x69f5cb"]
    BB3["Block 3\n0x69f5a8\n0x69f5a8"]
    BB4["Block 4\n0x69f5af\n0x69f5af"]
    BB5["Block 5\n0x69f5aa\n0x69f5ad"]
    BB6["Block 6\n0x69f5b2\n0x69f5b5"]
    BB7["Block 7\n0x69f5b7\n0x69f5bd"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f570 | 0x69f57f | 0 | 2 |
| 1 | 0x69f590 | 0x69f5a6 | 2 | 2 |
| 2 | 0x69f5c0 | 0x69f5cb | 1 | 0 |
| 3 | 0x69f5a8 | 0x69f5a8 | 1 | 2 |
| 4 | 0x69f5af | 0x69f5af | 1 | 1 |
| 5 | 0x69f5aa | 0x69f5ad | 1 | 1 |
| 6 | 0x69f5b2 | 0x69f5b5 | 2 | 2 |
| 7 | 0x69f5b7 | 0x69f5bd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 4 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint |
| parameter | param_4 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0069f570["FUN_0069f570"]
    FUN_006a0000_caller["FUN_006a0000"]
    FUN_006a0000_caller --> FUN_0069f570
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a0000` | `—` | `0x6a0000` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a0021` | FUN_006a0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
