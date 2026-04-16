# Function: `FUN_0082b6c2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82b6c2` |
| **Signature** | `undefined FUN_0082b6c2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x82b6c2\n0x82b6e2"]
    BB1["Block 1\n0x82b6e4\n0x82b866"]
    BB2["Block 2\n0x82b6eb\n0x82b70d"]
    BB3["Block 3\n0x82b70f\n0x82b71b"]
    BB4["Block 4\n0x82b71e\n0x82b726"]
    BB5["Block 5\n0x82b7f0\n0x82b805"]
    BB6["Block 6\n0x82b812\n0x82b81b"]
    BB7["Block 7\n0x82b807\n0x82b810"]
    BB8["Block 8\n0x82b72c\n0x82b738"]
    BB9["Block 9\n0x82b73e\n0x82b74a"]
    BB10["Block 10\n0x82b74d\n0x82b750"]
    BB11["Block 11\n0x82b752\n0x82b75e"]
    BB12["Block 12\n0x82b760\n0x82b767"]
    BB13["Block 13\n0x82b76a\n0x82b777"]
    BB14["Block 14\n0x82b779\n0x82b79e"]
    BB15["Block 15\n0x82b7b9\n0x82b7bf"]
    BB16["Block 16\n0x82b7a0\n0x82b7a8"]
    BB17["Block 17\n0x82b7aa\n0x82b7b5"]
    BB18["Block 18\n0x82b7c4\n0x82b7c9"]
    BB19["Block 19\n0x82b854\n0x82b866"]
    BB20["Block 20\n0x82b7cf\n0x82b7d2"]
    BB21["Block 21\n0x82b7d4\n0x82b7da"]
    BB22["Block 22\n0x82b81d\n0x82b866"]
    BB23["Block 23\n0x82b7dc\n0x82b866"]
    BB24["Block 24\n0x82b82b\n0x82b832"]
    BB25["Block 25\n0x82b834\n0x82b83a"]
    BB26["Block 26\n0x82b83c\n0x82b866"]
    BB27["Block 27\n0x82b826\n0x82b866"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB10
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB9
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82b6c2 | 0x82b6e2 | 0 | 2 |
| 1 | 0x82b6e4 | 0x82b866 | 1 | 0 |
| 2 | 0x82b6eb | 0x82b70d | 1 | 2 |
| 3 | 0x82b70f | 0x82b71b | 1 | 1 |
| 4 | 0x82b71e | 0x82b726 | 2 | 2 |
| 5 | 0x82b7f0 | 0x82b805 | 1 | 2 |
| 6 | 0x82b812 | 0x82b81b | 1 | 1 |
| 7 | 0x82b807 | 0x82b810 | 1 | 1 |
| 8 | 0x82b72c | 0x82b738 | 1 | 2 |
| 9 | 0x82b73e | 0x82b74a | 2 | 1 |
| 10 | 0x82b74d | 0x82b750 | 2 | 2 |
| 11 | 0x82b752 | 0x82b75e | 1 | 2 |
| 12 | 0x82b760 | 0x82b767 | 1 | 1 |
| 13 | 0x82b76a | 0x82b777 | 2 | 2 |
| 14 | 0x82b779 | 0x82b79e | 2 | 2 |
| 15 | 0x82b7b9 | 0x82b7bf | 1 | 1 |
| 16 | 0x82b7a0 | 0x82b7a8 | 1 | 2 |
| 17 | 0x82b7aa | 0x82b7b5 | 1 | 2 |
| 18 | 0x82b7c4 | 0x82b7c9 | 5 | 2 |
| 19 | 0x82b854 | 0x82b866 | 1 | 0 |
| 20 | 0x82b7cf | 0x82b7d2 | 1 | 2 |
| 21 | 0x82b7d4 | 0x82b7da | 1 | 2 |
| 22 | 0x82b81d | 0x82b866 | 1 | 0 |
| 23 | 0x82b7dc | 0x82b866 | 1 | 0 |
| 24 | 0x82b82b | 0x82b832 | 2 | 2 |
| 25 | 0x82b834 | 0x82b83a | 1 | 2 |
| 26 | 0x82b83c | 0x82b866 | 1 | 0 |
| 27 | 0x82b826 | 0x82b866 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar5` | local | 2 |
| `DStack_18` | local | 22 |
| `DStack_20` | local | 11 |
| `cVar3` | local | 1 |
| `iStack_10` | local | 22 |
| `iStack_1c` | local | 21 |
| `iVar8` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcStack_14` | local | 22 |
| `pcVar2` | local | 1 |
| `pcVar4` | local | 6 |
| `piVar1` | local | 1 |
| `puVar6` | local | 4 |
| `uStack_8` | local | 20 |
| `uStack_c` | local | 19 |
| `uVar7` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | uint |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x834389, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x8581cc, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x8581cc, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x82b193, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082b6c2["FUN_0082b6c2"]
    __write_caller["__write"]
    __write_caller --> FUN_0082b6c2
    FUN_00836201_caller["FUN_00836201"]
    FUN_00836201_caller --> FUN_0082b6c2
    __lseeki64_lk_callee["__lseeki64_lk"]
    FUN_0082b6c2 -->|"call"| __lseeki64_lk_callee
    None_callee[""]
    FUN_0082b6c2 -->|"call"| None_callee
    None_callee[""]
    FUN_0082b6c2 -->|"call"| None_callee
    FUN_0082b181_callee["FUN_0082b181"]
    FUN_0082b6c2 -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    FUN_0082b6c2 -->|"call"| FUN_0082b18a_callee
    None_callee[""]
    FUN_0082b6c2 -->|"call"| None_callee
    None_callee[""]
    FUN_0082b6c2 -->|"call"| None_callee
    __dosmaperr_callee["__dosmaperr"]
    FUN_0082b6c2 -->|"call"| __dosmaperr_callee
    FUN_0082b181_callee["FUN_0082b181"]
    FUN_0082b6c2 -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    FUN_0082b6c2 -->|"call"| FUN_0082b18a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__write` | `—` | `0x82b867` |
| `FUN_00836201` | `—` | `0x836201` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lseeki64_lk` | `—` | `0x834389` | `0x82b716` | No | No |  |
| `0x8581cc` | `—` | `0x8581cc` | `0x82b796` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x82b7b9` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82b7dc` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x82b7e7` | No | No |  |
| `0x8581cc` | `—` | `0x8581cc` | `0x82b7fd` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x82b812` | No | No |  |
| `__dosmaperr` | `—` | `0x82b193` | `0x82b820` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82b840` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x82b84b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82b8b9` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836292` | FUN_00836201 | — | UNCONDITIONAL_CALL | Yes | Yes |
