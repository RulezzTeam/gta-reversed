# Function: `_malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x824257` |
| **Signature** | `void * _malloc(size_t _Size)` |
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
 _malloc

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Size | typedef size_t uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x824257\n0x824268"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x824257 | 0x824268 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | param | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82422b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _malloc["_malloc"]
    FUN_0082567c_caller["FUN_0082567c"]
    FUN_0082567c_caller --> _malloc
    FUN_00833e02_caller["FUN_00833e02"]
    FUN_00833e02_caller --> _malloc
    FUN_00833344_caller["FUN_00833344"]
    FUN_00833344_caller --> _malloc
    exception_caller["exception"]
    exception_caller --> _malloc
    FUN_0083537e_caller["FUN_0083537e"]
    FUN_0083537e_caller --> _malloc
    FUN_00827f4b_caller["FUN_00827f4b"]
    FUN_00827f4b_caller --> _malloc
    FUN_00836da3_caller["FUN_00836da3"]
    FUN_00836da3_caller --> _malloc
    FUN_00830141_caller["FUN_00830141"]
    FUN_00830141_caller --> _malloc
    FUN_0082bb1e_caller["FUN_0082bb1e"]
    FUN_0082bb1e_caller --> _malloc
    __strdup_caller["__strdup"]
    __strdup_caller --> _malloc
    FUN_0082f36b_caller["FUN_0082f36b"]
    FUN_0082f36b_caller --> _malloc
    FUN_0072f4c0_caller["FUN_0072f4c0"]
    FUN_0072f4c0_caller --> _malloc
    FUN_0082dbc8_caller["FUN_0082dbc8"]
    FUN_0082dbc8_caller --> _malloc
    FUN_0082ed15_caller["FUN_0082ed15"]
    FUN_0082ed15_caller --> _malloc
    FUN_00746480_caller["FUN_00746480"]
    FUN_00746480_caller --> _malloc
    FUN_00834b8a_caller["FUN_00834b8a"]
    FUN_00834b8a_caller --> _malloc
    FUN_00825a79_caller["FUN_00825a79"]
    FUN_00825a79_caller --> _malloc
    __nh_malloc_callee["__nh_malloc"]
    _malloc -->|"call"| __nh_malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082567c` | `—` | `0x82567c` |
| `FUN_00833e02` | `—` | `0x833e02` |
| `FUN_00833344` | `—` | `0x833344` |
| `exception` | `exception` | `0x822de5` |
| `FUN_0083537e` | `—` | `0x83537e` |
| `FUN_00827f4b` | `—` | `0x827f4b` |
| `FUN_00836da3` | `—` | `0x836da3` |
| `FUN_00830141` | `—` | `0x830141` |
| `FUN_0082bb1e` | `—` | `0x82bb1e` |
| `__strdup` | `—` | `0x82514c` |
| `FUN_0082f36b` | `—` | `0x82f36b` |
| `FUN_0072f4c0` | `—` | `0x72f4c0` |
| `FUN_0082dbc8` | `—` | `0x82dbc8` |
| `FUN_0082ed15` | `—` | `0x82ed15` |
| `FUN_00746480` | `—` | `0x746480` |
| `FUN_00834b8a` | `—` | `0x834b8a` |
| `FUN_00825a79` | `—` | `0x825a79` |
| `FUN_0082ed94` | `—` | `0x82ed94` |
| `FUN_0082b206` | `—` | `0x82b206` |
| `FUN_007debd0` | `—` | `0x7debd0` |
| `FUN_007dead0` | `—` | `0x7dead0` |
| `FUN_00835996` | `—` | `0x835996` |
| `FUN_0082ad3f` | `—` | `0x82ad3f` |
| `FUN_00836712` | `—` | `0x836712` |
| `FUN_0082fe68` | `—` | `0x82fe68` |
| `__Gettnames` | `—` | `0x82ee29` |
| `__getbuf` | `—` | `0x83361b` |
| `FUN_00830380` | `—` | `0x830380` |
| `FUN_0082c3ec` | `—` | `0x82c3ec` |
| `exception` | `exception` | `0x822da8` |
| `FUN_0072f420` | `—` | `0x72f420` |
| `FUN_0082db26` | `—` | `0x82db26` |
| `FUN_0082c0b9` | `—` | `0x82c0b9` |
| `FUN_00834fc2` | `—` | `0x834fc2` |
| `__stbuf` | `—` | `0x827dec` |
| `FUN_00825491` | `—` | `0x825491` |
| `copy_environ` | `—` | `0x834f61` |
| `_gmtime` | `—` | `0x835ca8` |
| `FUN_00824269` | `—` | `0x824269` |
| `FUN_00836842` | `—` | `0x836842` |
| `FUN_00836c58` | `—` | `0x836c58` |
| `operator_new` | `—` | `0x82119a` |
| `FUN_00836fba` | `—` | `0x836fba` |
| `FUN_0082d8f3` | `—` | `0x82d8f3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__nh_malloc` | `—` | `0x82422b` | `0x824261` | No | No |  |

## Reference Graph

**Incoming:** 59 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82ad5a` | FUN_0082ad3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8211b2` | operator_new | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822dbf` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822e07` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824281` | FUN_00824269 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bc38` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bd06` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82be32` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f425` | FUN_0072f420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833626` | __getbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f4cc` | FUN_0072f4c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7464f0` | FUN_00746480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827e37` | __stbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b296` | FUN_0082b206 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c0c3` | FUN_0082c0b9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c159` | FUN_0082c0b9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d931` | FUN_0082d8f3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d961` | FUN_0082d8f3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82db8b` | FUN_0082db26 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82dc57` | FUN_0082dbc8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82dcbf` | FUN_0082dbc8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8333d1` | FUN_00833344 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833eef` | FUN_00833e02 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82834f` | FUN_00827f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836e4c` | FUN_00836da3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836d14` | FUN_00836c58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837076` | FUN_00836fba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c417` | FUN_0082c3ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834d5c` | FUN_00834b8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834def` | FUN_00834b8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835040` | FUN_00834fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83505b` | FUN_00834fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83510c` | FUN_00834fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834f87` | copy_environ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82515d` | __strdup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825acc` | FUN_00825a79 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8254a3` | FUN_00825491 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8256de` | FUN_0082567c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7deb25` | FUN_007dead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dec0c` | FUN_007debd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ed46` | FUN_0082ed15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82edd7` | FUN_0082ed94 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82eef2` | __Gettnames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f45c` | FUN_0082f36b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835406` | FUN_0083537e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835a06` | FUN_00835996 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835a31` | FUN_00835996 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8367e8` | FUN_00836712 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836910` | FUN_00836842 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fee9` | FUN_0082fe68 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ff17` | FUN_0082fe68 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830192` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8301bd` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8303d2` | FUN_00830380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8303e3` | FUN_00830380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8303f4` | FUN_00830380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835ccd` | _gmtime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8020a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821cc3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9adcc` | — | _malloc | — | READ | Yes | Yes |
