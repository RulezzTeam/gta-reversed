# Function: `FUN_00e3daa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3daa0` |
| **Signature** | `undefined FUN_00e3daa0(void)` |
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
    BB0["Block 0\n0xe3daa0\n0xe3dab2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3daa0 | 0xe3dab2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3dac0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3daa0["FUN_00e3daa0"]
    FUN_00e3da80_caller["FUN_00e3da80"]
    FUN_00e3da80_caller --> FUN_00e3daa0
    FUN_00e3dac0_callee["FUN_00e3dac0"]
    FUN_00e3daa0 -->|"call"| FUN_00e3dac0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3da80` | `—` | `0xe3da80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3dac0` | `—` | `0xe3dac0` | `0xe3daaa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3da8a` | FUN_00e3da80 | — | UNCONDITIONAL_CALL | Yes | Yes |
