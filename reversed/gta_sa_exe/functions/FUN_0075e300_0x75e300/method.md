# Function: `FUN_0075e300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e300` |
| **Signature** | `undefined FUN_0075e300(void)` |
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
    BB0["Block 0\n0x75e300\n0x75e30a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75e300 | 0x75e30a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74eb40, 8) |
| call_arg | callee: (ram, 0x74ec00, 8) |
| call_arg | callee: (ram, 0x74eac0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0075e300["FUN_0075e300"]
    FUN_0074eb40_callee["FUN_0074eb40"]
    FUN_0075e300 -->|"call"| FUN_0074eb40_callee
    FUN_0074ec00_callee["FUN_0074ec00"]
    FUN_0075e300 -->|"call"| FUN_0074ec00_callee
    FUN_0074eac0_callee["FUN_0074eac0"]
    FUN_0075e300 -->|"call"| FUN_0074eac0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074eb40` | `—` | `0x74eb40` | `0x75e300` | No | No |  |
| `FUN_0074ec00` | `—` | `0x74ec00` | `0x75e305` | No | No |  |
| `FUN_0074eac0` | `—` | `0x74eac0` | `0x75e30a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74febd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x74eb40` | FUN_0074eb40 | FUN_0075e300 | — | UNCONDITIONAL_CALL | No | Yes |
