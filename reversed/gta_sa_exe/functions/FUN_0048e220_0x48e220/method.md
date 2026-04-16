# Function: `FUN_0048e220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e220` |
| **Signature** | `undefined FUN_0048e220(void)` |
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
    BB0["Block 0\n0x48e220\n0x48e222"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e220 | 0x48e222 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40166a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0048e220["FUN_0048e220"]
    Unwind_008389ad_caller["Unwind@008389ad"]
    Unwind_008389ad_caller --> FUN_0048e220
    FUN_0048e320_caller["FUN_0048e320"]
    FUN_0048e320_caller --> FUN_0048e220
    FUN_0040166a_callee["FUN_0040166a"]
    FUN_0048e220 -->|"call"| FUN_0040166a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@008389ad` | `—` | `0x8389ad` |
| `FUN_0048e320` | `—` | `0x48e320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040166a` | `—` | `0x40166a` | `0x48e222` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8389b3` | Unwind@008389ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e323` | FUN_0048e320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4926c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
