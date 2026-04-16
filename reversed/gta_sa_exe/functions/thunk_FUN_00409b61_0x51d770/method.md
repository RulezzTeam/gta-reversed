# Function: `thunk_FUN_00409b61`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51d770` |
| **Signature** | `undefined thunk_FUN_00409b61(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00409b61` @ `0x409b61` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x51d771\n0x51d771"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51d771 | 0x51d771 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409b61, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00409b61["thunk_FUN_00409b61"]
    FUN_00526c80_caller["FUN_00526c80"]
    FUN_00526c80_caller --> thunk_FUN_00409b61
    FUN_00526ae0_caller["FUN_00526ae0"]
    FUN_00526ae0_caller --> thunk_FUN_00409b61
    FUN_005267c0_caller["FUN_005267c0"]
    FUN_005267c0_caller --> thunk_FUN_00409b61
    FUN_00526950_caller["FUN_00526950"]
    FUN_00526950_caller --> thunk_FUN_00409b61
    FUN_00526e20_caller["FUN_00526e20"]
    FUN_00526e20_caller --> thunk_FUN_00409b61
    FUN_00409b61_callee["FUN_00409b61"]
    thunk_FUN_00409b61 -->|"call"| FUN_00409b61_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526c80` | `—` | `0x526c80` |
| `FUN_00526ae0` | `—` | `0x526ae0` |
| `FUN_005267c0` | `—` | `0x5267c0` |
| `FUN_00526950` | `—` | `0x526950` |
| `FUN_00526e20` | `—` | `0x526e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409b61` | `—` | `0x409b61` | `0x51d771` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52683e` | FUN_005267c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5269ce` | FUN_00526950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526b67` | FUN_00526ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526d09` | FUN_00526c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526e9e` | FUN_00526e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
