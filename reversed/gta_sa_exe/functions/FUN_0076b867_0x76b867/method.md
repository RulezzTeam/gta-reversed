# Function: `FUN_0076b867`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b867` |
| **Signature** | `undefined FUN_0076b867(void)` |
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
    BB0["Block 0\n0x76b867\n0x76b86d"]
    BB1["Block 1\n0x76b87d\n0x76b87e"]
    BB2["Block 2\n0x76b86f\n0x76b877"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b867 | 0x76b86d | 0 | 2 |
| 1 | 0x76b87d | 0x76b87e | 1 | 0 |
| 2 | 0x76b86f | 0x76b877 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76b867, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076b867["FUN_0076b867"]
    FUN_0076b87f_caller["FUN_0076b87f"]
    FUN_0076b87f_caller --> FUN_0076b867
    FUN_0076b867_caller["FUN_0076b867"]
    FUN_0076b867_caller --> FUN_0076b867
    FUN_0076b867_callee["FUN_0076b867"]
    FUN_0076b867 -->|"call"| FUN_0076b867_callee
    _free_callee["_free"]
    FUN_0076b867 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076b87f` | `—` | `0x76b87f` |
| `FUN_0076b867` | `—` | `0x76b867` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076b867` | `—` | `0x76b867` | `0x76b871` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x76b877` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b882` | FUN_0076b87f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b871` | FUN_0076b867 | — | UNCONDITIONAL_CALL | Yes | Yes |
