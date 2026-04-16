# Function: `FUN_0116b520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116b520` |
| **Signature** | `undefined FUN_0116b520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x116b520\n0x116b560"]
    BB1["Block 1\n0x116b56b\n0x116b56f"]
    BB2["Block 2\n0x116b584\n0x116b587"]
    BB3["Block 3\n0x116b562\n0x116b582"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116b520 | 0x116b560 | 0 | 1 |
| 1 | 0x116b56b | 0x116b56f | 2 | 2 |
| 2 | 0x116b584 | 0x116b587 | 1 | 0 |
| 3 | 0x116b562 | 0x116b582 | 1 | 1 |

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
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0116b520["FUN_0116b520"]
    FUN_0116b260_caller["FUN_0116b260"]
    FUN_0116b260_caller --> FUN_0116b520
    None_callee[""]
    FUN_0116b520 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0116b520 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0116b520 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0116b520 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0116b260` | `—` | `0x116b260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x116b539` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x116b546` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x116b553` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x116b57c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116b26a` | FUN_0116b260 | — | UNCONDITIONAL_CALL | Yes | Yes |
