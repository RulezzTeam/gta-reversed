# Function: `thunk_FUN_004096d5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e1950` |
| **Signature** | `undefined thunk_FUN_004096d5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004096d5` @ `0x4096d5` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1952\n0x5e1952"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e1952 | 0x5e1952 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4096d5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004096d5["thunk_FUN_004096d5"]
    FUN_0061ff40_caller["FUN_0061ff40"]
    FUN_0061ff40_caller --> thunk_FUN_004096d5
    FUN_005e4a00_caller["FUN_005e4a00"]
    FUN_005e4a00_caller --> thunk_FUN_004096d5
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> thunk_FUN_004096d5
    FUN_004096d5_callee["FUN_004096d5"]
    thunk_FUN_004096d5 -->|"call"| FUN_004096d5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061ff40` | `—` | `0x61ff40` |
| `FUN_005e4a00` | `—` | `0x5e4a00` |
| `FUN_0060cd20` | `—` | `0x60cd20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004096d5` | `—` | `0x4096d5` | `0x5e1952` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60cd66` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4b38` | FUN_005e4a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f49e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f4b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62002f` | FUN_0061ff40 | — | UNCONDITIONAL_CALL | Yes | Yes |
