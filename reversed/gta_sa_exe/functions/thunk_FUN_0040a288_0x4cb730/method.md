# Function: `thunk_FUN_0040a288`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cb730` |
| **Signature** | `undefined thunk_FUN_0040a288(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040a288` @ `0x40a288` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb731\n0x4cb731"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cb731 | 0x4cb731 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a288, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040a288["thunk_FUN_0040a288"]
    FUN_004cbb00_caller["FUN_004cbb00"]
    FUN_004cbb00_caller --> thunk_FUN_0040a288
    FUN_004cb7c0_caller["FUN_004cb7c0"]
    FUN_004cb7c0_caller --> thunk_FUN_0040a288
    FUN_0040a288_callee["FUN_0040a288"]
    thunk_FUN_0040a288 -->|"call"| FUN_0040a288_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cbb00` | `—` | `0x4cbb00` |
| `FUN_004cb7c0` | `—` | `0x4cb7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a288` | `—` | `0x40a288` | `0x4cb731` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cbb6b` | FUN_004cbb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbbdd` | FUN_004cbb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb956` | FUN_004cb7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
