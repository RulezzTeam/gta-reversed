# Function: `FUN_0040a243`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a243` |
| **Signature** | `undefined FUN_0040a243(void)` |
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
    BB0["Block 0\n0x40a243\n0x40a256"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a243 | 0x40a256 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4afcf7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a243["FUN_0040a243"]
    FUN_004afcf0_caller["FUN_004afcf0"]
    FUN_004afcf0_caller --> FUN_0040a243
    None_callee[""]
    FUN_0040a243 -->|"call"| None_callee
    None_callee[""]
    FUN_0040a243 -->|"call"| None_callee
    FUN_004afcf7_callee["FUN_004afcf7"]
    FUN_0040a243 -->|"call"| FUN_004afcf7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004afcf0` | `—` | `0x4afcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40a253` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40a253` | No | No |  |
| `FUN_004afcf7` | `—` | `0x4afcf7` | `0x40a256` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4afcf2` | FUN_004afcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
