# Function: `FUN_006485a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6485a0` |
| **Signature** | `undefined FUN_006485a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6485a0\n0x6485a7"]
    BB1["Block 1\n0x6485a9\n0x6485b4"]
    BB2["Block 2\n0x6485b6\n0x6485bd"]
    BB3["Block 3\n0x6485d2\n0x6485de"]
    BB4["Block 4\n0x6485e1\n0x6485e2"]
    BB5["Block 5\n0x6485bf\n0x6485cf"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6485a0 | 0x6485a7 | 0 | 2 |
| 1 | 0x6485a9 | 0x6485b4 | 1 | 2 |
| 2 | 0x6485b6 | 0x6485bd | 1 | 2 |
| 3 | 0x6485d2 | 0x6485de | 2 | 1 |
| 4 | 0x6485e1 | 0x6485e2 | 2 | 0 |
| 5 | 0x6485bf | 0x6485cf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006485a0["FUN_006485a0"]
    FUN_0064c8b0_caller["FUN_0064c8b0"]
    FUN_0064c8b0_caller --> FUN_006485a0
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006485a0 -->|"call"| FUN_005df8f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064c8b0` | `—` | `0x64c8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6485b6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64c8ce` | FUN_0064c8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
