# Function: `allocator<>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145fe8c` |
| **Signature** | `undefined allocator<>(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Same Base Name
 public: __thiscall std::allocator<char>::allocator<char>(void)
 public: __thiscall std::allocator<unsigned short>::allocator<unsigned short>(void)
 public: __thiscall std::allocator<wchar_t>::allocator<wchar_t>(void)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145fe8c\n0x145fe99"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145fe8c | 0x145fe99 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    allocator__["allocator<>"]
    FUN_0145a51c_caller["FUN_0145a51c"]
    FUN_0145a51c_caller --> allocator__
    FUN_0146798c_caller["FUN_0146798c"]
    FUN_0146798c_caller --> allocator__
    FUN_0145fb7c_caller["FUN_0145fb7c"]
    FUN_0145fb7c_caller --> allocator__
    FUN_014720dc_caller["FUN_014720dc"]
    FUN_014720dc_caller --> allocator__
    FUN_0145c93c_caller["FUN_0145c93c"]
    FUN_0145c93c_caller --> allocator__
    FUN_01466efc_caller["FUN_01466efc"]
    FUN_01466efc_caller --> allocator__
    FUN_0146691c_caller["FUN_0146691c"]
    FUN_0146691c_caller --> allocator__
    FUN_014666ac_caller["FUN_014666ac"]
    FUN_014666ac_caller --> allocator__
    basic_string___caller["basic_string<>"]
    basic_string___caller --> allocator__
    FUN_0145e45c_caller["FUN_0145e45c"]
    FUN_0145e45c_caller --> allocator__
    basic_string___caller["basic_string<>"]
    basic_string___caller --> allocator__
    FUN_0145b98c_caller["FUN_0145b98c"]
    FUN_0145b98c_caller --> allocator__
    FUN_01465ccc_caller["FUN_01465ccc"]
    FUN_01465ccc_caller --> allocator__
    FUN_0146703c_caller["FUN_0146703c"]
    FUN_0146703c_caller --> allocator__
    FUN_0145f1bc_caller["FUN_0145f1bc"]
    FUN_0145f1bc_caller --> allocator__
    FUN_0145910c_caller["FUN_0145910c"]
    FUN_0145910c_caller --> allocator__
    FUN_0146759c_caller["FUN_0146759c"]
    FUN_0146759c_caller --> allocator__
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a51c` | `—` | `0x145a51c` |
| `FUN_0146798c` | `—` | `0x146798c` |
| `FUN_0145fb7c` | `—` | `0x145fb7c` |
| `FUN_014720dc` | `—` | `0x14720dc` |
| `FUN_0145c93c` | `—` | `0x145c93c` |
| `FUN_01466efc` | `—` | `0x1466efc` |
| `FUN_0146691c` | `—` | `0x146691c` |
| `FUN_014666ac` | `—` | `0x14666ac` |
| `basic_string<>` | `—` | `0x145fb0c` |
| `FUN_0145e45c` | `—` | `0x145e45c` |
| `basic_string<>` | `—` | `0x145b57c` |
| `FUN_0145b98c` | `—` | `0x145b98c` |
| `FUN_01465ccc` | `—` | `0x1465ccc` |
| `FUN_0146703c` | `—` | `0x146703c` |
| `FUN_0145f1bc` | `—` | `0x145f1bc` |
| `FUN_0145910c` | `—` | `0x145910c` |
| `FUN_0146759c` | `—` | `0x146759c` |

## Reference Graph

**Incoming:** 64 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145930b` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a528` | FUN_0145a51c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b588` | basic_string<> | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b9af` | FUN_0145b98c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c948` | FUN_0145c93c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e502` | FUN_0145e45c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14679ea` | FUN_0146798c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467a62` | FUN_0146798c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465da5` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465dfd` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465e2e` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465ecf` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465f81` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466033` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14660e5` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466197` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466249` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14662fb` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14663ad` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146645f` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466511` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14665c3` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466f2f` | FUN_01466efc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466978` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14669e3` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466a10` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466a5b` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466aa8` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466aec` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466b30` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466bd4` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466c42` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466c86` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466cc7` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466cfd` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466d6a` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466dad` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466df0` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466e5c` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14666e0` | FUN_014666ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146678e` | FUN_014666ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14667dd` | FUN_014666ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467627` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146769c` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14676d0` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467745` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14678c3` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467930` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467066` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14670d9` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146713f` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14671ff` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467294` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14672d8` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146731f` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146739f` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14673d3` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146744a` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146748d` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14674d0` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14720e8` | FUN_014720dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f265` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fb18` | basic_string<> | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fb88` | FUN_0145fb7c | — | UNCONDITIONAL_CALL | Yes | Yes |
