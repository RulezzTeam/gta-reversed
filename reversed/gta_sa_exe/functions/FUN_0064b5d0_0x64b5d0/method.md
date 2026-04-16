# Function: `FUN_0064b5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64b5d0` |
| **Signature** | `undefined FUN_0064b5d0(void)` |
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
    BB0["Block 0\n0x64b5d0\n0x64b5d3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64b5d0 | 0x64b5d3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401db5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064b5d0["FUN_0064b5d0"]
    FUN_00650286_caller["FUN_00650286"]
    FUN_00650286_caller --> FUN_0064b5d0
    FUN_0063b540_caller["FUN_0063b540"]
    FUN_0063b540_caller --> FUN_0064b5d0
    FUN_00401db5_callee["FUN_00401db5"]
    FUN_0064b5d0 -->|"call"| FUN_00401db5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00650286` | `—` | `0x650286` |
| `FUN_0063b540` | `—` | `0x63b540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401db5` | `—` | `0x401db5` | `0x64b5d3` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x650383` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b5a8` | FUN_0063b540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86ee20` | — | — | DATA | No | Yes |
| `0x47d993` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489e53` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
