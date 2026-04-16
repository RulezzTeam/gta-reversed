# Function: ``eh_vector_destructor_iterator'`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821e02` |
| **Signature** | `void `eh_vector_destructor_iterator'(void * param_1, uint param_2, int param_3, _func_void_void_ptr * param_4)` |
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
 void __stdcall `eh vector destructor iterator'(void *,unsigned int,int,void (__thiscall*)(void *))

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | void * | stack[4] |
| 1 | param_2 | uint | stack[8] |
| 2 | param_3 | int | stack[12] |
| 3 | param_4 | _func_void_void_ptr * | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x821e02\n0x821e1e"]
    BB1["Block 1\n0x821e22\n0x821e25"]
    BB2["Block 2\n0x821e32\n0x821e47"]
    BB3["Block 3\n0x821e27\n0x821e30"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821e02 | 0x821e1e | 0 | 1 |
| 1 | 0x821e22 | 0x821e25 | 2 | 2 |
| 2 | 0x821e32 | 0x821e47 | 1 | 0 |
| 3 | 0x821e27 | 0x821e30 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `unaff_EDI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_2 | uint |
| parameter | param_3 | int |
| parameter | param_4 | _func_void_void_ptr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x821e4a, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _eh_vector_destructor_iterator_["`eh_vector_destructor_iterator'"]
    FUN_004efaa0_caller["FUN_004efaa0"]
    FUN_004efaa0_caller --> _eh_vector_destructor_iterator_
    FUN_005d4640_caller["FUN_005d4640"]
    FUN_005d4640_caller --> _eh_vector_destructor_iterator_
    Unwind_0083e040_caller["Unwind@0083e040"]
    Unwind_0083e040_caller --> _eh_vector_destructor_iterator_
    Unwind_0083d0e0_caller["Unwind@0083d0e0"]
    Unwind_0083d0e0_caller --> _eh_vector_destructor_iterator_
    FUN_005820e0_caller["FUN_005820e0"]
    FUN_005820e0_caller --> _eh_vector_destructor_iterator_
    Unwind_0083f070_caller["Unwind@0083f070"]
    Unwind_0083f070_caller --> _eh_vector_destructor_iterator_
    Unwind_0083d164_caller["Unwind@0083d164"]
    Unwind_0083d164_caller --> _eh_vector_destructor_iterator_
    FUN_00618030_caller["FUN_00618030"]
    FUN_00618030_caller --> _eh_vector_destructor_iterator_
    Unwind_0083c7d3_caller["Unwind@0083c7d3"]
    Unwind_0083c7d3_caller --> _eh_vector_destructor_iterator_
    Unwind_0083c6b8_caller["Unwind@0083c6b8"]
    Unwind_0083c6b8_caller --> _eh_vector_destructor_iterator_
    FUN_004c5880_caller["FUN_004c5880"]
    FUN_004c5880_caller --> _eh_vector_destructor_iterator_
    Unwind_0083c7b8_caller["Unwind@0083c7b8"]
    Unwind_0083c7b8_caller --> _eh_vector_destructor_iterator_
    FUN_004c5840_caller["FUN_004c5840"]
    FUN_004c5840_caller --> _eh_vector_destructor_iterator_
    Unwind_0083ced3_caller["Unwind@0083ced3"]
    Unwind_0083ced3_caller --> _eh_vector_destructor_iterator_
    FUN_00608b00_caller["FUN_00608b00"]
    FUN_00608b00_caller --> _eh_vector_destructor_iterator_
    FUN_005912e0_caller["FUN_005912e0"]
    FUN_005912e0_caller --> _eh_vector_destructor_iterator_
    FUN_004c6390_caller["FUN_004c6390"]
    FUN_004c6390_caller --> _eh_vector_destructor_iterator_
    None_callee[""]
    _eh_vector_destructor_iterator_ --->|"indirect"| None_callee
    FUN_00821e4a_callee["FUN_00821e4a"]
    _eh_vector_destructor_iterator_ -->|"call"| FUN_00821e4a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004efaa0` | `—` | `0x4efaa0` |
| `FUN_005d4640` | `—` | `0x5d4640` |
| `Unwind@0083e040` | `—` | `0x83e040` |
| `Unwind@0083d0e0` | `—` | `0x83d0e0` |
| `FUN_005820e0` | `—` | `0x5820e0` |
| `Unwind@0083f070` | `—` | `0x83f070` |
| `Unwind@0083d164` | `—` | `0x83d164` |
| `FUN_00618030` | `—` | `0x618030` |
| `Unwind@0083c7d3` | `—` | `0x83c7d3` |
| `Unwind@0083c6b8` | `—` | `0x83c6b8` |
| `FUN_004c5880` | `—` | `0x4c5880` |
| `Unwind@0083c7b8` | `—` | `0x83c7b8` |
| `FUN_004c5840` | `—` | `0x4c5840` |
| `Unwind@0083ced3` | `—` | `0x83ced3` |
| `FUN_00608b00` | `—` | `0x608b00` |
| `FUN_005912e0` | `—` | `0x5912e0` |
| `FUN_004c6390` | `—` | `0x4c6390` |
| `Unwind@0083c6d3` | `—` | `0x83c6d3` |
| `FUN_0059e640` | `—` | `0x59e640` |
| `FUN_004c58e0` | `—` | `0x4c58e0` |
| `Unwind@0083ce60` | `—` | `0x83ce60` |
| `FUN_005f8180` | `—` | `0x5f8180` |
| `FUN_004cf8e0` | `—` | `0x4cf8e0` |
| `FUN_004c6370` | `—` | `0x4c6370` |
| `FUN_004c7410` | `—` | `0x4c7410` |
| `Unwind@0083d104` | `—` | `0x83d104` |
| `FUN_00538bb0` | `—` | `0x538bb0` |
| `Unwind@0083c83f` | `—` | `0x83c83f` |
| `Unwind@0083cec0` | `—` | `0x83cec0` |
| `FUN_004c58c0` | `—` | `0x4c58c0` |
| `FUN_00617390` | `—` | `0x617390` |
| `FUN_005e8627` | `—` | `0x5e8627` |
| `FUN_006677a0` | `—` | `0x6677a0` |
| `FUN_005a3090` | `—` | `0x5a3090` |
| `Unwind@00837cc0` | `—` | `0x837cc0` |
| `Unwind@0083ce30` | `—` | `0x83ce30` |
| `Unwind@0083d369` | `—` | `0x83d369` |
| `Unwind@0083d3d0` | `—` | `0x83d3d0` |
| `FUN_006709f0` | `—` | `0x6709f0` |
| `FUN_004c5900` | `—` | `0x4c5900` |
| `Unwind@0083d9c2` | `—` | `0x83d9c2` |
| `Unwind@0083efe0` | `—` | `0x83efe0` |
| `FUN_005d28b0` | `—` | `0x5d28b0` |
| `Unwind@0083d140` | `—` | `0x83d140` |
| `FUN_0050a870` | `—` | `0x50a870` |
| `FUN_00579440` | `—` | `0x579440` |
| `Unwind@0083cf13` | `—` | `0x83cf13` |
| `FUN_004c58a0` | `—` | `0x4c58a0` |
| `Unwind@0083f040` | `—` | `0x83f040` |
| `Unwind@0083cf00` | `—` | `0x83cf00` |
| `Unwind@00848830` | `—` | `0x848830` |
| `FUN_0058fd90` | `—` | `0x58fd90` |
| `FUN_006e3f20` | `—` | `0x6e3f20` |
| `FUN_00598580` | `—` | `0x598580` |
| `Unwind@0083f010` | `—` | `0x83f010` |
| `Unwind@0083ce00` | `—` | `0x83ce00` |
| `Unwind@0083d350` | `—` | `0x83d350` |
| `Unwind@0083d3e9` | `—` | `0x83d3e9` |
| `FUN_005d5730` | `—` | `0x5d5730` |
| `FUN_004c5860` | `—` | `0x4c5860` |
| `FUN_00454200` | `—` | `0x454200` |
| `Unwind@0083da42` | `—` | `0x83da42` |
| `Unwind@00848860` | `—` | `0x848860` |
| `FUN_004efd60` | `—` | `0x4efd60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x821e2d` | Yes | No |  |
| `FUN_00821e4a` | `—` | `0x821e4a` | `0x821e3d` | No | No |  |

## Reference Graph

**Incoming:** 115 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837cd3` | Unwind@00837cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c6cd` | Unwind@0083c6b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c6e5` | Unwind@0083c6d3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c7cd` | Unwind@0083c7b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c7e5` | Unwind@0083c7d3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c851` | Unwind@0083c83f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf93d` | FUN_004cf8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ce12` | Unwind@0083ce00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ce42` | Unwind@0083ce30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ce70` | Unwind@0083ce60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cecd` | Unwind@0083cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cee6` | Unwind@0083ced3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cf0d` | Unwind@0083cf00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cf26` | Unwind@0083cf13 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d0f0` | Unwind@0083d0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d119` | Unwind@0083d104 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d150` | Unwind@0083d140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d179` | Unwind@0083d164 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d363` | Unwind@0083d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d37e` | Unwind@0083d369 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d3e3` | Unwind@0083d3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d3fe` | Unwind@0083d3e9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d28bd` | FUN_005d28b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e87ca` | FUN_005e8627 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d9d4` | Unwind@0083d9c2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83da54` | Unwind@0083da42 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e050` | Unwind@0083e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83eff3` | Unwind@0083efe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f023` | Unwind@0083f010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f04d` | Unwind@0083f040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f07d` | Unwind@0083f070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848840` | Unwind@00848830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848870` | Unwind@00848860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efabd` | FUN_004efaa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608b19` | FUN_00608b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c745d` | FUN_004c7410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a8b2` | FUN_0050a870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a92c` | FUN_0050a870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a949` | FUN_0050a870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58228b` | FUN_005820e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579482` | FUN_00579440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591325` | FUN_005912e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59133c` | FUN_005912e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5985d8` | FUN_00598580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598602` | FUN_00598580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a30d8` | FUN_005a3090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a30f5` | FUN_005a3090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d46c2` | FUN_005d4640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d57ba` | FUN_005d5730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f84d1` | FUN_005f8180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6173d8` | FUN_00617390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618082` | FUN_00618030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6677ad` | FUN_006677a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670a30` | FUN_006709f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3f75` | FUN_006e3f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdf6d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5631ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9e6d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85604e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85611e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856141` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45420d` | FUN_00454200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856181` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85619e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8561c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8561fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85621e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5850` | FUN_004c5840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c586d` | FUN_004c5860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c588d` | FUN_004c5880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c58b0` | FUN_004c58a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c58cd` | FUN_004c58c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c58ed` | FUN_004c58e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c590d` | FUN_004c5900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6383` | FUN_004c6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c63a0` | FUN_004c6390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8562d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85633e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efd70` | FUN_004efd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8563c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856401` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538bba` | FUN_00538bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856471` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8564d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856511` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856531` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856551` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85657e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85659e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8565be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fd9a` | FUN_0058fd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8565ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856611` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856631` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e64a` | FUN_0059e640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856731` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85674e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85676e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856871` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8568c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85690e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85692e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856a3e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856a71` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856a9e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856ac1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856aee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856b31` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856b4e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856b6e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856bae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856be1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856c01` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856c4e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856c6e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
