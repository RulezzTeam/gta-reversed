# Function: `FUN_0064e4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64e4b0` |
| **Signature** | `undefined FUN_0064e4b0(void)` |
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
    BB0["Block 0\n0x64e4b0\n0x64e4b6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64e4b0 | 0x64e4b6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40107d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064e4b0["FUN_0064e4b0"]
    FUN_006513a0_caller["FUN_006513a0"]
    FUN_006513a0_caller --> FUN_0064e4b0
    FUN_0040107d_callee["FUN_0040107d"]
    FUN_0064e4b0 -->|"call"| FUN_0040107d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006513a0` | `—` | `0x6513a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040107d` | `—` | `0x40107d` | `0x64e4b6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x651695` | FUN_006513a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651536` | FUN_006513a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65160d` | FUN_006513a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
