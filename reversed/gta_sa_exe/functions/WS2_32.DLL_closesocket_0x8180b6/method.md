# Function: `closesocket`

> **Qualified Name:** `WS2_32.DLL::closesocket`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8180b6` |
| **Signature** | `int closesocket(SOCKET s)` |
| **Return Type** | `int` |
| **Namespace** | `WS2_32.DLL` |
| **Class** | `WS2_32.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `closesocket` @ `0xe` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | s | typedef SOCKET UINT_PTR | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x8180b6\n0x8180b6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8180b6 | 0x8180b6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `s` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | typedef SOCKET UINT_PTR |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858328, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    closesocket["closesocket"]
    None_callee[""]
    closesocket -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858328` | `—` | `0x858328` | `0x8180b6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ccc5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858328` | — | WS2_32.DLL::closesocket | WS2_32.DLL | INDIRECTION | No | Yes |
| `0xe` | — | WS2_32.DLL::closesocket | WS2_32.DLL | COMPUTED_JUMP | No | Yes |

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

