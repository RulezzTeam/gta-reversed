# Function: `FUN_00832e8e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x832e8e` |
| **Signature** | `undefined FUN_00832e8e(void)` |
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
    BB0["Block 0\n0x832e8e\n0x832e96"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x832e8e | 0x832e96 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8244d1, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00832e8e["FUN_00832e8e"]
    FUN_00827f4b_caller["FUN_00827f4b"]
    FUN_00827f4b_caller --> FUN_00832e8e
    FUN_008290d4_caller["FUN_008290d4"]
    FUN_008290d4_caller --> FUN_00832e8e
    __amsg_exit_callee["__amsg_exit"]
    FUN_00832e8e -->|"call"| __amsg_exit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00827f4b` | `—` | `0x827f4b` |
| `FUN_008290d4` | `—` | `0x8290d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__amsg_exit` | `—` | `0x8244d1` | `0x832e90` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8294e1` | FUN_008290d4 | — | COMPUTED_CALL | Yes | Yes |
| `0x828389` | FUN_00827f4b | — | COMPUTED_CALL | Yes | Yes |
| `0x8283b5` | FUN_00827f4b | — | COMPUTED_CALL | Yes | Yes |
| `0x8283a4` | FUN_00827f4b | — | COMPUTED_CALL | Yes | Yes |
| `0x8e30f0` | — | — | DATA | No | Yes |
| `0x8e30f4` | — | — | DATA | No | Yes |
| `0x8e30f8` | — | — | DATA | No | Yes |
| `0x8e30fc` | — | — | DATA | No | Yes |
| `0x8e3100` | — | — | DATA | No | Yes |
| `0x8e3104` | — | — | DATA | No | Yes |
