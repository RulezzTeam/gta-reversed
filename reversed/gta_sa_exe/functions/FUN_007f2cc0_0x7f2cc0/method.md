# Function: `FUN_007f2cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2cc0` |
| **Signature** | `undefined FUN_007f2cc0(void)` |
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
    BB0["Block 0\n0x7f2cc0\n0x7f2ce0"]
    BB1["Block 1\n0x7f2ce8\n0x7f2cec"]
    BB2["Block 2\n0x7f2ce2\n0x7f2ce7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2cc0 | 0x7f2ce0 | 0 | 2 |
| 1 | 0x7f2ce8 | 0x7f2cec | 1 | 0 |
| 2 | 0x7f2ce2 | 0x7f2ce7 | 1 | 0 |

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
    FUN_007f2cc0["FUN_007f2cc0"]
    FUN_00746190_caller["FUN_00746190"]
    FUN_00746190_caller --> FUN_007f2cc0
    FUN_00745a80_caller["FUN_00745a80"]
    FUN_00745a80_caller --> FUN_007f2cc0
    FUN_00745920_caller["FUN_00745920"]
    FUN_00745920_caller --> FUN_007f2cc0
    FUN_00745af5_caller["FUN_00745af5"]
    FUN_00745af5_caller --> FUN_007f2cc0
    FUN_00745cc0_caller["FUN_00745cc0"]
    FUN_00745cc0_caller --> FUN_007f2cc0
    FUN_007f2ab0_callee["FUN_007f2ab0"]
    FUN_007f2cc0 -->|"call"| FUN_007f2ab0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00746190` | `—` | `0x746190` |
| `FUN_00745a80` | `—` | `0x745a80` |
| `FUN_00745920` | `—` | `0x745920` |
| `FUN_00745af5` | `—` | `0x745af5` |
| `FUN_00745cc0` | `—` | `0x745cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2ab0` | `—` | `0x7f2ab0` | `0x7f2cd6` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x745a81` | FUN_00745a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746371` | FUN_00746190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745b1e` | FUN_00745af5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74592e` | FUN_00745920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745a70` | thunk_FUN_007f2cc0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x745d4b` | FUN_00745cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745d62` | FUN_00745cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745d84` | FUN_00745cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
