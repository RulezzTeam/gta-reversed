# Function: `thunk_FUN_004014e2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51e560` |
| **Signature** | `undefined thunk_FUN_004014e2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004014e2` @ `0x4014e2` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x51e561\n0x51e561"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51e561 | 0x51e561 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4014e2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004014e2["thunk_FUN_004014e2"]
    FUN_00526c80_caller["FUN_00526c80"]
    FUN_00526c80_caller --> thunk_FUN_004014e2
    FUN_00526ae0_caller["FUN_00526ae0"]
    FUN_00526ae0_caller --> thunk_FUN_004014e2
    FUN_005267c0_caller["FUN_005267c0"]
    FUN_005267c0_caller --> thunk_FUN_004014e2
    FUN_00526950_caller["FUN_00526950"]
    FUN_00526950_caller --> thunk_FUN_004014e2
    FUN_00526e20_caller["FUN_00526e20"]
    FUN_00526e20_caller --> thunk_FUN_004014e2
    FUN_004014e2_callee["FUN_004014e2"]
    thunk_FUN_004014e2 -->|"call"| FUN_004014e2_callee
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
| `FUN_004014e2` | `—` | `0x4014e2` | `0x51e561` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x526888` | FUN_005267c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5268d4` | FUN_005267c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5268ff` | FUN_005267c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526a18` | FUN_00526950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526a64` | FUN_00526950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526a8f` | FUN_00526950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526bb1` | FUN_00526ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526c03` | FUN_00526ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526c34` | FUN_00526ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526d53` | FUN_00526c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526da3` | FUN_00526c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526dd4` | FUN_00526c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526ee8` | FUN_00526e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526f38` | FUN_00526e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526f69` | FUN_00526e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
