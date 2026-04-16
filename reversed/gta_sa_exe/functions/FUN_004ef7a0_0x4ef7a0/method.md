# Function: `FUN_004ef7a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef7a0` |
| **Signature** | `undefined FUN_004ef7a0(void)` |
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
    BB0["Block 0\n0x4ef7a0\n0x4ef7df"]
    BB1["Block 1\n0x4ef7e1\n0x4ef7ec"]
    BB2["Block 2\n0x4ef80f\n0x4ef816"]
    BB3["Block 3\n0x4ef7ee\n0x4ef80e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef7a0 | 0x4ef7df | 0 | 2 |
| 1 | 0x4ef7e1 | 0x4ef7ec | 1 | 2 |
| 2 | 0x4ef80f | 0x4ef816 | 2 | 0 |
| 3 | 0x4ef7ee | 0x4ef80e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d8e30, 8) |
| global_write | addr: (unique, 0x1000009c, 4) |
| call_arg | callee: (ram, 0x4d9c50, 8) |
| global_write | addr: (unique, 0x100000ca, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x100000b0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ef7a0["FUN_004ef7a0"]
    FUN_004efb20_caller["FUN_004efb20"]
    FUN_004efb20_caller --> FUN_004ef7a0
    FUN_004d8e30_callee["FUN_004d8e30"]
    FUN_004ef7a0 -->|"call"| FUN_004d8e30_callee
    FUN_004d9c50_callee["FUN_004d9c50"]
    FUN_004ef7a0 -->|"call"| FUN_004d9c50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004efb20` | `—` | `0x4efb20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8e30` | `—` | `0x4d8e30` | `0x4ef7c9` | No | No |  |
| `FUN_004d9c50` | `—` | `0x4d9c50` | `0x4ef7ff` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4efb63` | FUN_004efb20 | — | UNCONDITIONAL_CALL | Yes | Yes |
