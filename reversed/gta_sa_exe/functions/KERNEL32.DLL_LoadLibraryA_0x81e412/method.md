# Function: `LoadLibraryA`

> **Qualified Name:** `KERNEL32.DLL::LoadLibraryA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81e412` |
| **Signature** | `HMODULE LoadLibraryA(LPCSTR lpLibFileName)` |
| **Return Type** | `typedef HMODULE HINSTANCE` |
| **Namespace** | `KERNEL32.DLL` |
| **Class** | `KERNEL32.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `LoadLibraryA` @ `0x28` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | lpLibFileName | typedef LPCSTR CHAR * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x81e412\n0x81e412"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x81e412 | 0x81e412 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `lpLibFileName` | param | 1 |
| `pHVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | lpLibFileName | typedef LPCSTR CHAR * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858070, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    LoadLibraryA["LoadLibraryA"]
    FUN_004033f5_caller["FUN_004033f5"]
    FUN_004033f5_caller --> LoadLibraryA
    None_callee[""]
    LoadLibraryA -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004033f5` | `—` | `0x4033f5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858070` | `—` | `0x858070` | `0x81e412` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40344e` | FUN_004033f5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403473` | FUN_004033f5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402eae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402ff3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858070` | — | KERNEL32.DLL::LoadLibraryA | KERNEL32.DLL | INDIRECTION | No | Yes |
| `0x28` | — | KERNEL32.DLL::LoadLibraryA | KERNEL32.DLL | COMPUTED_JUMP | No | Yes |

## Class Context: `KERNEL32.DLL`

```mermaid
classDiagram
    class KERNEL32_DLL {
        GetModuleHandleA()
        GetProcAddress()
        LoadLibraryA()
        RtlUnwind()
    }
    note "No inheritance relations found"
```

