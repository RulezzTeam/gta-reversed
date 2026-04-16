# Function: `FUN_004c8500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8500` |
| **Signature** | `undefined FUN_004c8500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8500\n0x4c850e"]
    BB1["Block 1\n0x4c8514\n0x4c851b"]
    BB2["Block 2\n0x4c867f\n0x4c8698"]
    BB3["Block 3\n0x4c8521\n0x4c8528"]
    BB4["Block 4\n0x4c854d\n0x4c85b8"]
    BB5["Block 5\n0x4c85be\n0x4c85cc"]
    BB6["Block 6\n0x4c85d2\n0x4c85dd"]
    BB7["Block 7\n0x4c85e3\n0x4c85eb"]
    BB8["Block 8\n0x4c85f1\n0x4c85f9"]
    BB9["Block 9\n0x4c85ff\n0x4c8608"]
    BB10["Block 10\n0x4c860e\n0x4c861a"]
    BB11["Block 11\n0x4c869b\n0x4c869f"]
    BB12["Block 12\n0x4c861c\n0x4c867c"]
    BB13["Block 13\n0x4c852a\n0x4c854a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8500 | 0x4c850e | 0 | 2 |
| 1 | 0x4c8514 | 0x4c851b | 1 | 2 |
| 2 | 0x4c867f | 0x4c8698 | 2 | 1 |
| 3 | 0x4c8521 | 0x4c8528 | 1 | 2 |
| 4 | 0x4c854d | 0x4c85b8 | 1 | 2 |
| 5 | 0x4c85be | 0x4c85cc | 1 | 2 |
| 6 | 0x4c85d2 | 0x4c85dd | 1 | 2 |
| 7 | 0x4c85e3 | 0x4c85eb | 1 | 2 |
| 8 | 0x4c85f1 | 0x4c85f9 | 1 | 2 |
| 9 | 0x4c85ff | 0x4c8608 | 1 | 2 |
| 10 | 0x4c860e | 0x4c861a | 1 | 2 |
| 11 | 0x4c869b | 0x4c869f | 8 | 0 |
| 12 | 0x4c861c | 0x4c867c | 1 | 0 |
| 13 | 0x4c852a | 0x4c854a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | char * |
| parameter | param_5 | int |
| parameter | param_2 | char * |
| parameter | param_3 | char * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c8500["FUN_004c8500"]
    FUN_006b0a97_caller["FUN_006b0a97"]
    FUN_006b0a97_caller --> FUN_004c8500
    FUN_006f2947_caller["FUN_006f2947"]
    FUN_006f2947_caller --> FUN_004c8500
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_004c8500
    FUN_006bf437_caller["FUN_006bf437"]
    FUN_006bf437_caller --> FUN_004c8500
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_004c8500
    FUN_006f6030_caller["FUN_006f6030"]
    FUN_006f6030_caller --> FUN_004c8500
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_004c8500 -->|"call"| FUN_0056e0d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_006f2947` | `—` | `0x6f2947` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_006bf437` | `—` | `0x6bf437` |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_006f6030` | `—` | `0x6f6030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4c85c2` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b0c2e` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf587` | FUN_006bf437 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2a88` | FUN_006f2947 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6212` | FUN_006f6030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431be0` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b125` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
