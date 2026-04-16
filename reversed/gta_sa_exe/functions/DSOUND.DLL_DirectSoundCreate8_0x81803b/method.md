# Function: `DirectSoundCreate8`

> **Qualified Name:** `DSOUND.DLL::DirectSoundCreate8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81803b` |
| **Signature** | `undefined DirectSoundCreate8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `DSOUND.DLL` |
| **Class** | `DSOUND.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `DirectSoundCreate8` @ `0xd9` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x81803b\n0x81803b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x81803b | 0x81803b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8e3ecc, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DirectSoundCreate8["DirectSoundCreate8"]
    FUN_00745840_caller["FUN_00745840"]
    FUN_00745840_caller --> DirectSoundCreate8
    None_callee[""]
    DirectSoundCreate8 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00745840` | `—` | `0x745840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3ecc` | `—` | `0x8e3ecc` | `0x81803b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74585a` | FUN_00745840 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3ecc` | — | DSOUND.DLL::DirectSoundCreate8 | DSOUND.DLL | INDIRECTION | No | Yes |
| `0xd9` | — | DSOUND.DLL::DirectSoundCreate8 | DSOUND.DLL | COMPUTED_JUMP | No | Yes |

## Class Context: `DSOUND.DLL`

```mermaid
classDiagram
    class DSOUND_DLL {
        DirectSoundCreate8()
    }
    note "No inheritance relations found"
```

