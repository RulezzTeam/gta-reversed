# Function: `DirectDrawCreateEx`

> **Qualified Name:** `DDRAW.DLL::DirectDrawCreateEx`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81805c` |
| **Signature** | `undefined DirectDrawCreateEx(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `DDRAW.DLL` |
| **Class** | `DDRAW.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `DirectDrawCreateEx` @ `0xda` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x81805c\n0x81805c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x81805c | 0x81805c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8e3ebc, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DirectDrawCreateEx["DirectDrawCreateEx"]
    FUN_007455e0_caller["FUN_007455e0"]
    FUN_007455e0_caller --> DirectDrawCreateEx
    None_callee[""]
    DirectDrawCreateEx -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007455e0` | `—` | `0x7455e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3ebc` | `—` | `0x8e3ebc` | `0x81805c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7455f1` | FUN_007455e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3ebc` | — | DDRAW.DLL::DirectDrawCreateEx | DDRAW.DLL | INDIRECTION | No | Yes |
| `0xda` | — | DDRAW.DLL::DirectDrawCreateEx | DDRAW.DLL | COMPUTED_JUMP | No | Yes |

## Class Context: `DDRAW.DLL`

```mermaid
classDiagram
    class DDRAW_DLL {
        DirectDrawCreateEx()
    }
    note "No inheritance relations found"
```

