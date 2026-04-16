# Function: `FUN_004f3050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3050` |
| **Signature** | `undefined FUN_004f3050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3050\n0x4f305e"]
    BB1["Block 1\n0x4f3067\n0x4f308d"]
    BB2["Block 2\n0x4f3097\n0x4f30e2"]
    BB3["Block 3\n0x4f308f\n0x4f3094"]
    BB4["Block 4\n0x4f3060\n0x4f3064"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3050 | 0x4f305e | 0 | 2 |
| 1 | 0x4f3067 | 0x4f308d | 1 | 2 |
| 2 | 0x4f3097 | 0x4f30e2 | 1 | 0 |
| 3 | 0x4f308f | 0x4f3094 | 1 | 0 |
| 4 | 0x4f3060 | 0x4f3064 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x538860, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821195, 8) |
| call_arg | callee: (ram, 0x538990, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f3050["FUN_004f3050"]
    FUN_004f35f0_caller["FUN_004f35f0"]
    FUN_004f35f0_caller --> FUN_004f3050
    FUN_00538860_callee["FUN_00538860"]
    FUN_004f3050 -->|"call"| FUN_00538860_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_004f3050 -->|"call"| thunk_FUN_008232d8_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_004f3050 -->|"call"| FUN_005387d0_callee
    operator_new_callee["operator_new"]
    FUN_004f3050 -->|"call"| operator_new_callee
    FUN_00538990_callee["FUN_00538990"]
    FUN_004f3050 -->|"call"| FUN_00538990_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_004f3050 -->|"call"| FUN_00538950_callee
    _fclose_callee["_fclose"]
    FUN_004f3050 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f35f0` | `—` | `0x4f35f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538860` | `—` | `0x538860` | `0x4f3068` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x4f3077` | No | Yes | FUN_008232d8 |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x4f3083` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x4f30a6` | No | Yes | operator_new |
| `FUN_00538990` | `—` | `0x538990` | `0x4f30b6` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x4f30c4` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x4f30ca` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f365b` | FUN_004f35f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
