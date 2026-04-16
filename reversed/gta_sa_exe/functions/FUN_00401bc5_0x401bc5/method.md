# Function: `FUN_00401bc5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401bc5` |
| **Signature** | `undefined FUN_00401bc5(void)` |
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
    BB0["Block 0\n0x401bc5\n0x401bdb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401bc5 | 0x401bdb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x569694, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401bc5["FUN_00401bc5"]
    FUN_00569660_caller["FUN_00569660"]
    FUN_00569660_caller --> FUN_00401bc5
    None_callee[""]
    FUN_00401bc5 -->|"call"| None_callee
    None_callee[""]
    FUN_00401bc5 -->|"call"| None_callee
    FUN_00569694_callee["FUN_00569694"]
    FUN_00401bc5 -->|"call"| FUN_00569694_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00569660` | `—` | `0x569660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401bd8` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401bd8` | No | No |  |
| `FUN_00569694` | `—` | `0x569694` | `0x401bdb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56968f` | FUN_00569660 | — | UNCONDITIONAL_CALL | Yes | Yes |
