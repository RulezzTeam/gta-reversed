# Function: `thunk_FUN_00402012`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745af0` |
| **Signature** | `undefined thunk_FUN_00402012(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00402012` @ `0x402012` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x402012\n0x745af0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402012 | 0x745af0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x745af5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00402012["thunk_FUN_00402012"]
    FUN_00746190_caller["FUN_00746190"]
    FUN_00746190_caller --> thunk_FUN_00402012
    FUN_0057cd50_caller["FUN_0057cd50"]
    FUN_0057cd50_caller --> thunk_FUN_00402012
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> thunk_FUN_00402012
    FUN_00745cc0_caller["FUN_00745cc0"]
    FUN_00745cc0_caller --> thunk_FUN_00402012
    FUN_00745af5_callee["FUN_00745af5"]
    thunk_FUN_00402012 -->|"call"| FUN_00745af5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00746190` | `—` | `0x746190` |
| `FUN_0057cd50` | `—` | `0x57cd50` |
| `FUN_00579fa4` | `—` | `0x579fa4` |
| `FUN_00745cc0` | `—` | `0x745cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00745af5` | `—` | `0x745af5` | `0x402022` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74629c` | FUN_00746190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cfa7` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745d3b` | FUN_00745cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a05a` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x402012` | FUN_00402012 | thunk_FUN_00402012 | — | UNCONDITIONAL_JUMP | No | Yes |
