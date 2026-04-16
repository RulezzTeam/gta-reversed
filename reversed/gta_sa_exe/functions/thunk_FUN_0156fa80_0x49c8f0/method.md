# Function: `thunk_FUN_0156fa80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c8f0` |
| **Signature** | `undefined thunk_FUN_0156fa80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156fa80` @ `0x156fa80` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49c8f0\n0x156fab3"]
    BB1["Block 1\n0x156fab5\n0x156fad2"]
    BB2["Block 2\n0x156fad4\n0x156fad8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c8f0 | 0x156fab3 | 0 | 2 |
| 1 | 0x156fab5 | 0x156fad2 | 2 | 2 |
| 2 | 0x156fad4 | 0x156fad8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 1 |
| `pvVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156fa80["thunk_FUN_0156fa80"]
    FUN_0156ddb0_caller["FUN_0156ddb0"]
    FUN_0156ddb0_caller --> thunk_FUN_0156fa80
    operator_new_callee["operator_new"]
    thunk_FUN_0156fa80 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    thunk_FUN_0156fa80 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156ddb0` | `—` | `0x156ddb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x821195` | `0x156fa8e` | No | Yes | operator_new |
| `operator_new` | `—` | `0x821195` | `0x156fa96` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156ddeb` | FUN_0156ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156fa80` | FUN_0156fa80 | thunk_FUN_0156fa80 | — | UNCONDITIONAL_JUMP | No | Yes |
