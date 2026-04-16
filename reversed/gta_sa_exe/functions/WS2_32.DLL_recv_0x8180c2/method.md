# Function: `recv`

> **Qualified Name:** `WS2_32.DLL::recv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8180c2` |
| **Signature** | `int recv(SOCKET s, char * buf, int len, int flags)` |
| **Return Type** | `int` |
| **Namespace** | `WS2_32.DLL` |
| **Class** | `WS2_32.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `recv` @ `0xc` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | s | typedef SOCKET UINT_PTR | stack[4] |
| 1 | buf | char * | stack[8] |
| 2 | len | int | stack[12] |
| 3 | flags | int | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x8180c2\n0x8180c2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8180c2 | 0x8180c2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `buf` | param | 1 |
| `flags` | param | 1 |
| `iVar1` | local | 1 |
| `len` | param | 1 |
| `s` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | typedef SOCKET UINT_PTR |
| parameter | buf | char * |
| parameter | len | int |
| parameter | flags | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858320, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    recv["recv"]
    None_callee[""]
    recv -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858320` | `—` | `0x858320` | `0x8180c2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59cd2a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858320` | — | WS2_32.DLL::recv | WS2_32.DLL | INDIRECTION | No | Yes |
| `0xc` | — | WS2_32.DLL::recv | WS2_32.DLL | COMPUTED_JUMP | No | Yes |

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

