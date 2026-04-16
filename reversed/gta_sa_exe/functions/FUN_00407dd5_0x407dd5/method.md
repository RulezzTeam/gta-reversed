# Function: `FUN_00407dd5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407dd5` |
| **Signature** | `undefined FUN_00407dd5(void)` |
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
    BB0["Block 0\n0x407dd5\n0x407de8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407dd5 | 0x407de8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x6f4047, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407dd5["FUN_00407dd5"]
    FUN_006f4040_caller["FUN_006f4040"]
    FUN_006f4040_caller --> FUN_00407dd5
    None_callee[""]
    FUN_00407dd5 -->|"call"| None_callee
    None_callee[""]
    FUN_00407dd5 -->|"call"| None_callee
    FUN_006f4047_callee["FUN_006f4047"]
    FUN_00407dd5 -->|"call"| FUN_006f4047_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f4040` | `—` | `0x6f4040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x407de5` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x407de5` | No | No |  |
| `FUN_006f4047` | `—` | `0x6f4047` | `0x407de8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f4042` | FUN_006f4040 | — | UNCONDITIONAL_CALL | Yes | Yes |
