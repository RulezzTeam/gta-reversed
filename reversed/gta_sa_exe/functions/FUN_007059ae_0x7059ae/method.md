# Function: `FUN_007059ae`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7059ae` |
| **Signature** | `undefined FUN_007059ae(void)` |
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
    BB0["Block 0\n0x7059ae\n0x7059b5"]
    BB1["Block 1\n0x7059b7\n0x7059dc"]
    BB2["Block 2\n0x7059dd\n0x7059de"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7059ae | 0x7059b5 | 0 | 2 |
| 1 | 0x7059b7 | 0x7059dc | 1 | 1 |
| 2 | 0x7059dd | 0x7059de | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ZF` | local | 1 |
| `uVar1` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x804ef0, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x7520d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007059ae["FUN_007059ae"]
    FUN_00401cd6_caller["FUN_00401cd6"]
    FUN_00401cd6_caller --> FUN_007059ae
    FUN_00804ef0_callee["FUN_00804ef0"]
    FUN_007059ae -->|"call"| FUN_00804ef0_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_007059ae -->|"call"| FUN_007f05a0_callee
    FUN_007520d0_callee["FUN_007520d0"]
    FUN_007059ae -->|"call"| FUN_007520d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401cd6` | `—` | `0x401cd6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00804ef0` | `—` | `0x804ef0` | `0x7059be` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x7059c4` | No | No |  |
| `FUN_007520d0` | `—` | `0x7520d0` | `0x7059cd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401cdc` | FUN_00401cd6 | — | UNCONDITIONAL_CALL | Yes | Yes |
