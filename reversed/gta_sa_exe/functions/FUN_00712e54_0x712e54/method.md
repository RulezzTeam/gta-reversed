# Function: `FUN_00712e54`

| Property | Value |
| -------- | ----- |
| **Address** | `0x712e54` |
| **Signature** | `undefined FUN_00712e54(void)` |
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
    BB0["Block 0\n0x712e54\n0x712e54"]
    BB1["Block 1\n0x712e54\n0x712e57"]
    BB2["Block 2\n0x712e59\n0x712e99"]
    BB3["Block 3\n0x712e9b\n0x712ec4"]
    BB4["Block 4\n0x712ec9\n0x712ed2"]
    BB5["Block 5\n0x712ed4\n0x712edb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x712e54 | 0x712e54 | 0 | 1 |
| 1 | 0x712e54 | 0x712e57 | 2 | 2 |
| 2 | 0x712e59 | 0x712e99 | 1 | 2 |
| 3 | 0x712e9b | 0x712ec4 | 1 | 1 |
| 4 | 0x712ec9 | 0x712ed2 | 3 | 2 |
| 5 | 0x712ed4 | 0x712edb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_stack_00000010` | local | 6 |
| `in_stack_00000014` | local | 6 |
| `in_stack_00000018` | local | 6 |
| `in_stack_0000001c` | local | 6 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x417470, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00712e54["FUN_00712e54"]
    FUN_0040126f_caller["FUN_0040126f"]
    FUN_0040126f_caller --> FUN_00712e54
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_00712e54 -->|"call"| thunk_FUN_015611b0_callee
    FUN_00417470_callee["FUN_00417470"]
    FUN_00712e54 -->|"call"| FUN_00417470_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040126f` | `—` | `0x40126f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x712e5f` | No | Yes | FUN_015611b0 |
| `FUN_00417470` | `—` | `0x417470` | `0x712e8f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x712ed2` | FUN_00712e54 | — | CONDITIONAL_JUMP | No | Yes |
| `0x401274` | FUN_0040126f | — | UNCONDITIONAL_CALL | Yes | Yes |
