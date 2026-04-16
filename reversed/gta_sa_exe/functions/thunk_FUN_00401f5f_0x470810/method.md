# Function: `thunk_FUN_00401f5f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x470810` |
| **Signature** | `undefined thunk_FUN_00401f5f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401f5f` @ `0x401f5f` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401f5f\n0x470810"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401f5f | 0x470810 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x470815, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401f5f["thunk_FUN_00401f5f"]
    FUN_00470815_callee["FUN_00470815"]
    thunk_FUN_00401f5f -->|"call"| FUN_00470815_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00470815` | `—` | `0x470815` | `0x401f64` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4766a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4766dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47675a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476d28` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476d56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476db0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471ca7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472382` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475025` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475061` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x401f5f` | FUN_00401f5f | thunk_FUN_00401f5f | — | UNCONDITIONAL_JUMP | No | Yes |
