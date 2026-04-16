# Function: `FUN_007f5cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5cb0` |
| **Signature** | `undefined FUN_007f5cb0(void)` |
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
    BB0["Block 0\n0x7f5cb0\n0x7f5d16"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5cb0 | 0x7f5d16 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f5d20, 8) |
| call_arg | callee: (ram, 0x801980, 8) |
| call_arg | callee: (ram, 0x801980, 8) |
| call_arg | callee: (ram, 0x801980, 8) |
| call_arg | callee: (ram, 0x801980, 8) |
| call_arg | callee: (ram, 0x7f5940, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f5cb0["FUN_007f5cb0"]
    FUN_007f5d20_callee["FUN_007f5d20"]
    FUN_007f5cb0 -->|"call"| FUN_007f5d20_callee
    FUN_00801980_callee["FUN_00801980"]
    FUN_007f5cb0 -->|"call"| FUN_00801980_callee
    FUN_00801980_callee["FUN_00801980"]
    FUN_007f5cb0 -->|"call"| FUN_00801980_callee
    FUN_00801980_callee["FUN_00801980"]
    FUN_007f5cb0 -->|"call"| FUN_00801980_callee
    FUN_00801980_callee["FUN_00801980"]
    FUN_007f5cb0 -->|"call"| FUN_00801980_callee
    FUN_007f5940_callee["FUN_007f5940"]
    FUN_007f5cb0 -->|"call"| FUN_007f5940_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f5d20` | `—` | `0x7f5d20` | `0x7f5cb0` | No | No |  |
| `FUN_00801980` | `—` | `0x801980` | `0x7f5cc0` | No | No |  |
| `FUN_00801980` | `—` | `0x801980` | `0x7f5cd5` | No | No |  |
| `FUN_00801980` | `—` | `0x801980` | `0x7f5cea` | No | No |  |
| `FUN_00801980` | `—` | `0x801980` | `0x7f5cff` | No | No |  |
| `FUN_007f5940` | `—` | `0x7f5940` | `0x7f5d0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f6858` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7f5d20` | FUN_007f5d20 | FUN_007f5cb0 | — | UNCONDITIONAL_CALL | No | Yes |
