# Function: `FUN_012446a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12446a0` |
| **Signature** | `undefined FUN_012446a0(void)` |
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
    BB0["Block 0\n0x12446a0\n0x12446b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12446a0 | 0x12446b8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1245730, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012446a0["FUN_012446a0"]
    FUN_00cbee90_caller["FUN_00cbee90"]
    FUN_00cbee90_caller --> FUN_012446a0
    FUN_01243c20_caller["FUN_01243c20"]
    FUN_01243c20_caller --> FUN_012446a0
    FUN_01245730_callee["FUN_01245730"]
    FUN_012446a0 -->|"call"| FUN_01245730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbee90` | `—` | `0xcbee90` |
| `FUN_01243c20` | `—` | `0x1243c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01245730` | `—` | `0x1245730` | `0x12446ad` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbeef7` | FUN_00cbee90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243c2a` | FUN_01243c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
