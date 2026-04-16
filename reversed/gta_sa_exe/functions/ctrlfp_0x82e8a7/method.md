# Function: `__ctrlfp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82e8a7` |
| **Signature** | `undefined __ctrlfp(void)` |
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
 __ctrlfp

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x82e8a7\n0x82e8ca"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82e8a7 | 0x82e8ca | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_FPUControlWord` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __ctrlfp["__ctrlfp"]
    __handle_qnan1_caller["__handle_qnan1"]
    __handle_qnan1_caller --> __ctrlfp
    FUN_008232f0_caller["FUN_008232f0"]
    FUN_008232f0_caller --> __ctrlfp
    FUN_0082dcea_caller["FUN_0082dcea"]
    FUN_0082dcea_caller --> __ctrlfp
    FUN_0082e7bd_caller["FUN_0082e7bd"]
    FUN_0082e7bd_caller --> __ctrlfp
    FUN_00824acd_caller["FUN_00824acd"]
    FUN_00824acd_caller --> __ctrlfp
    __umatherr_caller["__umatherr"]
    __umatherr_caller --> __ctrlfp
    FUN_0082e6ff_caller["FUN_0082e6ff"]
    FUN_0082e6ff_caller --> __ctrlfp
    FUN_0083365f_caller["FUN_0083365f"]
    FUN_0083365f_caller --> __ctrlfp
    FUN_008219f0_caller["FUN_008219f0"]
    FUN_008219f0_caller --> __ctrlfp
    FUN_00823820_caller["FUN_00823820"]
    FUN_00823820_caller --> __ctrlfp
    FUN_00824bb3_caller["FUN_00824bb3"]
    FUN_00824bb3_caller --> __ctrlfp
    __handle_qnan2_caller["__handle_qnan2"]
    __handle_qnan2_caller --> __ctrlfp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__handle_qnan1` | `—` | `0x82e64d` |
| `FUN_008232f0` | `—` | `0x8232f0` |
| `FUN_0082dcea` | `—` | `0x82dcea` |
| `FUN_0082e7bd` | `—` | `0x82e7bd` |
| `FUN_00824acd` | `—` | `0x824acd` |
| `__umatherr` | `—` | `0x82e5af` |
| `FUN_0082e6ff` | `—` | `0x82e6ff` |
| `FUN_0083365f` | `—` | `0x83365f` |
| `FUN_008219f0` | `—` | `0x8219f0` |
| `FUN_00823820` | `—` | `0x823820` |
| `FUN_00824bb3` | `—` | `0x824bb3` |
| `__handle_qnan2` | `—` | `0x82e6a0` |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x828a73` | FUN_008219f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828abd` | FUN_008219f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828aff` | FUN_008219f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ba44` | FUN_00823820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ba8e` | FUN_00823820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bad0` | FUN_00823820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e694` | __handle_qnan1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e605` | __umatherr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e638` | __umatherr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e7a3` | FUN_0082e6ff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83371f` | FUN_0083365f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b334` | FUN_008232f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b347` | FUN_008232f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b3c5` | FUN_008232f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b43b` | FUN_008232f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824ade` | FUN_00824acd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824b2b` | FUN_00824acd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824ba4` | FUN_00824acd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824bc7` | FUN_00824bb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824c72` | FUN_00824bb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824e26` | FUN_00824bb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e6f3` | __handle_qnan2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e872` | FUN_0082e7bd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82dcfd` | FUN_0082dcea | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82dd92` | FUN_0082dcea | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82dec1` | FUN_0082dcea | — | UNCONDITIONAL_CALL | Yes | Yes |
