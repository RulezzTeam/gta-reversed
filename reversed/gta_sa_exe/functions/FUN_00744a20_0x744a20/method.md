# Function: `FUN_00744a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744a20` |
| **Signature** | `undefined FUN_00744a20(void)` |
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
    BB0["Block 0\n0x744a20\n0x744a40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744a20 | 0x744a40 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6194c0, 8) |
| call_arg | callee: (ram, 0x6194c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00744a20["FUN_00744a20"]
    FUN_006194c0_callee["FUN_006194c0"]
    FUN_00744a20 -->|"call"| FUN_006194c0_callee
    FUN_006194c0_callee["FUN_006194c0"]
    FUN_00744a20 -->|"call"| FUN_006194c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006194c0` | `—` | `0x6194c0` | `0x744a27` | No | No |  |
| `FUN_006194c0` | `—` | `0x6194c0` | `0x744a33` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ecad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x744880` | — | FUN_00744a20 | — | DATA | Yes | Yes |
