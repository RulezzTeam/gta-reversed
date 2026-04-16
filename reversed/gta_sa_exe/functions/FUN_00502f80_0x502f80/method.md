# Function: `FUN_00502f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x502f80` |
| **Signature** | `undefined FUN_00502f80(void)` |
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
    BB0["Block 0\n0x502f80\n0x502f88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x502f80 | 0x502f88 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407e77, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00502f80["FUN_00502f80"]
    FUN_005030d0_caller["FUN_005030d0"]
    FUN_005030d0_caller --> FUN_00502f80
    FUN_00503219_caller["FUN_00503219"]
    FUN_00503219_caller --> FUN_00502f80
    FUN_00407e77_callee["FUN_00407e77"]
    FUN_00502f80 -->|"call"| FUN_00407e77_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005030d0` | `—` | `0x5030d0` |
| `FUN_00503219` | `—` | `0x503219` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407e77` | `—` | `0x407e77` | `0x502f88` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x503243` | FUN_00503219 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50316c` | FUN_005030d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5031ad` | FUN_005030d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5031f2` | FUN_005030d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
