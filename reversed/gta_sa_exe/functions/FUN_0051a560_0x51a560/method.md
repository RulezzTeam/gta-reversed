# Function: `FUN_0051a560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51a560` |
| **Signature** | `undefined FUN_0051a560(void)` |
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
    BB0["Block 0\n0x51a560\n0x51a599"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51a560 | 0x51a599 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x50afa0, 8) |
| call_arg | callee: (ram, 0x5150e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0051a560["FUN_0051a560"]
    FUN_00727140_caller["FUN_00727140"]
    FUN_00727140_caller --> FUN_0051a560
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_0051a560 -->|"call"| FUN_0059bbc0_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_0051a560 -->|"call"| FUN_0059bbc0_callee
    FUN_0050afa0_callee["FUN_0050afa0"]
    FUN_0051a560 -->|"call"| FUN_0050afa0_callee
    FUN_005150e0_callee["FUN_005150e0"]
    FUN_0051a560 -->|"call"| FUN_005150e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00727140` | `—` | `0x727140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x51a570` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x51a57e` | No | No |  |
| `FUN_0050afa0` | `—` | `0x50afa0` | `0x51a587` | No | No |  |
| `FUN_005150e0` | `—` | `0x5150e0` | `0x51a592` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72717a` | FUN_00727140 | — | UNCONDITIONAL_CALL | Yes | Yes |
