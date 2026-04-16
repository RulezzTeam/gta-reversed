# Function: `FUN_0063ccc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63ccc0` |
| **Signature** | `undefined FUN_0063ccc0(void)` |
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
    BB0["Block 0\n0x63ccc0\n0x63ccf3"]
    BB1["Block 1\n0x63ccf5\n0x63ccf6"]
    BB2["Block 2\n0x63ccfb\n0x63cd19"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63ccc0 | 0x63ccf3 | 0 | 2 |
| 1 | 0x63ccf5 | 0x63ccf6 | 1 | 1 |
| 2 | 0x63ccfb | 0x63cd19 | 2 | 0 |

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
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x63ca40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063ccc0["FUN_0063ccc0"]
    FUN_004b89f0_caller["FUN_004b89f0"]
    FUN_004b89f0_caller --> FUN_0063ccc0
    FUN_00643260_caller["FUN_00643260"]
    FUN_00643260_caller --> FUN_0063ccc0
    FUN_004b8ad0_caller["FUN_004b8ad0"]
    FUN_004b8ad0_caller --> FUN_0063ccc0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0063ccc0 -->|"call"| FUN_00571a00_callee
    FUN_0063ca40_callee["FUN_0063ca40"]
    FUN_0063ccc0 -->|"call"| FUN_0063ca40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b89f0` | `—` | `0x4b89f0` |
| `FUN_00643260` | `—` | `0x643260` |
| `FUN_004b8ad0` | `—` | `0x4b8ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x63ccf6` | No | No |  |
| `FUN_0063ca40` | `—` | `0x63ca40` | `0x63cd05` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x643263` | FUN_00643260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b89f6` | FUN_004b89f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8ad6` | FUN_004b8ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
