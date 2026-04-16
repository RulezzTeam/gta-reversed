# Function: `__findnext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1468f36` |
| **Signature** | `undefined __findnext(void)` |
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
Library Function - Single Match
 __findnext

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1468f36\n0x1468f59"]
    BB1["Block 1\n0x1468f9a\n0x146900a"]
    BB2["Block 2\n0x1468f5b\n0x1468f66"]
    BB3["Block 3\n0x1468f68\n0x1468f6b"]
    BB4["Block 4\n0x1468f81\n0x146900a"]
    BB5["Block 5\n0x1468f6d\n0x1468f70"]
    BB6["Block 6\n0x1468f81\n0x146900a"]
    BB7["Block 7\n0x1468f72\n0x1468f75"]
    BB8["Block 8\n0x1468f81\n0x146900a"]
    BB9["Block 9\n0x1468f77\n0x146900a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1468f36 | 0x1468f59 | 0 | 2 |
| 1 | 0x1468f9a | 0x146900a | 1 | 0 |
| 2 | 0x1468f5b | 0x1468f66 | 1 | 2 |
| 3 | 0x1468f68 | 0x1468f6b | 1 | 2 |
| 4 | 0x1468f81 | 0x146900a | 1 | 0 |
| 5 | 0x1468f6d | 0x1468f70 | 1 | 2 |
| 6 | 0x1468f81 | 0x146900a | 1 | 0 |
| 7 | 0x1468f72 | 0x1468f75 | 1 | 2 |
| 8 | 0x1468f81 | 0x146900a | 1 | 0 |
| 9 | 0x1468f77 | 0x146900a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_128` | local | 5 |
| `uStack_148` | local | 2 |
| `uStack_8` | local | 7 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xb9868818, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x1468df8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1468df8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1468df8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __findnext["__findnext"]
    FUN_014599cc_caller["FUN_014599cc"]
    FUN_014599cc_caller --> __findnext
    None_callee[""]
    __findnext --->|"indirect"| None_callee
    None_callee[""]
    __findnext --->|"indirect"| None_callee
    ___timet_from_ft_callee["___timet_from_ft"]
    __findnext -->|"call"| ___timet_from_ft_callee
    ___timet_from_ft_callee["___timet_from_ft"]
    __findnext -->|"call"| ___timet_from_ft_callee
    ___timet_from_ft_callee["___timet_from_ft"]
    __findnext -->|"call"| ___timet_from_ft_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    __findnext -->|"call"| FUN_01467d9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014599cc` | `—` | `0x14599cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xb9868818, 4)` | `—` | `(const, 0xb9868818, 4)` | `0x1468f51` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x1468f5b` | Yes | No |  |
| `___timet_from_ft` | `—` | `0x1468df8` | `0x1468fbc` | No | No |  |
| `___timet_from_ft` | `—` | `0x1468df8` | `0x1468fcb` | No | No |  |
| `___timet_from_ft` | `—` | `0x1468df8` | `0x1468fda` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1468ff6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1459dc9` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
