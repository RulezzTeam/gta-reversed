# Function: `FUN_00533020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533020` |
| **Signature** | `undefined FUN_00533020(void)` |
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
    BB0["Block 0\n0x533020\n0x533042"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533020 | 0x533042 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00533020["FUN_00533020"]
    FUN_00542560_caller["FUN_00542560"]
    FUN_00542560_caller --> FUN_00533020
    None_callee[""]
    FUN_00533020 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00533020 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00542560` | `—` | `0x542560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53302f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53303b` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x542575` | FUN_00542560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8638c8` | — | — | DATA | No | Yes |
| `0x863930` | — | — | DATA | No | Yes |
| `0x8639b8` | — | — | DATA | No | Yes |
| `0x866e80` | — | — | DATA | No | Yes |
| `0x86c1a0` | — | — | DATA | No | Yes |
| `0x8585d0` | — | — | DATA | No | Yes |
| `0x544a53` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
