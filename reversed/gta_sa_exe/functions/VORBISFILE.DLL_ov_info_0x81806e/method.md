# Function: `ov_info`

> **Qualified Name:** `VORBISFILE.DLL::ov_info`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81806e` |
| **Signature** | `undefined ov_info(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `VORBISFILE.DLL` |
| **Class** | `VORBISFILE.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `ov_info` @ `0xa` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x81806e\n0x81806e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x81806e | 0x81806e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858370, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ov_info["ov_info"]
    FUN_005024d0_caller["FUN_005024d0"]
    FUN_005024d0_caller --> ov_info
    None_callee[""]
    ov_info -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005024d0` | `—` | `0x5024d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858370` | `—` | `0x858370` | `0x81806e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50251b` | FUN_005024d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858370` | — | VORBISFILE.DLL::ov_info | VORBISFILE.DLL | INDIRECTION | No | Yes |
| `0xa` | — | VORBISFILE.DLL::ov_info | VORBISFILE.DLL | COMPUTED_JUMP | No | Yes |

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

