# Function: `FUN_004aeb90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aeb90` |
| **Signature** | `undefined FUN_004aeb90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4aeb90\n0x4aebc3"]
    BB1["Block 1\n0x4aebc5\n0x4aebc6"]
    BB2["Block 2\n0x4aebcb\n0x4aebd3"]
    BB3["Block 3\n0x4aebd5\n0x4aebd6"]
    BB4["Block 4\n0x4aebdb\n0x4aebf0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aeb90 | 0x4aebc3 | 0 | 2 |
| 1 | 0x4aebc5 | 0x4aebc6 | 1 | 1 |
| 2 | 0x4aebcb | 0x4aebd3 | 2 | 2 |
| 3 | 0x4aebd5 | 0x4aebd6 | 1 | 1 |
| 4 | 0x4aebdb | 0x4aebf0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aeb90["FUN_004aeb90"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_004aeb90
    FUN_0064f540_caller["FUN_0064f540"]
    FUN_0064f540_caller --> FUN_004aeb90
    Unwind_008431f0_caller["Unwind@008431f0"]
    Unwind_008431f0_caller --> FUN_004aeb90
    FUN_004b6030_caller["FUN_004b6030"]
    FUN_004b6030_caller --> FUN_004aeb90
    Unwind_0083eaf0_caller["Unwind@0083eaf0"]
    Unwind_0083eaf0_caller --> FUN_004aeb90
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004aeb90 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004aeb90 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |
| `FUN_0064f540` | `—` | `0x64f540` |
| `Unwind@008431f0` | `—` | `0x8431f0` |
| `FUN_004b6030` | `—` | `0x4b6030` |
| `Unwind@0083eaf0` | `—` | `0x83eaf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4aebc6` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4aebd6` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83eaf3` | Unwind@0083eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8431f3` | Unwind@008431f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60819f` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6034` | FUN_004b6030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f5ce` | FUN_0064f540 | — | UNCONDITIONAL_CALL | Yes | Yes |
