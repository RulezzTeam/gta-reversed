# Function: `FUN_005ff760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff760` |
| **Signature** | `undefined FUN_005ff760(void)` |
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
    BB0["Block 0\n0x5ff760\n0x5ff766"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff760 | 0x5ff766 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ac010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ff760["FUN_005ff760"]
    FUN_005ff7f0_caller["FUN_005ff7f0"]
    FUN_005ff7f0_caller --> FUN_005ff760
    Unwind_0083ead8_caller["Unwind@0083ead8"]
    Unwind_0083ead8_caller --> FUN_005ff760
    FUN_004ac010_callee["FUN_004ac010"]
    FUN_005ff760 -->|"call"| FUN_004ac010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ff7f0` | `—` | `0x5ff7f0` |
| `Unwind@0083ead8` | `—` | `0x83ead8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ac010` | `—` | `0x4ac010` | `0x5ff766` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83eadb` | Unwind@0083ead8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff7f3` | FUN_005ff7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86ccc0` | — | FUN_005ff760 | — | DATA | Yes | Yes |
