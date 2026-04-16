# Function: `FUN_00401b61`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401b61` |
| **Signature** | `undefined FUN_00401b61(void)` |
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
    BB0["Block 0\n0x401b61\n0x401b73"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401b61 | 0x401b73 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4869c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401b61["FUN_00401b61"]
    FUN_00486990_caller["FUN_00486990"]
    FUN_00486990_caller --> FUN_00401b61
    None_callee[""]
    FUN_00401b61 -->|"call"| None_callee
    None_callee[""]
    FUN_00401b61 -->|"call"| None_callee
    FUN_004869c4_callee["FUN_004869c4"]
    FUN_00401b61 -->|"call"| FUN_004869c4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00486990` | `—` | `0x486990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401b70` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401b70` | No | No |  |
| `FUN_004869c4` | `—` | `0x4869c4` | `0x401b73` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4869bf` | FUN_00486990 | — | UNCONDITIONAL_CALL | Yes | Yes |
