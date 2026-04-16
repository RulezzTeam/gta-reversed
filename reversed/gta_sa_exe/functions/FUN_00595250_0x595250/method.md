# Function: `FUN_00595250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x595250` |
| **Signature** | `undefined FUN_00595250(void)` |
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
    BB0["Block 0\n0x595250\n0x59525b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x595250 | 0x59525b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403c80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00595250["FUN_00595250"]
    FUN_00595320_caller["FUN_00595320"]
    FUN_00595320_caller --> FUN_00595250
    thunk_FUN_00595260_callee["thunk_FUN_00595260"]
    FUN_00595250 -->|"call"| thunk_FUN_00595260_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00595320` | `—` | `0x595320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00595260` | `—` | `0x403c80` | `0x59525b` | No | Yes | FUN_00595260 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x595325` | FUN_00595320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59533e` | FUN_00595320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59534b` | FUN_00595320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595358` | FUN_00595320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x88cc98` | — | — | DATA | No | Yes |
