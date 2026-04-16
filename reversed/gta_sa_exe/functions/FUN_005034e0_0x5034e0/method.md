# Function: `FUN_005034e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5034e0` |
| **Signature** | `undefined FUN_005034e0(void)` |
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
    BB0["Block 0\n0x5034e0\n0x5034eb"]
    BB1["Block 1\n0x5034ed\n0x5034f2"]
    BB2["Block 2\n0x5034fc\n0x5034fd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5034e0 | 0x5034eb | 0 | 2 |
| 1 | 0x5034ed | 0x5034f2 | 1 | 1 |
| 2 | 0x5034fc | 0x5034fd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005034e0["FUN_005034e0"]
    FUN_004e6ae0_caller["FUN_004e6ae0"]
    FUN_004e6ae0_caller --> FUN_005034e0
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_005034e0 -->|"call"| FUN_004ef850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e6ae0` | `—` | `0x4e6ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x5034ed` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6b34` | FUN_004e6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
