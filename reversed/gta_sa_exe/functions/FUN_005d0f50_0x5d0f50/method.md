# Function: `FUN_005d0f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0f50` |
| **Signature** | `undefined FUN_005d0f50(void)` |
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
    BB0["Block 0\n0x5d0f50\n0x5d0f79"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0f50 | 0x5d0f79 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x53cf00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d0f50["FUN_005d0f50"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d0f50
    FUN_005d1b80_caller["FUN_005d1b80"]
    FUN_005d1b80_caller --> FUN_005d0f50
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005d0f50 -->|"call"| FUN_00821bb5_callee
    FUN_0053cf00_callee["FUN_0053cf00"]
    FUN_005d0f50 -->|"call"| FUN_0053cf00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |
| `FUN_005d1b80` | `—` | `0x5d1b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5d0f67` | No | No |  |
| `FUN_0053cf00` | `—` | `0x53cf00` | `0x5d0f71` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d18e6` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1c12` | FUN_005d1b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
