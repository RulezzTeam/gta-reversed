# Function: `FUN_01088560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088560` |
| **Signature** | `undefined FUN_01088560(void)` |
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
    BB0["Block 0\n0x1088560\n0x108857b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088560 | 0x108857b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1088030, 8) |
| call_arg | callee: (ram, 0x10892d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01088560["FUN_01088560"]
    FUN_01088470_caller["FUN_01088470"]
    FUN_01088470_caller --> FUN_01088560
    FUN_01088030_callee["FUN_01088030"]
    FUN_01088560 -->|"call"| FUN_01088030_callee
    FUN_010892d0_callee["FUN_010892d0"]
    FUN_01088560 -->|"call"| FUN_010892d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088470` | `—` | `0x1088470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01088030` | `—` | `0x1088030` | `0x1088564` | No | No |  |
| `FUN_010892d0` | `—` | `0x10892d0` | `0x108856a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088517` | FUN_01088470 | — | UNCONDITIONAL_CALL | Yes | Yes |
