# Function: `FUN_007896c6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7896c6` |
| **Signature** | `undefined FUN_007896c6(void)` |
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
    BB0["Block 0\n0x7896c6\n0x7896e1"]
    BB1["Block 1\n0x7896ec\n0x7896f8"]
    BB2["Block 2\n0x7896e3\n0x7896e9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7896c6 | 0x7896e1 | 0 | 2 |
| 1 | 0x7896ec | 0x7896f8 | 1 | 0 |
| 2 | 0x7896e3 | 0x7896e9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x78937f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007896c6["FUN_007896c6"]
    FUN_0078fa8a_caller["FUN_0078fa8a"]
    FUN_0078fa8a_caller --> FUN_007896c6
    FUN_0078937f_callee["FUN_0078937f"]
    FUN_007896c6 -->|"call"| FUN_0078937f_callee
    _free_callee["_free"]
    FUN_007896c6 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078fa8a` | `—` | `0x78fa8a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0078937f` | `—` | `0x78937f` | `0x7896d4` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7896f8` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78fac0` | FUN_0078fa8a | — | UNCONDITIONAL_CALL | Yes | Yes |
