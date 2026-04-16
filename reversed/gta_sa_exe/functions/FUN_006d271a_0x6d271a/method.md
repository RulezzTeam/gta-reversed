# Function: `FUN_006d271a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d271a` |
| **Signature** | `undefined FUN_006d271a(void)` |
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
    BB0["Block 0\n0x6d271a\n0x6d2737"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d271a | 0x6d2737 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d271a["FUN_006d271a"]
    FUN_00401ea2_caller["FUN_00401ea2"]
    FUN_00401ea2_caller --> FUN_006d271a
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006d271a -->|"call"| FUN_007f1200_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_006d271a -->|"call"| FUN_007f0dc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401ea2` | `—` | `0x401ea2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6d2721` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x6d272d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2711` | FUN_006d2700 | — | CONDITIONAL_JUMP | No | Yes |
| `0x401ea9` | FUN_00401ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
