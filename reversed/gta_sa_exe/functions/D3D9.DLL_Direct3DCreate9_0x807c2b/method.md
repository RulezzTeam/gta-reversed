# Function: `Direct3DCreate9`

> **Qualified Name:** `D3D9.DLL::Direct3DCreate9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x807c2b` |
| **Signature** | `undefined Direct3DCreate9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `D3D9.DLL` |
| **Class** | `D3D9.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `Direct3DCreate9` @ `0xd7` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x807c2b\n0x807c2b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x807c2b | 0x807c2b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8e3ed4, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Direct3DCreate9["Direct3DCreate9"]
    FUN_007460a0_caller["FUN_007460a0"]
    FUN_007460a0_caller --> Direct3DCreate9
    None_callee[""]
    Direct3DCreate9 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007460a0` | `—` | `0x7460a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3ed4` | `—` | `0x8e3ed4` | `0x807c2b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7460a9` | FUN_007460a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f630b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3ed4` | — | D3D9.DLL::Direct3DCreate9 | D3D9.DLL | INDIRECTION | No | Yes |
| `0xd7` | — | D3D9.DLL::Direct3DCreate9 | D3D9.DLL | COMPUTED_JUMP | No | Yes |

## Class Context: `D3D9.DLL`

```mermaid
classDiagram
    class D3D9_DLL {
        Direct3DCreate9()
    }
    note "No inheritance relations found"
```

