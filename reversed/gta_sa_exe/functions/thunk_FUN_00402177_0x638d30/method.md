# Function: `thunk_FUN_00402177`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638d30` |
| **Signature** | `undefined thunk_FUN_00402177(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00402177` @ `0x402177` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638d31\n0x638d31"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638d31 | 0x638d31 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402177, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00402177["thunk_FUN_00402177"]
    FUN_00402177_callee["FUN_00402177"]
    thunk_FUN_00402177 -->|"call"| FUN_00402177_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402177` | `—` | `0x402177` | `0x638d31` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x639e96` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639eac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639ec9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639edd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639f37` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639f7a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
