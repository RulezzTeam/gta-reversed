# Function: `FUN_0069edd3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69edd3` |
| **Signature** | `undefined FUN_0069edd3(void)` |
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
    BB0["Block 0\n0x69edd3\n0x69edda"]
    BB1["Block 1\n0x69ede0\n0x69ede9"]
    BB2["Block 2\n0x69edeb\n0x69edf5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69edd3 | 0x69edda | 0 | 1 |
| 1 | 0x69ede0 | 0x69ede9 | 2 | 2 |
| 2 | 0x69edeb | 0x69edf5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_EAX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x588a50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069edd3["FUN_0069edd3"]
    FUN_00401a8f_caller["FUN_00401a8f"]
    FUN_00401a8f_caller --> FUN_0069edd3
    FUN_00588a50_callee["FUN_00588a50"]
    FUN_0069edd3 -->|"call"| FUN_00588a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401a8f` | `—` | `0x401a8f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00588a50` | `—` | `0x588a50` | `0x69edec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401a94` | FUN_00401a8f | — | UNCONDITIONAL_CALL | Yes | Yes |
