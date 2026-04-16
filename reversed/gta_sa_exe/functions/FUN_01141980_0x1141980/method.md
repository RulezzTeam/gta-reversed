# Function: `FUN_01141980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1141980` |
| **Signature** | `undefined FUN_01141980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1141980\n0x114199f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1141980 | 0x114199f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01141980["FUN_01141980"]
    FUN_01087260_caller["FUN_01087260"]
    FUN_01087260_caller --> FUN_01141980
    FUN_015700d0_caller["FUN_015700d0"]
    FUN_015700d0_caller --> FUN_01141980
    FUN_01087200_caller["FUN_01087200"]
    FUN_01087200_caller --> FUN_01141980
    FUN_0156c2c0_caller["FUN_0156c2c0"]
    FUN_0156c2c0_caller --> FUN_01141980
    None_callee[""]
    FUN_01141980 -->|"call"| None_callee
    None_callee[""]
    FUN_01141980 -->|"call"| None_callee
    None_callee[""]
    FUN_01141980 -->|"call"| None_callee
    None_callee[""]
    FUN_01141980 -->|"call"| None_callee
    None_callee[""]
    FUN_01141980 -->|"call"| None_callee
    None_callee[""]
    FUN_01141980 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01087260` | `—` | `0x1087260` |
| `FUN_015700d0` | `—` | `0x15700d0` |
| `FUN_01087200` | `—` | `0x1087200` |
| `FUN_0156c2c0` | `—` | `0x156c2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1141980` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1141980` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1141983` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1141983` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x114199c` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x114199c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1087228` | FUN_01087200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1087283` | FUN_01087260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15700e9` | FUN_015700d0 | — | COMPUTED_CALL | Yes | Yes |
| `0x1564b61` | FUN_01564a90 | — | DATA | No | Yes |
| `0x156cdf7` | FUN_0156cd80 | — | DATA | No | Yes |
| `0x156c38a` | FUN_0156c2c0 | — | DATA | No | Yes |
| `0x156c3f8` | FUN_0156c2c0 | — | DATA | No | Yes |
| `0x156c435` | FUN_0156c2c0 | — | DATA | No | Yes |
| `0x156c43f` | FUN_0156c2c0 | — | COMPUTED_CALL | Yes | Yes |
| `0x156c463` | FUN_0156c2c0 | — | COMPUTED_CALL | Yes | Yes |
