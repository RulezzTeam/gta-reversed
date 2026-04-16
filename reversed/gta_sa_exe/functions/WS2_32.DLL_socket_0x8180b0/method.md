# Function: `socket`

> **Qualified Name:** `WS2_32.DLL::socket`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8180b0` |
| **Signature** | `SOCKET socket(int af, int type, int protocol)` |
| **Return Type** | `typedef SOCKET UINT_PTR` |
| **Namespace** | `WS2_32.DLL` |
| **Class** | `WS2_32.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `socket` @ `0x15` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | af | int | stack[4] |
| 1 | type | int | stack[8] |
| 2 | protocol | int | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x8180b0\n0x8180b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8180b0 | 0x8180b0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `SVar1` | local | 1 |
| `af` | param | 1 |
| `protocol` | param | 1 |
| `type` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | af | int |
| parameter | type | int |
| parameter | protocol | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858344, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    socket["socket"]
    None_callee[""]
    socket -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858344` | `—` | `0x858344` | `0x8180b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59cc7a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858344` | — | WS2_32.DLL::socket | WS2_32.DLL | INDIRECTION | No | Yes |
| `0x15` | — | WS2_32.DLL::socket | WS2_32.DLL | COMPUTED_JUMP | No | Yes |

## Class Context: `WS2_32.DLL`

```mermaid
classDiagram
    class WS2_32_DLL {
        connect()
        inet_addr()
        htons()
        socket()
        closesocket()
    }
    note "No inheritance relations found"
```

