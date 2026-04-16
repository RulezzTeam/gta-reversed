# Function: `FUN_0076e396`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e396` |
| **Signature** | `undefined FUN_0076e396(void)` |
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
    BB0["Block 0\n0x76e396\n0x76e39c"]
    BB1["Block 1\n0x76e3b1\n0x76e3b2"]
    BB2["Block 2\n0x76e39e\n0x76e3a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76e396 | 0x76e39c | 0 | 2 |
| 1 | 0x76e3b1 | 0x76e3b2 | 1 | 0 |
| 2 | 0x76e39e | 0x76e3a4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076e396["FUN_0076e396"]
    FUN_0076b940_caller["FUN_0076b940"]
    FUN_0076b940_caller --> FUN_0076e396
    _free_callee["_free"]
    FUN_0076e396 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076b940` | `—` | `0x76b940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x76e3a4` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b9db` | FUN_0076b940 | — | UNCONDITIONAL_CALL | Yes | Yes |
