# Function: `ov_time_tell`

> **Qualified Name:** `VORBISFILE.DLL::ov_time_tell`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818080` |
| **Signature** | `undefined ov_time_tell(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `VORBISFILE.DLL` |
| **Class** | `VORBISFILE.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `ov_time_tell` @ `0x8` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x818080\n0x818080"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x818080 | 0x818080 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858368, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ov_time_tell["ov_time_tell"]
    None_callee[""]
    ov_time_tell -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858368` | `—` | `0x858368` | `0x818080` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x502651` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858368` | — | VORBISFILE.DLL::ov_time_tell | VORBISFILE.DLL | INDIRECTION | No | Yes |
| `0x8` | — | VORBISFILE.DLL::ov_time_tell | VORBISFILE.DLL | COMPUTED_JUMP | No | Yes |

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

