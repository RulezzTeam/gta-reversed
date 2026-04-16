# Function: `FUN_00828ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x828ef0` |
| **Signature** | `undefined FUN_00828ef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x828ef0\n0x828f04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x828ef0 | 0x828f04 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `Var2` | local | 1 |
| `fVar1` | local | 1 |
| `in_ST0` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x60, 4) |
| call_arg | callee: (const, 0x68, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00828ef0["FUN_00828ef0"]
    FUN_0082218d_caller["FUN_0082218d"]
    FUN_0082218d_caller --> FUN_00828ef0
    None_callee[""]
    FUN_00828ef0 -->|"call"| None_callee
    None_callee[""]
    FUN_00828ef0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082218d` | `—` | `0x82218d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x60, 4)` | `—` | `(const, 0x60, 4)` | `0x828efa` | No | No |  |
| `(const, 0x68, 4)` | `—` | `(const, 0x68, 4)` | `0x828f00` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8221dc` | FUN_0082218d | — | UNCONDITIONAL_CALL | Yes | Yes |
