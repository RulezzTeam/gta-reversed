# Function: `FUN_004aa260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa260` |
| **Signature** | `undefined FUN_004aa260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa260\n0x4aa291"]
    BB1["Block 1\n0x4aa29c\n0x4aa2a0"]
    BB2["Block 2\n0x4aa2a2\n0x4aa2ab"]
    BB3["Block 3\n0x4aa2ae\n0x4aa2e3"]
    BB4["Block 4\n0x4aa293\n0x4aa294"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa260 | 0x4aa291 | 0 | 2 |
| 1 | 0x4aa29c | 0x4aa2a0 | 1 | 2 |
| 2 | 0x4aa2a2 | 0x4aa2ab | 1 | 1 |
| 3 | 0x4aa2ae | 0x4aa2e3 | 2 | 0 |
| 4 | 0x4aa293 | 0x4aa294 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x7f2a20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| call_arg | callee: (ram, 0x4a8dc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa260["FUN_004aa260"]
    FUN_004a9340_caller["FUN_004a9340"]
    FUN_004a9340_caller --> FUN_004aa260
    FUN_004a9810_caller["FUN_004a9810"]
    FUN_004a9810_caller --> FUN_004aa260
    _free_callee["_free"]
    FUN_004aa260 -->|"call"| _free_callee
    FUN_007f2a20_callee["FUN_007f2a20"]
    FUN_004aa260 -->|"call"| FUN_007f2a20_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004aa260 -->|"call"| FUN_004ef660_callee
    FUN_004a8dc0_callee["FUN_004a8dc0"]
    FUN_004aa260 -->|"call"| FUN_004a8dc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a9340` | `—` | `0x4a9340` |
| `FUN_004a9810` | `—` | `0x4a9810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x72f430` | `0x4aa294` | No | Yes | _free |
| `FUN_007f2a20` | `—` | `0x7f2a20` | `0x4aa2a6` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4aa2c0` | No | No |  |
| `FUN_004a8dc0` | `—` | `0x4a8dc0` | `0x4aa2cf` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a988f` | FUN_004a9810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9343` | FUN_004a9340 | — | UNCONDITIONAL_CALL | Yes | Yes |
