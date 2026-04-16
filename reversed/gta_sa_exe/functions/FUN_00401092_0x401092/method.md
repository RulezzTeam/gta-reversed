# Function: `FUN_00401092`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401092` |
| **Signature** | `undefined FUN_00401092(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401092\n0x4010a3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401092 | 0x4010a3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x701696, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401092["FUN_00401092"]
    FUN_00701450_caller["FUN_00701450"]
    FUN_00701450_caller --> FUN_00401092
    thunk_FUN_007016a0_callee["thunk_FUN_007016a0"]
    FUN_00401092 -->|"call"| thunk_FUN_007016a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00701450` | `—` | `0x701450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_007016a0` | `—` | `0x701696` | `0x4010a3` | No | Yes | FUN_007016a0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x701691` | FUN_00701450 | — | UNCONDITIONAL_CALL | Yes | Yes |
