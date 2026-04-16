# Function: `FUN_004ce9f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ce9f0` |
| **Signature** | `undefined FUN_004ce9f0(void)` |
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
    BB0["Block 0\n0x4ce9f0\n0x4ce9fd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ce9f0 | 0x4ce9fd | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ce9f0["FUN_004ce9f0"]
    FUN_004ceec0_caller["FUN_004ceec0"]
    FUN_004ceec0_caller --> FUN_004ce9f0
    FUN_004ced50_caller["FUN_004ced50"]
    FUN_004ced50_caller --> FUN_004ce9f0
    FUN_00402280_callee["FUN_00402280"]
    FUN_004ce9f0 -->|"call"| FUN_00402280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ceec0` | `—` | `0x4ceec0` |
| `FUN_004ced50` | `—` | `0x4ced50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402280` | `—` | `0x402280` | `0x4ce9fd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ceef5` | FUN_004ceec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ced70` | FUN_004ced50 | — | UNCONDITIONAL_CALL | Yes | Yes |
