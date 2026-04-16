# Function: `ov_open_callbacks`

> **Qualified Name:** `VORBISFILE.DLL::ov_open_callbacks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818074` |
| **Signature** | `undefined ov_open_callbacks(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `VORBISFILE.DLL` |
| **Class** | `VORBISFILE.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `ov_open_callbacks` @ `0x5` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x818074\n0x818074"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x818074 | 0x818074 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x85835c, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ov_open_callbacks["ov_open_callbacks"]
    FUN_005024d0_caller["FUN_005024d0"]
    FUN_005024d0_caller --> ov_open_callbacks
    None_callee[""]
    ov_open_callbacks -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005024d0` | `—` | `0x5024d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85835c` | `—` | `0x85835c` | `0x818074` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x502509` | FUN_005024d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85835c` | — | VORBISFILE.DLL::ov_open_callbacks | VORBISFILE.DLL | INDIRECTION | No | Yes |
| `0x5` | — | VORBISFILE.DLL::ov_open_callbacks | VORBISFILE.DLL | COMPUTED_JUMP | No | Yes |

## Class Context: `VORBISFILE.DLL`

```mermaid
classDiagram
    class VORBISFILE_DLL {
        ov_clear()
        ov_read()
        ov_info()
        ov_open_callbacks()
        ov_time_total()
    }
    note "No inheritance relations found"
```

