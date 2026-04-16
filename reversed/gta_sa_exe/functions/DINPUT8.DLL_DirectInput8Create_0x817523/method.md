# Function: `DirectInput8Create`

> **Qualified Name:** `DINPUT8.DLL::DirectInput8Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817523` |
| **Signature** | `undefined DirectInput8Create(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `DINPUT8.DLL` |
| **Class** | `DINPUT8.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `DirectInput8Create` @ `0xd8` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x817523\n0x817523"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x817523 | 0x817523 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8e3ec4, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DirectInput8Create["DirectInput8Create"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> DirectInput8Create
    None_callee[""]
    DirectInput8Create -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3ec4` | `—` | `0x8e3ec4` | `0x817523` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748801` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3ec4` | — | DINPUT8.DLL::DirectInput8Create | DINPUT8.DLL | INDIRECTION | No | Yes |
| `0xd8` | — | DINPUT8.DLL::DirectInput8Create | DINPUT8.DLL | COMPUTED_JUMP | No | Yes |

## Class Context: `DINPUT8.DLL`

```mermaid
classDiagram
    class DINPUT8_DLL {
        DirectInput8Create()
    }
    note "No inheritance relations found"
```

