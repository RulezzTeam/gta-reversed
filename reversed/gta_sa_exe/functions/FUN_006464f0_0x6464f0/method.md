# Function: `FUN_006464f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6464f0` |
| **Signature** | `undefined FUN_006464f0(void)` |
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
    BB0["Block 0\n0x6464f0\n0x6464f2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6464f0 | 0x6464f2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406f6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006464f0["FUN_006464f0"]
    FUN_00649b60_caller["FUN_00649b60"]
    FUN_00649b60_caller --> FUN_006464f0
    FUN_00641536_caller["FUN_00641536"]
    FUN_00641536_caller --> FUN_006464f0
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_006464f0
    FUN_00406f6c_callee["FUN_00406f6c"]
    FUN_006464f0 -->|"call"| FUN_00406f6c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00649b60` | `—` | `0x649b60` |
| `FUN_00641536` | `—` | `0x641536` |
| `FUN_0063e040` | `—` | `0x63e040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406f6c` | `—` | `0x406f6c` | `0x6464f2` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6417d3` | FUN_00641536 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649ba1` | FUN_00649b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e60d` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a803` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641184` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
