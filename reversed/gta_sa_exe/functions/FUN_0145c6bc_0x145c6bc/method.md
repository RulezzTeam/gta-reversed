# Function: `FUN_0145c6bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c6bc` |
| **Signature** | `undefined FUN_0145c6bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x145c6bc\n0x145c6fc"]
    BB1["Block 1\n0x145c707\n0x145c70b"]
    BB2["Block 2\n0x145c720\n0x145c723"]
    BB3["Block 3\n0x145c6fe\n0x145c71e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c6bc | 0x145c6fc | 0 | 1 |
| 1 | 0x145c707 | 0x145c70b | 2 | 2 |
| 2 | 0x145c720 | 0x145c723 | 1 | 0 |
| 3 | 0x145c6fe | 0x145c71e | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (const, 0xe280d08a, 4) |
| call_arg | callee: (const, 0xe280d08a, 4) |
| call_arg | callee: (const, 0xe280d08a, 4) |
| call_arg | callee: (const, 0xe280d08a, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c6bc["FUN_0145c6bc"]
    FUN_0145c3fc_caller["FUN_0145c3fc"]
    FUN_0145c3fc_caller --> FUN_0145c6bc
    None_callee[""]
    FUN_0145c6bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145c6bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145c6bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145c6bc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145c3fc` | `—` | `0x145c3fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xe280d08a, 4)` | `—` | `(const, 0xe280d08a, 4)` | `0x145c6d5` | Yes | No |  |
| `(const, 0xe280d08a, 4)` | `—` | `(const, 0xe280d08a, 4)` | `0x145c6e2` | Yes | No |  |
| `(const, 0xe280d08a, 4)` | `—` | `(const, 0xe280d08a, 4)` | `0x145c6ef` | Yes | No |  |
| `(const, 0xe280d08a, 4)` | `—` | `(const, 0xe280d08a, 4)` | `0x145c718` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c406` | FUN_0145c3fc | — | UNCONDITIONAL_CALL | Yes | Yes |
