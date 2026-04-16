# Function: `FUN_0082dfb9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82dfb9` |
| **Signature** | `undefined FUN_0082dfb9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x82dfb9\n0x82dfcc"]
    BB1["Block 1\n0x82dfd7\n0x82dfdf"]
    BB2["Block 2\n0x82dfe1\n0x82dfe8"]
    BB3["Block 3\n0x82dfea\n0x82dfed"]
    BB4["Block 4\n0x82e043\n0x82e060"]
    BB5["Block 5\n0x82dfef\n0x82e002"]
    BB6["Block 6\n0x82e009\n0x82e00b"]
    BB7["Block 7\n0x82e004\n0x82e007"]
    BB8["Block 8\n0x82e01e\n0x82e022"]
    BB9["Block 9\n0x82e00d\n0x82e014"]
    BB10["Block 10\n0x82e016\n0x82e016"]
    BB11["Block 11\n0x82e01a\n0x82e01d"]
    BB12["Block 12\n0x82e024\n0x82e02a"]
    BB13["Block 13\n0x82e02c\n0x82e02c"]
    BB14["Block 14\n0x82e030\n0x82e041"]
    BB15["Block 15\n0x82dfce\n0x82dfd2"]
    BB16["Block 16\n0x82e066\n0x82e072"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB16
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB8
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82dfb9 | 0x82dfcc | 0 | 2 |
| 1 | 0x82dfd7 | 0x82dfdf | 1 | 2 |
| 2 | 0x82dfe1 | 0x82dfe8 | 1 | 2 |
| 3 | 0x82dfea | 0x82dfed | 1 | 2 |
| 4 | 0x82e043 | 0x82e060 | 2 | 1 |
| 5 | 0x82dfef | 0x82e002 | 2 | 2 |
| 6 | 0x82e009 | 0x82e00b | 1 | 1 |
| 7 | 0x82e004 | 0x82e007 | 1 | 1 |
| 8 | 0x82e01e | 0x82e022 | 3 | 2 |
| 9 | 0x82e00d | 0x82e014 | 1 | 2 |
| 10 | 0x82e016 | 0x82e016 | 1 | 1 |
| 11 | 0x82e01a | 0x82e01d | 2 | 1 |
| 12 | 0x82e024 | 0x82e02a | 1 | 2 |
| 13 | 0x82e02c | 0x82e02c | 1 | 1 |
| 14 | 0x82e030 | 0x82e041 | 2 | 1 |
| 15 | 0x82dfce | 0x82dfd2 | 1 | 1 |
| 16 | 0x82e066 | 0x82e072 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `extraout_EDX` | local | 1 |
| `fVar3` | local | 4 |
| `iVar2` | local | 5 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_2 | uint |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82ded0, 8) |
| call_arg | callee: (ram, 0x82ded0, 8) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0082dfb9["FUN_0082dfb9"]
    FUN_0082e318_caller["FUN_0082e318"]
    FUN_0082e318_caller --> FUN_0082dfb9
    FUN_0082dcea_caller["FUN_0082dcea"]
    FUN_0082dcea_caller --> FUN_0082dfb9
    FUN_00824acd_caller["FUN_00824acd"]
    FUN_00824acd_caller --> FUN_0082dfb9
    FUN_00824bb3_caller["FUN_00824bb3"]
    FUN_00824bb3_caller --> FUN_0082dfb9
    __set_exp_callee["__set_exp"]
    FUN_0082dfb9 -->|"call"| __set_exp_callee
    __set_exp_callee["__set_exp"]
    FUN_0082dfb9 -->|"call"| __set_exp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082e318` | `—` | `0x82e318` |
| `FUN_0082dcea` | `—` | `0x82dcea` |
| `FUN_00824acd` | `—` | `0x824acd` |
| `FUN_00824bb3` | `—` | `0x824bb3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__set_exp` | `—` | `0x82ded0` | `0x82e039` | No | No |  |
| `__set_exp` | `—` | `0x82ded0` | `0x82e04c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82e47c` | FUN_0082e318 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824b8e` | FUN_00824acd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824d62` | FUN_00824bb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824dd3` | FUN_00824bb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ddad` | FUN_0082dcea | — | UNCONDITIONAL_CALL | Yes | Yes |
