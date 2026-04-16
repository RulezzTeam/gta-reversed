# Function: `FUN_01155804`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1155804` |
| **Signature** | `undefined FUN_01155804(void)` |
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
    BB0["Block 0\n0x1155804\n0x1155808"]
    BB1["Block 1\n0x115580a\n0x1155814"]
    BB2["Block 2\n0x1155819\n0x1155823"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1155804 | 0x1155808 | 0 | 2 |
| 1 | 0x115580a | 0x1155814 | 1 | 1 |
| 2 | 0x1155819 | 0x1155823 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UNRECOVERED_JUMPTABLE` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1166aee, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (stack, 0x0, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01155804["FUN_01155804"]
    FUN_01155749_caller["FUN_01155749"]
    FUN_01155749_caller --> FUN_01155804
    FUN_01166aee_callee["FUN_01166aee"]
    FUN_01155804 -->|"call"| FUN_01166aee_callee
    None_callee[""]
    FUN_01155804 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01155749` | `—` | `0x1155749` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01166aee` | `—` | `0x1166aee` | `0x1155814` | No | No |  |
| `(stack, 0x0, 4)` | `—` | `(stack, 0x0, 4)` | `0x1155823` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11557de` | FUN_01155749 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11557e8` | FUN_01155749 | — | UNCONDITIONAL_CALL | Yes | Yes |
