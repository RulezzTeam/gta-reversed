# Function: `FUN_00789a92`

| Property | Value |
| -------- | ----- |
| **Address** | `0x789a92` |
| **Signature** | `undefined FUN_00789a92(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x789a92\n0x789a9d"]
    BB1["Block 1\n0x789aa9\n0x789b76"]
    BB2["Block 2\n0x789b7f\n0x789b84"]
    BB3["Block 3\n0x789b87\n0x789b87"]
    BB4["Block 4\n0x789b87\n0x789b87"]
    BB5["Block 5\n0x789b89\n0x789b92"]
    BB6["Block 6\n0x789b94\n0x789b9f"]
    BB7["Block 7\n0x789ba1\n0x789ba1"]
    BB8["Block 8\n0x789b78\n0x789b7d"]
    BB9["Block 9\n0x789a9f\n0x789aa4"]
    BB10["Block 10\n0x789ba5\n0x789ba6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x789a92 | 0x789a9d | 0 | 2 |
| 1 | 0x789aa9 | 0x789b76 | 1 | 2 |
| 2 | 0x789b7f | 0x789b84 | 1 | 1 |
| 3 | 0x789b87 | 0x789b87 | 2 | 2 |
| 4 | 0x789b87 | 0x789b87 | 1 | 1 |
| 5 | 0x789b89 | 0x789b92 | 1 | 2 |
| 6 | 0x789b94 | 0x789b9f | 1 | 2 |
| 7 | 0x789ba1 | 0x789ba1 | 1 | 1 |
| 8 | 0x789b78 | 0x789b7d | 1 | 1 |
| 9 | 0x789a9f | 0x789aa4 | 1 | 1 |
| 10 | 0x789ba5 | 0x789ba6 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 17 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784ecf, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784ecf, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784ecf, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784ecf, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784ecf, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784ecf, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784ecf, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784ecf, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x785a61, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00789a92["FUN_00789a92"]
    FUN_0077c7d8_caller["FUN_0077c7d8"]
    FUN_0077c7d8_caller --> FUN_00789a92
    FUN_00784ecf_callee["FUN_00784ecf"]
    FUN_00789a92 -->|"call"| FUN_00784ecf_callee
    FUN_00784ecf_callee["FUN_00784ecf"]
    FUN_00789a92 -->|"call"| FUN_00784ecf_callee
    FUN_00784ecf_callee["FUN_00784ecf"]
    FUN_00789a92 -->|"call"| FUN_00784ecf_callee
    FUN_00784ecf_callee["FUN_00784ecf"]
    FUN_00789a92 -->|"call"| FUN_00784ecf_callee
    FUN_00784ecf_callee["FUN_00784ecf"]
    FUN_00789a92 -->|"call"| FUN_00784ecf_callee
    FUN_00784ecf_callee["FUN_00784ecf"]
    FUN_00789a92 -->|"call"| FUN_00784ecf_callee
    FUN_00784ecf_callee["FUN_00784ecf"]
    FUN_00789a92 -->|"call"| FUN_00784ecf_callee
    FUN_00784ecf_callee["FUN_00784ecf"]
    FUN_00789a92 -->|"call"| FUN_00784ecf_callee
    None_callee[""]
    FUN_00789a92 --->|"indirect"| None_callee
    FUN_00785a61_callee["FUN_00785a61"]
    FUN_00789a92 -->|"call"| FUN_00785a61_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077c7d8` | `—` | `0x77c7d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x789adc` | No | No |  |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x789af2` | No | No |  |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x789b08` | No | No |  |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x789b1b` | No | No |  |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x789b2e` | No | No |  |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x789b41` | No | No |  |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x789b54` | No | No |  |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x789b6a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x789b8d` | Yes | No |  |
| `FUN_00785a61` | `—` | `0x785a61` | `0x789b98` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77c813` | FUN_0077c7d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
