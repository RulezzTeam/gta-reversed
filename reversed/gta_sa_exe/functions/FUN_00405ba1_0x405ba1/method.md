# Function: `FUN_00405ba1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405ba1` |
| **Signature** | `undefined FUN_00405ba1(void)` |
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
    BB0["Block 0\n0x405ba1\n0x405bb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405ba1 | 0x405bb4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4ee652, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405ba1["FUN_00405ba1"]
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_00405ba1
    None_callee[""]
    FUN_00405ba1 -->|"call"| None_callee
    None_callee[""]
    FUN_00405ba1 -->|"call"| None_callee
    FUN_004ee652_callee["FUN_004ee652"]
    FUN_00405ba1 -->|"call"| FUN_004ee652_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eccf0` | `—` | `0x4eccf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x405bb1` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x405bb1` | No | No |  |
| `FUN_004ee652` | `—` | `0x4ee652` | `0x405bb4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ee64d` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
