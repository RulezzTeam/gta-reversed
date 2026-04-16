# Function: `FUN_00401492`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401492` |
| **Signature** | `undefined FUN_00401492(void)` |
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
    BB0["Block 0\n0x401492\n0x401499"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401492 | 0x401499 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x420a77, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401492["FUN_00401492"]
    FUN_00420a60_caller["FUN_00420a60"]
    FUN_00420a60_caller --> FUN_00401492
    FUN_00420a77_callee["FUN_00420a77"]
    FUN_00401492 -->|"call"| FUN_00420a77_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00420a60` | `—` | `0x420a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420a77` | `—` | `0x420a77` | `0x401499` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x420a72` | FUN_00420a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41071c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
