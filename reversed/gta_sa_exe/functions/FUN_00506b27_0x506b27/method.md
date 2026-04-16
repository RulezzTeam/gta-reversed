# Function: `FUN_00506b27`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506b27` |
| **Signature** | `undefined FUN_00506b27(void)` |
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
    BB0["Block 0\n0x506b27\n0x506b8b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506b27 | 0x506b8b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pvStack_4` | local | 4 |
| `uStack00000004` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4f2b80, 8) |
| call_arg | callee: (ram, 0x4f2b80, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506b27["FUN_00506b27"]
    FUN_00401533_caller["FUN_00401533"]
    FUN_00401533_caller --> FUN_00506b27
    FUN_004f2b80_callee["FUN_004f2b80"]
    FUN_00506b27 -->|"call"| FUN_004f2b80_callee
    FUN_004f2b80_callee["FUN_004f2b80"]
    FUN_00506b27 -->|"call"| FUN_004f2b80_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_00506b27 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401533` | `—` | `0x401533` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f2b80` | `—` | `0x4f2b80` | `0x506b51` | No | No |  |
| `FUN_004f2b80` | `—` | `0x4f2b80` | `0x506b61` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x506b77` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401545` | FUN_00401533 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00506b27 | — | READ | Yes | Yes |
