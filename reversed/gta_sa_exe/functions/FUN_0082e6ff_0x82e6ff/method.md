# Function: `FUN_0082e6ff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82e6ff` |
| **Signature** | `undefined FUN_0082e6ff(void)` |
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
    BB0["Block 0\n0x82e6ff\n0x82e72e"]
    BB1["Block 1\n0x82e730\n0x82e751"]
    BB2["Block 2\n0x82e754\n0x82e766"]
    BB3["Block 3\n0x82e768\n0x82e76a"]
    BB4["Block 4\n0x82e793\n0x82e7ac"]
    BB5["Block 5\n0x82e76c\n0x82e791"]
    BB6["Block 6\n0x82e7ad\n0x82e7bc"]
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
| 0 | 0x82e6ff | 0x82e72e | 0 | 2 |
| 1 | 0x82e730 | 0x82e751 | 1 | 1 |
| 2 | 0x82e754 | 0x82e766 | 2 | 2 |
| 3 | 0x82e768 | 0x82e76a | 1 | 2 |
| 4 | 0x82e793 | 0x82e7ac | 2 | 1 |
| 5 | 0x82e76c | 0x82e791 | 1 | 1 |
| 6 | 0x82e7ad | 0x82e7bc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 3 |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 8 |
| `param_5` | param | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined8 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | double |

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
    FUN_0082e6ff["FUN_0082e6ff"]
    FUN_008232f0_caller["FUN_008232f0"]
    FUN_008232f0_caller --> FUN_0082e6ff
    FUN_00824acd_caller["FUN_00824acd"]
    FUN_00824acd_caller --> FUN_0082e6ff
    FUN_008219f0_caller["FUN_008219f0"]
    FUN_008219f0_caller --> FUN_0082e6ff
    FUN_00823820_caller["FUN_00823820"]
    FUN_00823820_caller --> FUN_0082e6ff
    FUN_0082e318_callee["FUN_0082e318"]
    FUN_0082e6ff -->|"call"| FUN_0082e318_callee
    __raise_exc_callee["__raise_exc"]
    FUN_0082e6ff -->|"call"| __raise_exc_callee
    __errcode_callee["__errcode"]
    FUN_0082e6ff -->|"call"| __errcode_callee
    __umatherr_callee["__umatherr"]
    FUN_0082e6ff -->|"call"| __umatherr_callee
    __set_errno_from_matherr_callee["__set_errno_from_matherr"]
    FUN_0082e6ff -->|"call"| __set_errno_from_matherr_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_0082e6ff -->|"call"| __ctrlfp_callee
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
| `FUN_0082e318` | `—` | `0x82e318` | `0x82e724` | No | No |  |
| `__raise_exc` | `—` | `0x82e073` | `0x82e74c` | No | No |  |
| `__errcode` | `—` | `0x82e582` | `0x82e757` | No | No |  |
| `__umatherr` | `—` | `0x82e5af` | `0x82e789` | No | No |  |
| `__set_errno_from_matherr` | `—` | `0x82e53a` | `0x82e794` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x82e7a3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x828b25` | FUN_008219f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82baf6` | FUN_00823820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b3f5` | FUN_008232f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824b78` | FUN_00824acd | — | UNCONDITIONAL_CALL | Yes | Yes |
