# Function: ``eh_vector_constructor_iterator'`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821d30` |
| **Signature** | `void `eh_vector_constructor_iterator'(void * param_1, uint param_2, int param_3, _func_void_void_ptr * param_4, _func_void_void_ptr * param_5)` |
| **Return Type** | `void` |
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
 void __stdcall `eh vector constructor iterator'(void *,unsigned int,int,void (__thiscall*)(void *),void (__thiscall*)(void *))

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | void * | stack[4] |
| 1 | param_2 | uint | stack[8] |
| 2 | param_3 | int | stack[12] |
| 3 | param_4 | _func_void_void_ptr * | stack[16] |
| 4 | param_5 | _func_void_void_ptr * | stack[20] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x821d30\n0x821d44"]
    BB1["Block 1\n0x821d47\n0x821d4d"]
    BB2["Block 2\n0x821d62\n0x821d77"]
    BB3["Block 3\n0x821d4f\n0x821d60"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821d30 | 0x821d44 | 0 | 1 |
| 1 | 0x821d47 | 0x821d4d | 2 | 2 |
| 2 | 0x821d62 | 0x821d77 | 1 | 0 |
| 3 | 0x821d4f | 0x821d60 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_24` | local | 3 |
| `unaff_EDI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | _func_void_void_ptr * |
| parameter | param_5 | _func_void_void_ptr * |
| parameter | param_1 | void * |
| parameter | param_2 | uint |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x821d7a, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _eh_vector_constructor_iterator_["`eh_vector_constructor_iterator'"]
    FUN_005984c0_caller["FUN_005984c0"]
    FUN_005984c0_caller --> _eh_vector_constructor_iterator_
    FUN_004ce3b0_caller["FUN_004ce3b0"]
    FUN_004ce3b0_caller --> _eh_vector_constructor_iterator_
    FUN_005d4640_caller["FUN_005d4640"]
    FUN_005d4640_caller --> _eh_vector_constructor_iterator_
    FUN_0056ce30_caller["FUN_0056ce30"]
    FUN_0056ce30_caller --> _eh_vector_constructor_iterator_
    FUN_004c5e30_caller["FUN_004c5e30"]
    FUN_004c5e30_caller --> _eh_vector_constructor_iterator_
    FUN_004a9ae0_caller["FUN_004a9ae0"]
    FUN_004a9ae0_caller --> _eh_vector_constructor_iterator_
    FUN_0051a450_caller["FUN_0051a450"]
    FUN_0051a450_caller --> _eh_vector_constructor_iterator_
    FUN_005b9690_caller["FUN_005b9690"]
    FUN_005b9690_caller --> _eh_vector_constructor_iterator_
    FUN_005820e0_caller["FUN_005820e0"]
    FUN_005820e0_caller --> _eh_vector_constructor_iterator_
    FUN_004c5cb0_caller["FUN_004c5cb0"]
    FUN_004c5cb0_caller --> _eh_vector_constructor_iterator_
    FUN_00617330_caller["FUN_00617330"]
    FUN_00617330_caller --> _eh_vector_constructor_iterator_
    FUN_00591260_caller["FUN_00591260"]
    FUN_00591260_caller --> _eh_vector_constructor_iterator_
    FUN_004c5e90_caller["FUN_004c5e90"]
    FUN_004c5e90_caller --> _eh_vector_constructor_iterator_
    FUN_0059e620_caller["FUN_0059e620"]
    FUN_0059e620_caller --> _eh_vector_constructor_iterator_
    FUN_004c67d0_caller["FUN_004c67d0"]
    FUN_004c67d0_caller --> _eh_vector_constructor_iterator_
    FUN_0066d440_caller["FUN_0066d440"]
    FUN_0066d440_caller --> _eh_vector_constructor_iterator_
    FUN_004c5d70_caller["FUN_004c5d70"]
    FUN_004c5d70_caller --> _eh_vector_constructor_iterator_
    None_callee[""]
    _eh_vector_constructor_iterator_ --->|"indirect"| None_callee
    FUN_00821d7a_callee["FUN_00821d7a"]
    _eh_vector_constructor_iterator_ -->|"call"| FUN_00821d7a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005984c0` | `—` | `0x5984c0` |
| `FUN_004ce3b0` | `—` | `0x4ce3b0` |
| `FUN_005d4640` | `—` | `0x5d4640` |
| `FUN_0056ce30` | `—` | `0x56ce30` |
| `FUN_004c5e30` | `—` | `0x4c5e30` |
| `FUN_004a9ae0` | `—` | `0x4a9ae0` |
| `FUN_0051a450` | `—` | `0x51a450` |
| `FUN_005b9690` | `—` | `0x5b9690` |
| `FUN_005820e0` | `—` | `0x5820e0` |
| `FUN_004c5cb0` | `—` | `0x4c5cb0` |
| `FUN_00617330` | `—` | `0x617330` |
| `FUN_00591260` | `—` | `0x591260` |
| `FUN_004c5e90` | `—` | `0x4c5e90` |
| `FUN_0059e620` | `—` | `0x59e620` |
| `FUN_004c67d0` | `—` | `0x4c67d0` |
| `FUN_0066d440` | `—` | `0x66d440` |
| `FUN_004c5d70` | `—` | `0x4c5d70` |
| `FUN_004c5ef0` | `—` | `0x4c5ef0` |
| `FUN_01567930` | `—` | `0x1567930` |
| `FUN_0058fda0` | `—` | `0x58fda0` |
| `FUN_005e8030` | `—` | `0x5e8030` |
| `FUN_004c8d60` | `—` | `0x4c8d60` |
| `FUN_00574350` | `—` | `0x574350` |
| `FUN_004c5f50` | `—` | `0x4c5f50` |
| `FUN_005a3e20` | `—` | `0x5a3e20` |
| `FUN_004efd30` | `—` | `0x4efd30` |
| `FUN_005f8180` | `—` | `0x5f8180` |
| `FUN_00539da0` | `—` | `0x539da0` |
| `FUN_005d5730` | `—` | `0x5d5730` |
| `FUN_004ce220` | `—` | `0x4ce220` |
| `FUN_01568bf0` | `—` | `0x1568bf0` |
| `FUN_004d5620` | `—` | `0x4d5620` |
| `FUN_004ce6e0` | `—` | `0x4ce6e0` |
| `FUN_004c5d10` | `—` | `0x4c5d10` |
| `FUN_004c5dd0` | `—` | `0x4c5dd0` |
| `FUN_00608e40` | `—` | `0x608e40` |
| `FUN_00617fc0` | `—` | `0x617fc0` |
| `FUN_0054f0d0` | `—` | `0x54f0d0` |
| `FUN_004d47f0` | `—` | `0x4d47f0` |
| `FUN_004a98e0` | `—` | `0x4a98e0` |
| `FUN_006e3eb0` | `—` | `0x6e3eb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x821d54` | Yes | No |  |
| `FUN_00821d7a` | `—` | `0x821d7a` | `0x821d6d` | No | No |  |

## Reference Graph

**Incoming:** 92 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ce767` | FUN_004ce6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4ad7` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5342` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156796c` | FUN_01567930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608e8c` | FUN_00608e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9725` | FUN_005b9690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8178` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d56af` | FUN_004d5620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9961` | FUN_004a98e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54f121` | FUN_0054f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9b67` | FUN_004a9ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8d7e` | FUN_004c8d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a498` | FUN_0051a450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a4b7` | FUN_0051a450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a51e` | FUN_0051a450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574383` | FUN_00574350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582112` | FUN_005820e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59128c` | FUN_00591260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5912ae` | FUN_00591260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5984ef` | FUN_005984c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598524` | FUN_005984c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3e52` | FUN_005a3e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3e77` | FUN_005a3e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce442` | FUN_004ce3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce2a6` | FUN_004ce220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4671` | FUN_005d4640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5769` | FUN_005d5730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8256` | FUN_005f8180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617362` | FUN_00617330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617fec` | FUN_00617fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ce42` | FUN_0056ce30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d45b` | FUN_0066d440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3edf` | FUN_006e3eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8494a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x849cf3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x849ea6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568c05` | FUN_01568bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84a763` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84a796` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84a7c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84ba43` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84ba73` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5cc8` | FUN_004c5cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5d25` | FUN_004c5d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5d85` | FUN_004c5d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5de8` | FUN_004c5dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5e45` | FUN_004c5e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5ea5` | FUN_004c5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5f05` | FUN_004c5ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5f6b` | FUN_004c5f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c67e8` | FUN_004c67d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84bfe6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84c9b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efd48` | FUN_004efd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84d6e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84d786` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539db2` | FUN_00539da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84e206` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84e996` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84e9c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84e9f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84ea26` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84f0b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84f0e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84f1d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fdb2` | FUN_0058fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84f2e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84f336` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84f366` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e632` | FUN_0059e620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x850956` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x850983` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x850cf3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x851346` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x851696` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8520f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x852123` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x853dd3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x853e36` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8545c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8545f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x854b73` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x854d66` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x854dd3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x854e03` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x854ef3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x855326` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x855436` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x855d33` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x855e23` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5631a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa7a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
