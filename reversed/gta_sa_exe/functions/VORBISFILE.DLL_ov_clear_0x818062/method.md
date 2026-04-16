# Function: `ov_clear`

> **Qualified Name:** `VORBISFILE.DLL::ov_clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818062` |
| **Signature** | `undefined ov_clear(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `VORBISFILE.DLL` |
| **Class** | `VORBISFILE.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `ov_clear` @ `0x6` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x818062\n0x818062"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x818062 | 0x818062 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858360, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ov_clear["ov_clear"]
    FUN_005023f0_caller["FUN_005023f0"]
    FUN_005023f0_caller --> ov_clear
    None_callee[""]
    ov_clear -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005023f0` | `—` | `0x5023f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858360` | `—` | `0x858360` | `0x818062` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x502423` | FUN_005023f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858360` | — | VORBISFILE.DLL::ov_clear | VORBISFILE.DLL | INDIRECTION | No | Yes |
| `0x6` | — | VORBISFILE.DLL::ov_clear | VORBISFILE.DLL | COMPUTED_JUMP | No | Yes |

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

