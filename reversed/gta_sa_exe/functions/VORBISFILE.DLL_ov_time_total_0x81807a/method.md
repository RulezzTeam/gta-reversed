# Function: `ov_time_total`

> **Qualified Name:** `VORBISFILE.DLL::ov_time_total`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81807a` |
| **Signature** | `undefined ov_time_total(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `VORBISFILE.DLL` |
| **Class** | `VORBISFILE.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `ov_time_total` @ `0x7` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x81807a\n0x81807a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x81807a | 0x81807a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858364, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ov_time_total["ov_time_total"]
    None_callee[""]
    ov_time_total -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858364` | `—` | `0x858364` | `0x81807a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x502623` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858364` | — | VORBISFILE.DLL::ov_time_total | VORBISFILE.DLL | INDIRECTION | No | Yes |
| `0x7` | — | VORBISFILE.DLL::ov_time_total | VORBISFILE.DLL | COMPUTED_JUMP | No | Yes |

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

