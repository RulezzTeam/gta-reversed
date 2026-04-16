# Function: `FUN_014c17e9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c17e9` |
| **Signature** | `undefined FUN_014c17e9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x14c17e9\n0x14c1802"]
    BB1["Block 1\n0x14c1837\n0x14c183a"]
    BB2["Block 2\n0x14c18c1\n0x14c18c4"]
    BB3["Block 3\n0x14c1912\n0x14c191a"]
    BB4["Block 4\n0x14c1804\n0x14c180a"]
    BB5["Block 5\n0x14c180c\n0x14c1816"]
    BB6["Block 6\n0x14c1840\n0x14c1842"]
    BB7["Block 7\n0x14c1844\n0x14c184a"]
    BB8["Block 8\n0x14c1850\n0x14c1855"]
    BB9["Block 9\n0x14c1863\n0x14c1863"]
    BB10["Block 10\n0x14c1857\n0x14c185c"]
    BB11["Block 11\n0x14c185e\n0x14c1863"]
    BB12["Block 12\n0x14c1865\n0x14c1882"]
    BB13["Block 13\n0x14c1884\n0x14c1891"]
    BB14["Block 14\n0x14c1893\n0x14c18a2"]
    BB15["Block 15\n0x14c18a4\n0x14c18ae"]
    BB16["Block 16\n0x14c18b6\n0x14c191a"]
    BB17["Block 17\n0x14c1912\n0x14c191a"]
    BB18["Block 18\n0x14c1818\n0x14c1822"]
    BB19["Block 19\n0x14c1912\n0x14c191a"]
    BB20["Block 20\n0x14c1828\n0x14c1832"]
    BB21["Block 21\n0x14c18c6\n0x14c18c8"]
    BB22["Block 22\n0x14c18ca\n0x14c18d4"]
    BB23["Block 23\n0x14c18d6\n0x14c18da"]
    BB24["Block 24\n0x14c18da\n0x14c18da"]
    BB25["Block 25\n0x14c18dc\n0x14c18df"]
    BB26["Block 26\n0x14c18e1\n0x14c18e4"]
    BB27["Block 27\n0x14c18e6\n0x14c18f6"]
    BB28["Block 28\n0x14c18fc\n0x14c1904"]
    BB29["Block 29\n0x14c18f8\n0x14c18fa"]
    BB30["Block 30\n0x14c1907\n0x14c191a"]
    BB31["Block 31\n0x14c1912\n0x14c191a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB31
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB31
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB9
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB31
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB31
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB24
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c17e9 | 0x14c1802 | 0 | 2 |
| 1 | 0x14c1837 | 0x14c183a | 1 | 2 |
| 2 | 0x14c18c1 | 0x14c18c4 | 1 | 2 |
| 3 | 0x14c1912 | 0x14c191a | 1 | 0 |
| 4 | 0x14c1804 | 0x14c180a | 1 | 2 |
| 5 | 0x14c180c | 0x14c1816 | 1 | 1 |
| 6 | 0x14c1840 | 0x14c1842 | 2 | 2 |
| 7 | 0x14c1844 | 0x14c184a | 1 | 2 |
| 8 | 0x14c1850 | 0x14c1855 | 2 | 1 |
| 9 | 0x14c1863 | 0x14c1863 | 2 | 2 |
| 10 | 0x14c1857 | 0x14c185c | 2 | 2 |
| 11 | 0x14c185e | 0x14c1863 | 1 | 1 |
| 12 | 0x14c1865 | 0x14c1882 | 1 | 2 |
| 13 | 0x14c1884 | 0x14c1891 | 1 | 2 |
| 14 | 0x14c1893 | 0x14c18a2 | 1 | 2 |
| 15 | 0x14c18a4 | 0x14c18ae | 1 | 1 |
| 16 | 0x14c18b6 | 0x14c191a | 4 | 0 |
| 17 | 0x14c1912 | 0x14c191a | 1 | 0 |
| 18 | 0x14c1818 | 0x14c1822 | 1 | 2 |
| 19 | 0x14c1912 | 0x14c191a | 1 | 0 |
| 20 | 0x14c1828 | 0x14c1832 | 1 | 1 |
| 21 | 0x14c18c6 | 0x14c18c8 | 2 | 2 |
| 22 | 0x14c18ca | 0x14c18d4 | 1 | 2 |
| 23 | 0x14c18d6 | 0x14c18da | 2 | 1 |
| 24 | 0x14c18da | 0x14c18da | 2 | 2 |
| 25 | 0x14c18dc | 0x14c18df | 2 | 2 |
| 26 | 0x14c18e1 | 0x14c18e4 | 1 | 1 |
| 27 | 0x14c18e6 | 0x14c18f6 | 1 | 2 |
| 28 | 0x14c18fc | 0x14c1904 | 1 | 1 |
| 29 | 0x14c18f8 | 0x14c18fa | 1 | 1 |
| 30 | 0x14c1907 | 0x14c191a | 2 | 0 |
| 31 | 0x14c1912 | 0x14c191a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 1 |
| `cVar1` | local | 3 |
| `iVar7` | local | 1 |
| `pcVar12` | local | 5 |
| `pcVar3` | local | 2 |
| `pcVar8` | local | 7 |
| `pcVar9` | local | 1 |
| `psVar11` | local | 5 |
| `psVar4` | local | 1 |
| `psVar5` | local | 8 |
| `pvVar10` | local | 8 |
| `pvVar6` | local | 1 |
| `sVar2` | local | 3 |
| `uVar13` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10006080, 4) |
| call_arg | callee: (ram, 0x1000607c, 4) |
| call_arg | callee: (unique, 0x1000015a, 4) |
| call_arg | callee: (ram, 0x10006078, 4) |
| call_arg | callee: (ram, 0x14c2052, 8) |
| call_arg | callee: (unique, 0x10000156, 4) |
| call_arg | callee: (ram, 0x14c1f69, 8) |
| call_arg | callee: (ram, 0x10006074, 4) |
| call_arg | callee: (ram, 0x1000607c, 4) |
| call_arg | callee: (ram, 0x14c2052, 8) |
| call_arg | callee: (ram, 0x14c26ec, 8) |
| call_arg | callee: (ram, 0x10006070, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c17e9["FUN_014c17e9"]
    FUN_014c0e80_caller["FUN_014c0e80"]
    FUN_014c0e80_caller --> FUN_014c17e9
    None_callee[""]
    FUN_014c17e9 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c17e9 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c17e9 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c17e9 --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    FUN_014c17e9 -->|"call"| _malloc_callee
    None_callee[""]
    FUN_014c17e9 --->|"indirect"| None_callee
    FUN_014c1f69_callee["FUN_014c1f69"]
    FUN_014c17e9 -->|"call"| FUN_014c1f69_callee
    None_callee[""]
    FUN_014c17e9 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c17e9 --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    FUN_014c17e9 -->|"call"| _malloc_callee
    FUN_014c26ec_callee["FUN_014c26ec"]
    FUN_014c17e9 -->|"call"| FUN_014c26ec_callee
    None_callee[""]
    FUN_014c17e9 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c0e80` | `—` | `0x14c0e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10006080, 4)` | `—` | `(ram, 0x10006080, 4)` | `0x14c1804` | Yes | No |  |
| `(ram, 0x1000607c, 4)` | `—` | `(ram, 0x1000607c, 4)` | `0x14c1818` | Yes | No |  |
| `(unique, 0x1000015a, 4)` | `—` | `(unique, 0x1000015a, 4)` | `0x14c1844` | Yes | No |  |
| `(ram, 0x10006078, 4)` | `—` | `(ram, 0x10006078, 4)` | `0x14c187c` | Yes | No |  |
| `_malloc` | `—` | `0x14c2052` | `0x14c1885` | No | No |  |
| `(unique, 0x10000156, 4)` | `—` | `(unique, 0x10000156, 4)` | `0x14c189e` | Yes | No |  |
| `FUN_014c1f69` | `—` | `0x14c1f69` | `0x14c18a8` | No | No |  |
| `(ram, 0x10006074, 4)` | `—` | `(ram, 0x10006074, 4)` | `0x14c18b7` | Yes | No |  |
| `(ram, 0x1000607c, 4)` | `—` | `(ram, 0x1000607c, 4)` | `0x14c18ca` | Yes | No |  |
| `_malloc` | `—` | `0x14c2052` | `0x14c18ec` | No | No |  |
| `FUN_014c26ec` | `—` | `0x14c26ec` | `0x14c18ff` | No | No |  |
| `(ram, 0x10006070, 4)` | `—` | `(ram, 0x10006070, 4)` | `0x14c1908` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c0eef` | FUN_014c0e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
