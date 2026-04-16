# Function: `FUN_0040a196`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a196` |
| **Signature** | `undefined FUN_0040a196(void)` |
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
    BB0["Block 0\n0x40a196\n0x40a1a7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a196 | 0x40a1a7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x70cfb5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a196["FUN_0040a196"]
    thunk_FUN_0040a196_caller["thunk_FUN_0040a196"]
    thunk_FUN_0040a196_caller --> FUN_0040a196
    FUN_0070cfb5_callee["FUN_0070cfb5"]
    FUN_0040a196 -->|"call"| FUN_0070cfb5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0040a196` | `—` | `0x70cfb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0070cfb5` | `—` | `0x70cfb5` | `0x40a1a7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70cfb0` | thunk_FUN_0040a196 | — | UNCONDITIONAL_CALL | Yes | Yes |
