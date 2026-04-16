# Function: `FUN_006816d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6816d0` |
| **Signature** | `undefined FUN_006816d0(void)` |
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
    BB0["Block 0\n0x6816d0\n0x6816db"]
    BB1["Block 1\n0x6816dd\n0x6816e1"]
    BB2["Block 2\n0x6816e5\n0x6816e5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6816d0 | 0x6816db | 0 | 2 |
| 1 | 0x6816dd | 0x6816e1 | 1 | 1 |
| 2 | 0x6816e5 | 0x6816e5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x403aab, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006816d0["FUN_006816d0"]
    FUN_00607300_caller["FUN_00607300"]
    FUN_00607300_caller --> FUN_006816d0
    Unwind_0083ea60_caller["Unwind@0083ea60"]
    Unwind_0083ea60_caller --> FUN_006816d0
    Unwind_0083ea80_caller["Unwind@0083ea80"]
    Unwind_0083ea80_caller --> FUN_006816d0
    None_callee[""]
    FUN_006816d0 --->|"indirect"| None_callee
    FUN_00403aab_callee["FUN_00403aab"]
    FUN_006816d0 -->|"call"| FUN_00403aab_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607300` | `—` | `0x607300` |
| `Unwind@0083ea60` | `—` | `0x83ea60` |
| `Unwind@0083ea80` | `—` | `0x83ea80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6816e1` | Yes | No |  |
| `FUN_00403aab` | `—` | `0x403aab` | `0x6816e5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607385` | FUN_00607300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ea66` | Unwind@0083ea60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ea86` | Unwind@0083ea80 | — | UNCONDITIONAL_CALL | Yes | Yes |
