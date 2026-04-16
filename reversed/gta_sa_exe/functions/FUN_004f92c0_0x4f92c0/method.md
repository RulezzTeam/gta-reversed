# Function: `FUN_004f92c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f92c0` |
| **Signature** | `undefined FUN_004f92c0(void)` |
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
    BB0["Block 0\n0x4f92c0\n0x4f92ca"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f92c0 | 0x4f92ca | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402115, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f92c0["FUN_004f92c0"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_004f92c0
    FUN_00501ab0_caller["FUN_00501ab0"]
    FUN_00501ab0_caller --> FUN_004f92c0
    FUN_00402115_callee["FUN_00402115"]
    FUN_004f92c0 -->|"call"| FUN_00402115_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |
| `FUN_00501ab0` | `—` | `0x501ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402115` | `—` | `0x402115` | `0x4f92ca` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501f1a` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502026` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5020ce` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502104` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502125` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5021f5` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501b15` | FUN_00501ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501b58` | FUN_00501ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501b81` | FUN_00501ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
