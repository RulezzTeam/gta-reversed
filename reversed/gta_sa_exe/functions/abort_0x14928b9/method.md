# Function: `_abort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14928b9` |
| **Signature** | `void _abort(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | Yes |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _abort

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14928b9\n0x14928cb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14928b9 | 0x14928cb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1491af4, 8) |
| call_arg | callee: (ram, 0x14935ca, 8) |
| call_arg | callee: (ram, 0x148fb67, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _abort["_abort"]
    FUN_0148f9b2_caller["FUN_0148f9b2"]
    FUN_0148f9b2_caller --> _abort
    __NMSG_WRITE_callee["__NMSG_WRITE"]
    _abort -->|"call"| __NMSG_WRITE_callee
    _raise_callee["_raise"]
    _abort -->|"call"| _raise_callee
    __exit_callee["__exit"]
    _abort -->|"call"| __exit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148f9b2` | `—` | `0x148f9b2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__NMSG_WRITE` | `—` | `0x1491af4` | `0x14928bb` | No | No |  |
| `_raise` | `—` | `0x14935ca` | `0x14928c2` | No | No |  |
| `__exit` | `—` | `0x148fb67` | `0x14928cb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f9da` | FUN_0148f9b2 | — | UNCONDITIONAL_CALL | Yes | Yes |
