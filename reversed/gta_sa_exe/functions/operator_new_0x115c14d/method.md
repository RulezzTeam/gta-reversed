# Function: `operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115c14d` |
| **Signature** | `void * operator_new(uint param_1)` |
| **Return Type** | `void *` |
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
 void * __cdecl operator new(unsigned int)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x115c14d\n0x115c15a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115c14d | 0x115c15a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b41b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    FUN_0113e610_caller["FUN_0113e610"]
    FUN_0113e610_caller --> operator_new
    FUN_010212e0_caller["FUN_010212e0"]
    FUN_010212e0_caller --> operator_new
    FUN_0114bfd0_caller["FUN_0114bfd0"]
    FUN_0114bfd0_caller --> operator_new
    FUN_0114d480_caller["FUN_0114d480"]
    FUN_0114d480_caller --> operator_new
    FUN_00d57350_caller["FUN_00d57350"]
    FUN_00d57350_caller --> operator_new
    FUN_010216f0_caller["FUN_010216f0"]
    FUN_010216f0_caller --> operator_new
    FUN_00d57b00_caller["FUN_00d57b00"]
    FUN_00d57b00_caller --> operator_new
    FUN_012a9f10_caller["FUN_012a9f10"]
    FUN_012a9f10_caller --> operator_new
    FUN_01089ad0_caller["FUN_01089ad0"]
    FUN_01089ad0_caller --> operator_new
    FUN_01241a30_caller["FUN_01241a30"]
    FUN_01241a30_caller --> operator_new
    FUN_00d56ba0_caller["FUN_00d56ba0"]
    FUN_00d56ba0_caller --> operator_new
    FUN_01169f00_caller["FUN_01169f00"]
    FUN_01169f00_caller --> operator_new
    FUN_0107ebf0_caller["FUN_0107ebf0"]
    FUN_0107ebf0_caller --> operator_new
    FUN_01094180_caller["FUN_01094180"]
    FUN_01094180_caller --> operator_new
    FUN_0113f870_caller["FUN_0113f870"]
    FUN_0113f870_caller --> operator_new
    FUN_012a3a10_caller["FUN_012a3a10"]
    FUN_012a3a10_caller --> operator_new
    FUN_00d56380_caller["FUN_00d56380"]
    FUN_00d56380_caller --> operator_new
    __nh_malloc_callee["__nh_malloc"]
    operator_new -->|"call"| __nh_malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113e610` | `—` | `0x113e610` |
| `FUN_010212e0` | `—` | `0x10212e0` |
| `FUN_0114bfd0` | `—` | `0x114bfd0` |
| `FUN_0114d480` | `—` | `0x114d480` |
| `FUN_00d57350` | `—` | `0xd57350` |
| `FUN_010216f0` | `—` | `0x10216f0` |
| `FUN_00d57b00` | `—` | `0xd57b00` |
| `FUN_012a9f10` | `—` | `0x12a9f10` |
| `FUN_01089ad0` | `—` | `0x1089ad0` |
| `FUN_01241a30` | `—` | `0x1241a30` |
| `FUN_00d56ba0` | `—` | `0xd56ba0` |
| `FUN_01169f00` | `—` | `0x1169f00` |
| `FUN_0107ebf0` | `—` | `0x107ebf0` |
| `FUN_01094180` | `—` | `0x1094180` |
| `FUN_0113f870` | `—` | `0x113f870` |
| `FUN_012a3a10` | `—` | `0x12a3a10` |
| `FUN_00d56380` | `—` | `0xd56380` |
| `FUN_01141680` | `—` | `0x1141680` |
| `FUN_01246300` | `—` | `0x1246300` |
| `FUN_010932f0` | `—` | `0x10932f0` |
| `FUN_012a9560` | `—` | `0x12a9560` |
| `_Allocate<char>` | `std` | `0xcc2ab0` |
| `FUN_012a3bc0` | `—` | `0x12a3bc0` |
| `FUN_00e3d720` | `—` | `0xe3d720` |
| `FUN_01169c90` | `—` | `0x1169c90` |
| `FUN_0107e720` | `—` | `0x107e720` |
| `FUN_012a4640` | `—` | `0x12a4640` |
| `FUN_01242a50` | `—` | `0x1242a50` |
| `FUN_012a4c80` | `—` | `0x12a4c80` |
| `FUN_011d1fc0` | `—` | `0x11d1fc0` |
| `FUN_00e3c7a0` | `—` | `0xe3c7a0` |
| `FUN_0107ed20` | `—` | `0x107ed20` |
| `FUN_0107c1e0` | `—` | `0x107c1e0` |
| `FUN_00e3c710` | `—` | `0xe3c710` |
| `FUN_01089df0` | `—` | `0x1089df0` |
| `FUN_012a9460` | `—` | `0x12a9460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__nh_malloc` | `—` | `0x115b41b` | `0x115c153` | No | No |  |

## Reference Graph

**Incoming:** 64 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2ab7` | std::_Allocate<char> | std | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a946a` | FUN_012a9460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd564b9` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd56548` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd56731` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd568f5` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd56924` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd56d5e` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd56de6` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd56fce` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57190` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd571bd` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5750e` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57596` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5777e` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57940` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5796d` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57cc0` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57d48` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57f30` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd580f2` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5811f` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115cedd` | operator_new | — | UNCONDITIONAL_JUMP | No | Yes |
| `0xe3d72a` | FUN_00e3d720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c73a` | FUN_00e3c710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c7ca` | FUN_00e3c7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021398` | FUN_010212e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109333c` | FUN_010932f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3be0` | FUN_012a3bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a464a` | FUN_012a4640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10217a3` | FUN_010216f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169da2` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169dcd` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089af5` | FUN_01089ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169f70` | FUN_01169f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169f92` | FUN_01169f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169fc5` | FUN_01169f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169fe6` | FUN_01169f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c255` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c278` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e755` | FUN_0107e720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ec19` | FUN_0107ebf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ed43` | FUN_0107ed20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d5a9` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d631` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d813` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d9c8` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d9f5` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089dfe` | FUN_01089df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10941b8` | FUN_01094180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094226` | FUN_01094180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109426c` | FUN_01094180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114168a` | FUN_01141680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e69b` | FUN_0113e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f87d` | FUN_0113f870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114bfdb` | FUN_0114bfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d1fce` | FUN_011d1fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a956d` | FUN_012a9560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9f26` | FUN_012a9f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124630a` | FUN_01246300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241a57` | FUN_01241a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242a98` | FUN_01242a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3a30` | FUN_012a3a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4c8d` | FUN_012a4c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
