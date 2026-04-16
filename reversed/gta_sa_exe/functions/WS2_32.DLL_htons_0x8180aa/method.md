# Function: `htons`

> **Qualified Name:** `WS2_32.DLL::htons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8180aa` |
| **Signature** | `u_short htons(u_short hostshort)` |
| **Return Type** | `typedef u_short ushort` |
| **Namespace** | `WS2_32.DLL` |
| **Class** | `WS2_32.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `htons` @ `0xf` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | hostshort | typedef u_short ushort | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x8180aa\n0x8180aa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8180aa | 0x8180aa | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `hostshort` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hostshort | typedef u_short ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x85832c, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    htons["htons"]
    None_callee[""]
    htons -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85832c` | `—` | `0x85832c` | `0x8180aa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59cc8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85832c` | — | WS2_32.DLL::htons | WS2_32.DLL | INDIRECTION | No | Yes |
| `0xf` | — | WS2_32.DLL::htons | WS2_32.DLL | COMPUTED_JUMP | No | Yes |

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

