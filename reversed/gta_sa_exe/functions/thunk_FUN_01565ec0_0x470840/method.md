# Function: `thunk_FUN_01565ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x470840` |
| **Signature** | `undefined thunk_FUN_01565ec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565ec0` @ `0x1565ec0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x470840\n0x1565ed8"]
    BB1["Block 1\n0x1565edf\n0x1565f06"]
    BB2["Block 2\n0x1565eda\n0x1565edc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x470840 | 0x1565ed8 | 0 | 2 |
| 1 | 0x1565edf | 0x1565f06 | 1 | 0 |
| 2 | 0x1565eda | 0x1565edc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar3` | local | 1 |
| `pvVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464ff0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565ec0["thunk_FUN_01565ec0"]
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> thunk_FUN_01565ec0
    FUN_00464ff0_callee["FUN_00464ff0"]
    thunk_FUN_01565ec0 -->|"call"| FUN_00464ff0_callee
    operator_new_callee["operator_new"]
    thunk_FUN_01565ec0 -->|"call"| operator_new_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    thunk_FUN_01565ec0 -->|"call"| FUN_007ec9d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464ff0` | `—` | `0x464ff0` | `0x1565ece` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x1565eed` | No | Yes | operator_new |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x1565efa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40cab3` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565ec0` | FUN_01565ec0 | thunk_FUN_01565ec0 | — | UNCONDITIONAL_JUMP | No | Yes |
