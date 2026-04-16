# Function: `FUN_00405add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405add` |
| **Signature** | `undefined FUN_00405add(void)` |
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
    BB0["Block 0\n0x405add\n0x405af3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405add | 0x405af3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x68b997, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405add["FUN_00405add"]
    FUN_0068b990_caller["FUN_0068b990"]
    FUN_0068b990_caller --> FUN_00405add
    None_callee[""]
    FUN_00405add -->|"call"| None_callee
    None_callee[""]
    FUN_00405add -->|"call"| None_callee
    FUN_0068b997_callee["FUN_0068b997"]
    FUN_00405add -->|"call"| FUN_0068b997_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068b990` | `—` | `0x68b990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x405af0` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x405af0` | No | No |  |
| `FUN_0068b997` | `—` | `0x68b997` | `0x405af3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68b992` | FUN_0068b990 | — | UNCONDITIONAL_CALL | Yes | Yes |
