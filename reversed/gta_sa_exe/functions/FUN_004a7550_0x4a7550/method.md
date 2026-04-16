# Function: `FUN_004a7550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a7550` |
| **Signature** | `undefined FUN_004a7550(void)` |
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
    BB0["Block 0\n0x4a7550\n0x4a755d"]
    BB1["Block 1\n0x4a7568\n0x4a756b"]
    BB2["Block 2\n0x4a755f\n0x4a7560"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a7550 | 0x4a755d | 0 | 2 |
| 1 | 0x4a7568 | 0x4a756b | 1 | 0 |
| 2 | 0x4a755f | 0x4a7560 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a7570, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a7550["FUN_004a7550"]
    FUN_004a7570_callee["FUN_004a7570"]
    FUN_004a7550 -->|"call"| FUN_004a7570_callee
    _free_callee["_free"]
    FUN_004a7550 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a7570` | `—` | `0x4a7570` | `0x4a7553` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4a7560` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a8c0` | — | — | DATA | No | Yes |
