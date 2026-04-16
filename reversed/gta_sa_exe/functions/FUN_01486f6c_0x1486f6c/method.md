# Function: `FUN_01486f6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1486f6c` |
| **Signature** | `undefined FUN_01486f6c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1486f6c\n0x1486f9b"]
    BB1["Block 1\n0x1486f9d\n0x1486fae"]
    BB2["Block 2\n0x1486fb0\n0x1486fb6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1486f6c | 0x1486f9b | 0 | 2 |
| 1 | 0x1486f9d | 0x1486fae | 1 | 1 |
| 2 | 0x1486fb0 | 0x1486fb6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011010, 4) |
| call_arg | callee: (ram, 0x1486ebc, 8) |
| global_write | addr: (unique, 0x10000037, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01486f6c["FUN_01486f6c"]
    FUN_0148831c_caller["FUN_0148831c"]
    FUN_0148831c_caller --> FUN_01486f6c
    FUN_01486fbc_caller["FUN_01486fbc"]
    FUN_01486fbc_caller --> FUN_01486f6c
    FUN_0148880c_caller["FUN_0148880c"]
    FUN_0148880c_caller --> FUN_01486f6c
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> FUN_01486f6c
    None_callee[""]
    FUN_01486f6c --->|"indirect"| None_callee
    Close_callee["Close"]
    FUN_01486f6c -->|"call"| Close_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148831c` | `—` | `0x148831c` |
| `FUN_01486fbc` | `—` | `0x1486fbc` |
| `FUN_0148880c` | `—` | `0x148880c` |
| `FUN_014865ac` | `—` | `0x14865ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011010, 4)` | `—` | `(ram, 0x10011010, 4)` | `0x1486f8e` | Yes | No |  |
| `Close` | `ATL::CRegKey` | `0x1486ebc` | `0x1486fa0` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1486962` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486a5a` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486a78` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486b3e` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486fe8` | FUN_01486fbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148864b` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488714` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488843` | FUN_0148880c | — | UNCONDITIONAL_CALL | Yes | Yes |
