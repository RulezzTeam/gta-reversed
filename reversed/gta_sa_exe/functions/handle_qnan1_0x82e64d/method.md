# Function: `__handle_qnan1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82e64d` |
| **Signature** | `undefined __handle_qnan1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __handle_qnan1

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x82e64d\n0x82e657"]
    BB1["Block 1\n0x82e681\n0x82e69f"]
    BB2["Block 2\n0x82e659\n0x82e680"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82e64d | 0x82e657 | 0 | 2 |
| 1 | 0x82e681 | 0x82e69f | 1 | 0 |
| 2 | 0x82e659 | 0x82e680 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | double |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82e5af, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    __handle_qnan1["__handle_qnan1"]
    FUN_008232f0_caller["FUN_008232f0"]
    FUN_008232f0_caller --> __handle_qnan1
    FUN_00824acd_caller["FUN_00824acd"]
    FUN_00824acd_caller --> __handle_qnan1
    FUN_008219f0_caller["FUN_008219f0"]
    FUN_008219f0_caller --> __handle_qnan1
    FUN_00823820_caller["FUN_00823820"]
    FUN_00823820_caller --> __handle_qnan1
    __umatherr_callee["__umatherr"]
    __handle_qnan1 -->|"call"| __umatherr_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __handle_qnan1 -->|"call"| FUN_0082b181_callee
    __ctrlfp_callee["__ctrlfp"]
    __handle_qnan1 -->|"call"| __ctrlfp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008232f0` | `—` | `0x8232f0` |
| `FUN_00824acd` | `—` | `0x824acd` |
| `FUN_008219f0` | `—` | `0x8219f0` |
| `FUN_00823820` | `—` | `0x823820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__umatherr` | `—` | `0x82e5af` | `0x82e677` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82e681` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x82e694` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x828ab1` | FUN_008219f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ba82` | FUN_00823820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b39a` | FUN_008232f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824b1c` | FUN_00824acd | — | UNCONDITIONAL_CALL | Yes | Yes |
