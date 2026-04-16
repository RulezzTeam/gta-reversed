# Function: `FUN_00409b61`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409b61` |
| **Signature** | `undefined FUN_00409b61(void)` |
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
    BB0["Block 0\n0x409b61\n0x409b67"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409b61 | 0x409b67 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x51d776, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409b61["FUN_00409b61"]
    thunk_FUN_00409b61_caller["thunk_FUN_00409b61"]
    thunk_FUN_00409b61_caller --> FUN_00409b61
    FUN_0051d776_callee["FUN_0051d776"]
    FUN_00409b61 -->|"call"| FUN_0051d776_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00409b61` | `—` | `0x51d770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0051d776` | `—` | `0x51d776` | `0x409b67` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51d771` | thunk_FUN_00409b61 | — | UNCONDITIONAL_CALL | Yes | Yes |
