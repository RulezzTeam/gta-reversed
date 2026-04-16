# Function: `FUN_00d53f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd53f60` |
| **Signature** | `undefined FUN_00d53f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0xd53f60\n0xd53f60"]
    BB1["Block 1\n0xd54128\n0xd54169"]
    BB2["Block 2\n0xd5416b\n0xd54179"]
    BB3["Block 3\n0xd5417b\n0xd541cd"]
    BB4["Block 4\n0xd541d1\n0xd541e0"]
    BB5["Block 5\n0xd541e2\n0xd541f2"]
    BB6["Block 6\n0xd541f5\n0xd541f9"]
    BB7["Block 7\n0xd541fd\n0xd54216"]
    BB8["Block 8\n0xd53f66\n0xd53fa7"]
    BB9["Block 9\n0xd53fa9\n0xd53fb7"]
    BB10["Block 10\n0xd53fbb\n0xd5400c"]
    BB11["Block 11\n0xd54010\n0xd54022"]
    BB12["Block 12\n0xd54025\n0xd54032"]
    BB13["Block 13\n0xd5404c\n0xd5404c"]
    BB14["Block 14\n0xd54036\n0xd5404f"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd53f60 | 0xd53f60 | 0 | 2 |
| 1 | 0xd54128 | 0xd54169 | 1 | 2 |
| 2 | 0xd5416b | 0xd54179 | 1 | 0 |
| 3 | 0xd5417b | 0xd541cd | 1 | 1 |
| 4 | 0xd541d1 | 0xd541e0 | 2 | 2 |
| 5 | 0xd541e2 | 0xd541f2 | 1 | 2 |
| 6 | 0xd541f5 | 0xd541f9 | 1 | 0 |
| 7 | 0xd541fd | 0xd54216 | 1 | 0 |
| 8 | 0xd53f66 | 0xd53fa7 | 1 | 2 |
| 9 | 0xd53fa9 | 0xd53fb7 | 1 | 0 |
| 10 | 0xd53fbb | 0xd5400c | 1 | 1 |
| 11 | 0xd54010 | 0xd54022 | 2 | 2 |
| 12 | 0xd54025 | 0xd54032 | 1 | 2 |
| 13 | 0xd5404c | 0xd5404c | 2 | 1 |
| 14 | 0xd54036 | 0xd5404f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 4 |
| `bVar11` | local | 4 |
| `bVar12` | local | 4 |
| `bVar13` | local | 4 |
| `bVar14` | local | 4 |
| `bVar15` | local | 4 |
| `bVar16` | local | 4 |
| `bVar17` | local | 4 |
| `bVar18` | local | 4 |
| `bVar6` | local | 4 |
| `bVar7` | local | 4 |
| `bVar8` | local | 4 |
| `bVar9` | local | 4 |
| `in_AC` | local | 3 |
| `in_AF` | local | 3 |
| `in_ID` | local | 3 |
| `in_IF` | local | 3 |
| `in_NT` | local | 3 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_SS` | local | 3 |
| `in_TF` | local | 3 |
| `in_VIF` | local | 3 |
| `in_VIP` | local | 3 |
| `param_2` | param | 1 |
| `piStack_14` | local | 4 |
| `piVar2` | local | 6 |
| `puVar1` | local | 3 |
| `uStack_10` | local | 8 |
| `uStack_16` | local | 2 |
| `uStack_18` | local | 4 |
| `uStack_1c` | local | 4 |
| `uStack_8` | local | 6 |
| `uVar3` | local | 5 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x107ebd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x17259872, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x10000787, 4) |
| global_write | addr: (unique, 0x1000078b, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x107ebd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x17259a32, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x10000763, 4) |
| global_write | addr: (unique, 0x10000767, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x10, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00d53f60["FUN_00d53f60"]
    FUN_00d53e30_caller["FUN_00d53e30"]
    FUN_00d53e30_caller --> FUN_00d53f60
    append_caller["append"]
    append_caller --> FUN_00d53f60
    FUN_0107ebd0_callee["FUN_0107ebd0"]
    FUN_00d53f60 -->|"call"| FUN_0107ebd0_callee
    None_callee[""]
    FUN_00d53f60 -->|"call"| None_callee
    FUN_0107ebd0_callee["FUN_0107ebd0"]
    FUN_00d53f60 -->|"call"| FUN_0107ebd0_callee
    None_callee[""]
    FUN_00d53f60 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d53e30` | `—` | `0xd53e30` |
| `append` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x1097760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0107ebd0` | `—` | `0x107ebd0` | `0xd53f91` | No | No |  |
| `0x17259872` | `—` | `0x17259872` | `0xd53fd0` | No | No |  |
| `FUN_0107ebd0` | `—` | `0x107ebd0` | `0xd54153` | No | No |  |
| `0x17259a32` | `—` | `0x17259a32` | `0xd54190` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd53ef9` | FUN_00d53e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd53f46` | FUN_00d53e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097795` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd54128` | FUN_00d53f60 | FUN_00d53f60 | — | CONDITIONAL_JUMP | No | Yes |
