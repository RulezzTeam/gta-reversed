# Function: `FUN_00409abf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409abf` |
| **Signature** | `undefined FUN_00409abf(void)` |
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
    BB0["Block 0\n0x409abf\n0x409ad2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409abf | 0x409ad2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x53064a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409abf["FUN_00409abf"]
    FUN_00530640_caller["FUN_00530640"]
    FUN_00530640_caller --> FUN_00409abf
    None_callee[""]
    FUN_00409abf -->|"call"| None_callee
    None_callee[""]
    FUN_00409abf -->|"call"| None_callee
    FUN_0053064a_callee["FUN_0053064a"]
    FUN_00409abf -->|"call"| FUN_0053064a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00530640` | `—` | `0x530640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x409acf` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x409acf` | No | No |  |
| `FUN_0053064a` | `—` | `0x53064a` | `0x409ad2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x530645` | FUN_00530640 | — | UNCONDITIONAL_CALL | Yes | Yes |
