# Function: `FUN_00609c89`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609c89` |
| **Signature** | `undefined FUN_00609c89(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x609c89\n0x609c8b"]
    BB1["Block 1\n0x609c8d\n0x609c90"]
    BB2["Block 2\n0x609c92\n0x609ca1"]
    BB3["Block 3\n0x609ca3\n0x609ca4"]
    BB4["Block 4\n0x609ca9\n0x609cc8"]
    BB5["Block 5\n0x609cc9\n0x609cca"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609c89 | 0x609c8b | 0 | 2 |
| 1 | 0x609c8d | 0x609c90 | 1 | 2 |
| 2 | 0x609c92 | 0x609ca1 | 2 | 2 |
| 3 | 0x609ca3 | 0x609ca4 | 1 | 1 |
| 4 | 0x609ca9 | 0x609cc8 | 2 | 1 |
| 5 | 0x609cc9 | 0x609cca | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x50ab10, 8) |
| call_arg | callee: (ram, 0x742c60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00609c89["FUN_00609c89"]
    FUN_00407f9c_caller["FUN_00407f9c"]
    FUN_00407f9c_caller --> FUN_00609c89
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00609c89 -->|"call"| FUN_00571a00_callee
    FUN_0050ab10_callee["FUN_0050ab10"]
    FUN_00609c89 -->|"call"| FUN_0050ab10_callee
    FUN_00742c60_callee["FUN_00742c60"]
    FUN_00609c89 -->|"call"| FUN_00742c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407f9c` | `—` | `0x407f9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x609ca4` | No | No |  |
| `FUN_0050ab10` | `—` | `0x50ab10` | `0x609cb4` | No | No |  |
| `FUN_00742c60` | `—` | `0x742c60` | `0x609cc0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407fa2` | FUN_00407f9c | — | UNCONDITIONAL_CALL | Yes | Yes |
