# Function: `FUN_0040a411`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a411` |
| **Signature** | `undefined FUN_0040a411(void)` |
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
    BB0["Block 0\n0x40a411\n0x40a417"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a411 | 0x40a417 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6df3d9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a411["FUN_0040a411"]
    FUN_006df3d0_caller["FUN_006df3d0"]
    FUN_006df3d0_caller --> FUN_0040a411
    FUN_006df3d9_callee["FUN_006df3d9"]
    FUN_0040a411 -->|"call"| FUN_006df3d9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006df3d0` | `—` | `0x6df3d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006df3d9` | `—` | `0x6df3d9` | `0x40a417` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6df3d4` | FUN_006df3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
