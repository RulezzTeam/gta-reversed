# Function: `FUN_01155ca2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1155ca2` |
| **Signature** | `undefined FUN_01155ca2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1155ca2\n0x1155ca6"]
    BB1["Block 1\n0x1155ca8\n0x1155cb8"]
    BB2["Block 2\n0x1155cb9\n0x1155cbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1155ca2 | 0x1155ca6 | 0 | 2 |
| 1 | 0x1155ca8 | 0x1155cb8 | 1 | 1 |
| 2 | 0x1155cb9 | 0x1155cbc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UNRECOVERED_JUMPTABLE` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1166ac4, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (stack, 0x0, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01155ca2["FUN_01155ca2"]
    FUN_01155b5e_caller["FUN_01155b5e"]
    FUN_01155b5e_caller --> FUN_01155ca2
    FUN_01166ac4_callee["FUN_01166ac4"]
    FUN_01155ca2 -->|"call"| FUN_01166ac4_callee
    None_callee[""]
    FUN_01155ca2 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01155b5e` | `—` | `0x1155b5e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x1155cac` | No | No |  |
| `(stack, 0x0, 4)` | `—` | `(stack, 0x0, 4)` | `0x1155cbc` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1155c3c` | FUN_01155b5e | — | UNCONDITIONAL_CALL | Yes | Yes |
