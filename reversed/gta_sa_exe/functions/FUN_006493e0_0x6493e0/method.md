# Function: `FUN_006493e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6493e0` |
| **Signature** | `undefined FUN_006493e0(void)` |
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
    BB0["Block 0\n0x6493e0\n0x6493ed"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6493e0 | 0x6493ed | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x408096, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006493e0["FUN_006493e0"]
    FUN_006705d6_caller["FUN_006705d6"]
    FUN_006705d6_caller --> FUN_006493e0
    FUN_00642fa0_caller["FUN_00642fa0"]
    FUN_00642fa0_caller --> FUN_006493e0
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_006493e0 -->|"call"| FUN_0061a390_callee
    FUN_00408096_callee["FUN_00408096"]
    FUN_006493e0 -->|"call"| FUN_00408096_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006705d6` | `—` | `0x6705d6` |
| `FUN_00642fa0` | `—` | `0x642fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x6493e3` | No | No |  |
| `FUN_00408096` | `—` | `0x408096` | `0x6493ed` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6431a2` | FUN_00642fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6431c4` | FUN_00642fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670721` | FUN_006705d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670743` | FUN_006705d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
