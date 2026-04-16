# Function: `FUN_006b1600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b1600` |
| **Signature** | `undefined FUN_006b1600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1600\n0x6b1648"]
    BB1["Block 1\n0x6b1866\n0x6b1878"]
    BB2["Block 2\n0x6b164e\n0x6b1657"]
    BB3["Block 3\n0x6b1659\n0x6b165c"]
    BB4["Block 4\n0x6b165e\n0x6b1660"]
    BB5["Block 5\n0x6b1689\n0x6b168c"]
    BB6["Block 6\n0x6b1662\n0x6b1665"]
    BB7["Block 7\n0x6b1667\n0x6b1878"]
    BB8["Block 8\n0x6b168e\n0x6b169c"]
    BB9["Block 9\n0x6b169e\n0x6b16a1"]
    BB10["Block 10\n0x6b16cc\n0x6b16cf"]
    BB11["Block 11\n0x6b16d1\n0x6b16d1"]
    BB12["Block 12\n0x6b16a3\n0x6b16ca"]
    BB13["Block 13\n0x6b16d3\n0x6b16dd"]
    BB14["Block 14\n0x6b16e2\n0x6b16e5"]
    BB15["Block 15\n0x6b17e5\n0x6b17e8"]
    BB16["Block 16\n0x6b1834\n0x6b1837"]
    BB17["Block 17\n0x6b1839\n0x6b183c"]
    BB18["Block 18\n0x6b183e\n0x6b185a"]
    BB19["Block 19\n0x6b185c\n0x6b185c"]
    BB20["Block 20\n0x6b17ea\n0x6b17f0"]
    BB21["Block 21\n0x6b17f2\n0x6b17f6"]
    BB22["Block 22\n0x6b1810\n0x6b1813"]
    BB23["Block 23\n0x6b1819\n0x6b1819"]
    BB24["Block 24\n0x6b1815\n0x6b1817"]
    BB25["Block 25\n0x6b181b\n0x6b181c"]
    BB26["Block 26\n0x6b17f8\n0x6b180e"]
    BB27["Block 27\n0x6b1821\n0x6b1832"]
    BB28["Block 28\n0x6b16eb\n0x6b1708"]
    BB29["Block 29\n0x6b170a\n0x6b1716"]
    BB30["Block 30\n0x6b171b\n0x6b1733"]
    BB31["Block 31\n0x6b1739\n0x6b17e0"]
    BB32["Block 32\n0x6b1866\n0x6b1878"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB32
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB28
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB32
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b1600 | 0x6b1648 | 0 | 2 |
| 1 | 0x6b1866 | 0x6b1878 | 1 | 0 |
| 2 | 0x6b164e | 0x6b1657 | 1 | 2 |
| 3 | 0x6b1659 | 0x6b165c | 1 | 2 |
| 4 | 0x6b165e | 0x6b1660 | 1 | 2 |
| 5 | 0x6b1689 | 0x6b168c | 3 | 2 |
| 6 | 0x6b1662 | 0x6b1665 | 1 | 2 |
| 7 | 0x6b1667 | 0x6b1878 | 1 | 0 |
| 8 | 0x6b168e | 0x6b169c | 2 | 2 |
| 9 | 0x6b169e | 0x6b16a1 | 1 | 2 |
| 10 | 0x6b16cc | 0x6b16cf | 1 | 2 |
| 11 | 0x6b16d1 | 0x6b16d1 | 1 | 1 |
| 12 | 0x6b16a3 | 0x6b16ca | 1 | 1 |
| 13 | 0x6b16d3 | 0x6b16dd | 3 | 1 |
| 14 | 0x6b16e2 | 0x6b16e5 | 3 | 2 |
| 15 | 0x6b17e5 | 0x6b17e8 | 1 | 2 |
| 16 | 0x6b1834 | 0x6b1837 | 1 | 2 |
| 17 | 0x6b1839 | 0x6b183c | 1 | 2 |
| 18 | 0x6b183e | 0x6b185a | 2 | 2 |
| 19 | 0x6b185c | 0x6b185c | 1 | 1 |
| 20 | 0x6b17ea | 0x6b17f0 | 1 | 2 |
| 21 | 0x6b17f2 | 0x6b17f6 | 1 | 2 |
| 22 | 0x6b1810 | 0x6b1813 | 1 | 2 |
| 23 | 0x6b1819 | 0x6b1819 | 1 | 1 |
| 24 | 0x6b1815 | 0x6b1817 | 1 | 1 |
| 25 | 0x6b181b | 0x6b181c | 2 | 1 |
| 26 | 0x6b17f8 | 0x6b180e | 1 | 1 |
| 27 | 0x6b1821 | 0x6b1832 | 3 | 1 |
| 28 | 0x6b16eb | 0x6b1708 | 1 | 2 |
| 29 | 0x6b170a | 0x6b1716 | 1 | 1 |
| 30 | 0x6b171b | 0x6b1733 | 2 | 2 |
| 31 | 0x6b1739 | 0x6b17e0 | 1 | 1 |
| 32 | 0x6b1866 | 0x6b1878 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 5 |
| `cVar3` | local | 1 |
| `iVar1` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 21 |
| `pvStack_c` | local | 22 |
| `uStack_4` | local | 23 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c2230, 8) |
| call_arg | callee: (ram, 0x6c26f0, 8) |
| call_arg | callee: (ram, 0x6d1e60, 8) |
| call_arg | callee: (ram, 0x6f4790, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x59b120, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x4f6420, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x6a8580, 8) |
| call_arg | callee: (ram, 0x4f7580, 8) |
| call_arg | callee: (ram, 0x6a8580, 8) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b1600["FUN_006b1600"]
    FUN_006b3bb0_caller["FUN_006b3bb0"]
    FUN_006b3bb0_caller --> FUN_006b1600
    FUN_006b3e90_caller["FUN_006b3e90"]
    FUN_006b3e90_caller --> FUN_006b1600
    FUN_0049b3c0_caller["FUN_0049b3c0"]
    FUN_0049b3c0_caller --> FUN_006b1600
    FUN_006c24b0_caller["FUN_006c24b0"]
    FUN_006c24b0_caller --> FUN_006b1600
    FUN_006c6d30_caller["FUN_006c6d30"]
    FUN_006c6d30_caller --> FUN_006b1600
    FUN_006cccf0_caller["FUN_006cccf0"]
    FUN_006cccf0_caller --> FUN_006b1600
    FUN_006ce340_caller["FUN_006ce340"]
    FUN_006ce340_caller --> FUN_006b1600
    FUN_006c2230_callee["FUN_006c2230"]
    FUN_006b1600 -->|"call"| FUN_006c2230_callee
    FUN_006c26f0_callee["FUN_006c26f0"]
    FUN_006b1600 -->|"call"| FUN_006c26f0_callee
    FUN_006d1e60_callee["FUN_006d1e60"]
    FUN_006b1600 -->|"call"| FUN_006d1e60_callee
    FUN_006f4790_callee["FUN_006f4790"]
    FUN_006b1600 -->|"call"| FUN_006f4790_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006b1600 -->|"call"| FUN_006c21c0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006b1600 -->|"call"| FUN_006c21c0_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006b1600 -->|"call"| FUN_006d2700_callee
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_006b1600 -->|"call"| FUN_0059c050_callee
    FUN_0059b120_callee["FUN_0059b120"]
    FUN_006b1600 -->|"call"| FUN_0059b120_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006b1600 -->|"call"| FUN_0059bbb0_callee
    FUN_004f6420_callee["FUN_004f6420"]
    FUN_006b1600 -->|"call"| FUN_004f6420_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006b1600 -->|"call"| FUN_0059acd0_callee
    FUN_006a8580_callee["FUN_006a8580"]
    FUN_006b1600 -->|"call"| FUN_006a8580_callee
    FUN_004f7580_callee["FUN_004f7580"]
    FUN_006b1600 -->|"call"| FUN_004f7580_callee
    FUN_006a8580_callee["FUN_006a8580"]
    FUN_006b1600 -->|"call"| FUN_006a8580_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006b1600 -->|"call"| FUN_006d2700_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006b1600 -->|"call"| FUN_007f1200_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b3bb0` | `—` | `0x6b3bb0` |
| `FUN_006b3e90` | `—` | `0x6b3e90` |
| `FUN_0049b3c0` | `—` | `0x49b3c0` |
| `FUN_006c24b0` | `—` | `0x6c24b0` |
| `FUN_006c6d30` | `—` | `0x6c6d30` |
| `FUN_006cccf0` | `—` | `0x6cccf0` |
| `FUN_006ce340` | `—` | `0x6ce340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x6b162d` | No | No |  |
| `FUN_006c26f0` | `—` | `0x6c26f0` | `0x6b1635` | No | No |  |
| `FUN_006d1e60` | `—` | `0x6d1e60` | `0x6b1650` | No | No |  |
| `FUN_006f4790` | `—` | `0x6f4790` | `0x6b1673` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6b167f` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6b16dd` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6b1716` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x6b175d` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x6b178c` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6b17b9` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x6b17ca` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6b17db` | No | No |  |
| `FUN_006a8580` | `—` | `0x6a8580` | `0x6b17fb` | No | No |  |
| `FUN_004f7580` | `—` | `0x4f7580` | `0x6b1809` | No | No |  |
| `FUN_006a8580` | `—` | `0x6a8580` | `0x6b181c` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6b182d` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6b1850` | No | No |  |

## Reference Graph

**Incoming:** 40 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b3c8a` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3c94` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3c9e` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3ca8` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3cb2` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3cbc` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3eb6` | FUN_006b3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3ee0` | FUN_006b3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3ef5` | FUN_006b3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3f0a` | FUN_006b3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3f1f` | FUN_006b3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3f34` | FUN_006b3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6e81` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6e8b` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6e95` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6e9f` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6ea9` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6eb3` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccebd` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccec7` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cced0` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cceda` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccee4` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cceee` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce366` | FUN_006ce340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b590` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c254d` | FUN_006c24b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b388d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3897` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b38a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b38ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b38b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b38bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477b50` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bdd4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45be04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45be34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45be64` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45be94` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bec4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
