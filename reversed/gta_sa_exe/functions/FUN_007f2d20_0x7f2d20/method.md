# Function: `FUN_007f2d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2d20` |
| **Signature** | `undefined FUN_007f2d20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2d20\n0x7f2d40"]
    BB1["Block 1\n0x7f2d48\n0x7f2d4c"]
    BB2["Block 2\n0x7f2d42\n0x7f2d47"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2d20 | 0x7f2d40 | 0 | 2 |
| 1 | 0x7f2d48 | 0x7f2d4c | 1 | 0 |
| 2 | 0x7f2d42 | 0x7f2d47 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uStack_4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2ab0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f2d20["FUN_007f2d20"]
    FUN_0072fc70_caller["FUN_0072fc70"]
    FUN_0072fc70_caller --> FUN_007f2d20
    FUN_00745dc0_caller["FUN_00745dc0"]
    FUN_00745dc0_caller --> FUN_007f2d20
    FUN_00745cc0_caller["FUN_00745cc0"]
    FUN_00745cc0_caller --> FUN_007f2d20
    FUN_007f2ab0_callee["FUN_007f2ab0"]
    FUN_007f2d20 -->|"call"| FUN_007f2ab0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072fc70` | `—` | `0x72fc70` |
| `FUN_00745dc0` | `—` | `0x745dc0` |
| `FUN_00745cc0` | `—` | `0x745cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2ab0` | `—` | `0x7f2ab0` | `0x7f2d36` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72fc82` | FUN_0072fc70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745d97` | FUN_00745cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745e29` | FUN_00745dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
