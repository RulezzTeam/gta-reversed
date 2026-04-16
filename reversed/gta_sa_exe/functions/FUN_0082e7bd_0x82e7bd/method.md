# Function: `FUN_0082e7bd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82e7bd` |
| **Signature** | `undefined FUN_0082e7bd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x82e7bd\n0x82e7ec"]
    BB1["Block 1\n0x82e7ee\n0x82e81f"]
    BB2["Block 2\n0x82e822\n0x82e834"]
    BB3["Block 3\n0x82e836\n0x82e838"]
    BB4["Block 4\n0x82e862\n0x82e87b"]
    BB5["Block 5\n0x82e83a\n0x82e860"]
    BB6["Block 6\n0x82e87c\n0x82e88b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82e7bd | 0x82e7ec | 0 | 2 |
| 1 | 0x82e7ee | 0x82e81f | 1 | 1 |
| 2 | 0x82e822 | 0x82e834 | 2 | 2 |
| 3 | 0x82e836 | 0x82e838 | 1 | 2 |
| 4 | 0x82e862 | 0x82e87b | 2 | 1 |
| 5 | 0x82e83a | 0x82e860 | 1 | 1 |
| 6 | 0x82e87c | 0x82e88b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 3 |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 8 |
| `param_6` | param | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined8 |
| parameter | param_4 | undefined8 |
| parameter | param_5 | double |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82e318, 8) |
| call_arg | callee: (ram, 0x82e073, 8) |
| call_arg | callee: (ram, 0x82e582, 8) |
| call_arg | callee: (ram, 0x82e5af, 8) |
| call_arg | callee: (ram, 0x82e53a, 8) |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0082e7bd["FUN_0082e7bd"]
    FUN_0082dcea_caller["FUN_0082dcea"]
    FUN_0082dcea_caller --> FUN_0082e7bd
    FUN_00824bb3_caller["FUN_00824bb3"]
    FUN_00824bb3_caller --> FUN_0082e7bd
    FUN_0082e318_callee["FUN_0082e318"]
    FUN_0082e7bd -->|"call"| FUN_0082e318_callee
    __raise_exc_callee["__raise_exc"]
    FUN_0082e7bd -->|"call"| __raise_exc_callee
    __errcode_callee["__errcode"]
    FUN_0082e7bd -->|"call"| __errcode_callee
    __umatherr_callee["__umatherr"]
    FUN_0082e7bd -->|"call"| __umatherr_callee
    __set_errno_from_matherr_callee["__set_errno_from_matherr"]
    FUN_0082e7bd -->|"call"| __set_errno_from_matherr_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_0082e7bd -->|"call"| __ctrlfp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082dcea` | `—` | `0x82dcea` |
| `FUN_00824bb3` | `—` | `0x824bb3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082e318` | `—` | `0x82e318` | `0x82e7e2` | No | No |  |
| `__raise_exc` | `—` | `0x82e073` | `0x82e81a` | No | No |  |
| `__errcode` | `—` | `0x82e582` | `0x82e825` | No | No |  |
| `__umatherr` | `—` | `0x82e5af` | `0x82e858` | No | No |  |
| `__set_errno_from_matherr` | `—` | `0x82e53a` | `0x82e863` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x82e872` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x824e18` | FUN_00824bb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82dea7` | FUN_0082dcea | — | UNCONDITIONAL_CALL | Yes | Yes |
