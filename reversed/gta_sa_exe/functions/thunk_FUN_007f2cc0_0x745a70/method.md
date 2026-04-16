# Function: `thunk_FUN_007f2cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745a70` |
| **Signature** | `undefined thunk_FUN_007f2cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007f2cc0` @ `0x7f2cc0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x745a70\n0x7f2ce0"]
    BB1["Block 1\n0x7f2ce8\n0x7f2cec"]
    BB2["Block 2\n0x7f2ce2\n0x7f2ce7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745a70 | 0x7f2ce0 | 0 | 2 |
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
    thunk_FUN_007f2cc0["thunk_FUN_007f2cc0"]
    FUN_0057cd50_caller["FUN_0057cd50"]
    FUN_0057cd50_caller --> thunk_FUN_007f2cc0
    FUN_007f2ab0_callee["FUN_007f2ab0"]
    thunk_FUN_007f2cc0 -->|"call"| FUN_007f2ab0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057cd50` | `—` | `0x57cd50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2ab0` | `—` | `0x7f2ab0` | `0x7f2cd6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57cfdf` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d047` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7f2cc0` | FUN_007f2cc0 | thunk_FUN_007f2cc0 | — | UNCONDITIONAL_JUMP | No | Yes |
