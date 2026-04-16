# Function: `FUN_0045e220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45e220` |
| **Signature** | `undefined FUN_0045e220(void)` |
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
    BB0["Block 0\n0x45e220\n0x45e225"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45e220 | 0x45e225 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401e26, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045e220["FUN_0045e220"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_0045e220
    FUN_0045f050_caller["FUN_0045f050"]
    FUN_0045f050_caller --> FUN_0045e220
    FUN_00460500_caller["FUN_00460500"]
    FUN_00460500_caller --> FUN_0045e220
    FUN_00401e26_callee["FUN_00401e26"]
    FUN_0045e220 -->|"call"| FUN_00401e26_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_0045f050` | `—` | `0x45f050` |
| `FUN_00460500` | `—` | `0x460500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401e26` | `—` | `0x401e26` | `0x45e225` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45f0c3` | FUN_0045f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba3e1` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d23f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460625` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
