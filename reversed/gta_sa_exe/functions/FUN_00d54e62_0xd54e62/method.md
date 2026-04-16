# Function: `FUN_00d54e62`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd54e62` |
| **Signature** | `undefined FUN_00d54e62(void)` |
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
    BB0["Block 0\n0xd54e62\n0xd54e8b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd54e62 | 0xd54e8b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d54e62["FUN_00d54e62"]
    None_callee[""]
    FUN_00d54e62 -->|"call"| None_callee
    None_callee[""]
    FUN_00d54e62 -->|"call"| None_callee
    None_callee[""]
    FUN_00d54e62 -->|"call"| None_callee
    None_callee[""]
    FUN_00d54e62 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd54e76` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd54e76` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd54e80` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd54e80` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd54e53` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
