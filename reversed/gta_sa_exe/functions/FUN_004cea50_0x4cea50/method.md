# Function: `FUN_004cea50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cea50` |
| **Signature** | `undefined FUN_004cea50(void)` |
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
    BB0["Block 0\n0x4cea50\n0x4cea5e"]
    BB1["Block 1\n0x4cea60\n0x4cea6f"]
    BB2["Block 2\n0x4cea73\n0x4cea74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cea50 | 0x4cea5e | 0 | 2 |
| 1 | 0x4cea60 | 0x4cea6f | 1 | 1 |
| 2 | 0x4cea73 | 0x4cea74 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cea50["FUN_004cea50"]
    FUN_004d4330_caller["FUN_004d4330"]
    FUN_004d4330_caller --> FUN_004cea50
    FUN_004d4410_caller["FUN_004d4410"]
    FUN_004d4410_caller --> FUN_004cea50
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_004cea50 -->|"call"| FUN_004d3fb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d4330` | `—` | `0x4d4330` |
| `FUN_004d4410` | `—` | `0x4d4410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x4cea67` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d4568` | FUN_004d4410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d438d` | FUN_004d4330 | — | UNCONDITIONAL_CALL | Yes | Yes |
