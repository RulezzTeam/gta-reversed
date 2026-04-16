# Function: `FUN_00684320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x684320` |
| **Signature** | `undefined FUN_00684320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x684320\n0x684350"]
    BB1["Block 1\n0x684352\n0x684357"]
    BB2["Block 2\n0x684359\n0x684359"]
    BB3["Block 3\n0x68435e\n0x68437c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x684320 | 0x684350 | 0 | 2 |
| 1 | 0x684352 | 0x684357 | 1 | 2 |
| 2 | 0x684359 | 0x684359 | 1 | 1 |
| 3 | 0x68435e | 0x68437c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4e52a0, 8) |
| call_arg | callee: (ram, 0x683a40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00684320["FUN_00684320"]
    FUN_00684fc0_caller["FUN_00684fc0"]
    FUN_00684fc0_caller --> FUN_00684320
    FUN_004e52a0_callee["FUN_004e52a0"]
    FUN_00684320 -->|"call"| FUN_004e52a0_callee
    FUN_00683a40_callee["FUN_00683a40"]
    FUN_00684320 -->|"call"| FUN_00683a40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00684fc0` | `—` | `0x684fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e52a0` | `—` | `0x4e52a0` | `0x684359` | No | No |  |
| `FUN_00683a40` | `—` | `0x683a40` | `0x684368` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x684fc3` | FUN_00684fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
