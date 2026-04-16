# Function: `connect`

> **Qualified Name:** `WS2_32.DLL::connect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81809e` |
| **Signature** | `int connect(SOCKET s, sockaddr * name, int namelen)` |
| **Return Type** | `int` |
| **Namespace** | `WS2_32.DLL` |
| **Class** | `WS2_32.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `connect` @ `0x11` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | s | typedef SOCKET UINT_PTR | stack[4] |
| 1 | name | sockaddr * | stack[8] |
| 2 | namelen | int | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x81809e\n0x81809e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x81809e | 0x81809e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `name` | param | 1 |
| `namelen` | param | 1 |
| `s` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | typedef SOCKET UINT_PTR |
| parameter | name | sockaddr * |
| parameter | namelen | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858334, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    connect["connect"]
    None_callee[""]
    connect -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858334` | `—` | `0x858334` | `0x81809e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ccad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858334` | — | WS2_32.DLL::connect | WS2_32.DLL | INDIRECTION | No | Yes |
| `0x11` | — | WS2_32.DLL::connect | WS2_32.DLL | COMPUTED_JUMP | No | Yes |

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

