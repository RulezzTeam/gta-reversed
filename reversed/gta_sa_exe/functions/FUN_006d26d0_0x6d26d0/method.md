# Function: `FUN_006d26d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d26d0` |
| **Signature** | `undefined FUN_006d26d0(void)` |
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
    BB0["Block 0\n0x6d26d0\n0x6d26f9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d26d0 | 0x6d26f9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d26d0["FUN_006d26d0"]
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006d26d0 -->|"call"| FUN_007f1200_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_006d26d0 -->|"call"| FUN_007f0dc0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6d26e1` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x6d26ed` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d39bf` | FUN_006d3853 | — | DATA | No | Yes |
| `0x6d2727` | FUN_006d271a | — | DATA | No | Yes |
| `0x6dfb36` | FUN_006dfa20 | — | DATA | No | Yes |
| `0x6d26e7` | FUN_006d26d0 | — | DATA | No | Yes |
