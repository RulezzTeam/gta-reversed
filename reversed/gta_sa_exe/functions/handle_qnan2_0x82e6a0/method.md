# Function: `__handle_qnan2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82e6a0` |
| **Signature** | `undefined __handle_qnan2(void)` |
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
 __handle_qnan2

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x82e6a0\n0x82e6b5"]
    BB1["Block 1\n0x82e6e0\n0x82e6fe"]
    BB2["Block 2\n0x82e6b7\n0x82e6df"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82e6a0 | 0x82e6b5 | 0 | 2 |
| 1 | 0x82e6e0 | 0x82e6fe | 1 | 0 |
| 2 | 0x82e6b7 | 0x82e6df | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | double |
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
    __handle_qnan2["__handle_qnan2"]
    FUN_0082dcea_caller["FUN_0082dcea"]
    FUN_0082dcea_caller --> __handle_qnan2
    FUN_00824bb3_caller["FUN_00824bb3"]
    FUN_00824bb3_caller --> __handle_qnan2
    __umatherr_callee["__umatherr"]
    __handle_qnan2 -->|"call"| __umatherr_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __handle_qnan2 -->|"call"| FUN_0082b181_callee
    __ctrlfp_callee["__ctrlfp"]
    __handle_qnan2 -->|"call"| __ctrlfp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082dcea` | `—` | `0x82dcea` |
| `FUN_00824bb3` | `—` | `0x824bb3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__umatherr` | `—` | `0x82e5af` | `0x82e6d6` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82e6e0` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x82e6f3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x824e47` | FUN_00824bb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82dd49` | FUN_0082dcea | — | UNCONDITIONAL_CALL | Yes | Yes |
