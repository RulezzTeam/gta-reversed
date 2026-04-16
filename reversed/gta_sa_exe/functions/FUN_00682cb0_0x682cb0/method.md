# Function: `FUN_00682cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x682cb0` |
| **Signature** | `undefined FUN_00682cb0(void)` |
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
    BB0["Block 0\n0x682cb0\n0x682cb2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x682cb0 | 0x682cb2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407c1d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00682cb0["FUN_00682cb0"]
    FUN_00682da0_caller["FUN_00682da0"]
    FUN_00682da0_caller --> FUN_00682cb0
    FUN_00684380_caller["FUN_00684380"]
    FUN_00684380_caller --> FUN_00682cb0
    FUN_00407c1d_callee["FUN_00407c1d"]
    FUN_00682cb0 -->|"call"| FUN_00407c1d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00682da0` | `—` | `0x682da0` |
| `FUN_00684380` | `—` | `0x684380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407c1d` | `—` | `0x407c1d` | `0x682cb2` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x682dea` | FUN_00682da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6844fe` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68453e` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68457d` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6845bd` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
