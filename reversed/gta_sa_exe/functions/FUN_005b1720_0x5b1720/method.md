# Function: `FUN_005b1720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1720` |
| **Signature** | `undefined FUN_005b1720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1720\n0x5b1735"]
    BB1["Block 1\n0x5b1737\n0x5b1741"]
    BB2["Block 2\n0x5b1746\n0x5b1749"]
    BB3["Block 3\n0x5b174f\n0x5b175e"]
    BB4["Block 4\n0x5b17a6\n0x5b17a6"]
    BB5["Block 5\n0x5b1765\n0x5b1783"]
    BB6["Block 6\n0x5b1785\n0x5b1799"]
    BB7["Block 7\n0x5b179e\n0x5b17a4"]
    BB8["Block 8\n0x5b17ac\n0x5b17b2"]
    BB9["Block 9\n0x5b17b8\n0x5b17e8"]
    BB10["Block 10\n0x5b17ea\n0x5b17ea"]
    BB11["Block 11\n0x5b17f0\n0x5b17f3"]
    BB12["Block 12\n0x5b17f5\n0x5b17fb"]
    BB13["Block 13\n0x5b17fd\n0x5b1802"]
    BB14["Block 14\n0x5b1804\n0x5b180a"]
    BB15["Block 15\n0x5b180c\n0x5b1814"]
    BB16["Block 16\n0x5b1818\n0x5b181d"]
    BB17["Block 17\n0x5b181f\n0x5b1822"]
    BB18["Block 18\n0x5b1824\n0x5b1826"]
    BB19["Block 19\n0x5b1828\n0x5b182b"]
    BB20["Block 20\n0x5b182d\n0x5b1832"]
    BB21["Block 21\n0x5b1836\n0x5b1841"]
    BB22["Block 22\n0x5b1843\n0x5b184e"]
    BB23["Block 23\n0x5b1850\n0x5b1857"]
    BB24["Block 24\n0x5b1859\n0x5b188c"]
    BB25["Block 25\n0x5b1891\n0x5b189a"]
    BB26["Block 26\n0x5b18a0\n0x5b18b0"]
    BB27["Block 27\n0x5b18b2\n0x5b18b7"]
    BB28["Block 28\n0x5b18b9\n0x5b18c3"]
    BB29["Block 29\n0x5b18c6\n0x5b18ce"]
    BB30["Block 30\n0x5b18d0\n0x5b18d8"]
    BB31["Block 31\n0x5b18de\n0x5b18f2"]
    BB32["Block 32\n0x5b18f4\n0x5b1909"]
    BB33["Block 33\n0x5b190b\n0x5b1912"]
    BB34["Block 34\n0x5b1914\n0x5b1926"]
    BB35["Block 35\n0x5b1928\n0x5b192e"]
    BB36["Block 36\n0x5b1930\n0x5b1942"]
    BB37["Block 37\n0x5b1947\n0x5b194e"]
    BB38["Block 38\n0x5b1950\n0x5b195f"]
    BB39["Block 39\n0x5b1966\n0x5b1966"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB39
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB8
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB39
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB11
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB26
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1720 | 0x5b1735 | 0 | 2 |
| 1 | 0x5b1737 | 0x5b1741 | 1 | 0 |
| 2 | 0x5b1746 | 0x5b1749 | 1 | 2 |
| 3 | 0x5b174f | 0x5b175e | 1 | 4 |
| 4 | 0x5b17a6 | 0x5b17a6 | 1 | 1 |
| 5 | 0x5b1765 | 0x5b1783 | 1 | 2 |
| 6 | 0x5b1785 | 0x5b1799 | 1 | 1 |
| 7 | 0x5b179e | 0x5b17a4 | 3 | 1 |
| 8 | 0x5b17ac | 0x5b17b2 | 3 | 2 |
| 9 | 0x5b17b8 | 0x5b17e8 | 1 | 2 |
| 10 | 0x5b17ea | 0x5b17ea | 1 | 1 |
| 11 | 0x5b17f0 | 0x5b17f3 | 2 | 2 |
| 12 | 0x5b17f5 | 0x5b17fb | 1 | 2 |
| 13 | 0x5b17fd | 0x5b1802 | 1 | 2 |
| 14 | 0x5b1804 | 0x5b180a | 1 | 2 |
| 15 | 0x5b180c | 0x5b1814 | 1 | 1 |
| 16 | 0x5b1818 | 0x5b181d | 5 | 2 |
| 17 | 0x5b181f | 0x5b1822 | 1 | 2 |
| 18 | 0x5b1824 | 0x5b1826 | 1 | 2 |
| 19 | 0x5b1828 | 0x5b182b | 1 | 2 |
| 20 | 0x5b182d | 0x5b1832 | 1 | 1 |
| 21 | 0x5b1836 | 0x5b1841 | 5 | 2 |
| 22 | 0x5b1843 | 0x5b184e | 2 | 2 |
| 23 | 0x5b1850 | 0x5b1857 | 1 | 2 |
| 24 | 0x5b1859 | 0x5b188c | 1 | 1 |
| 25 | 0x5b1891 | 0x5b189a | 3 | 2 |
| 26 | 0x5b18a0 | 0x5b18b0 | 2 | 2 |
| 27 | 0x5b18b2 | 0x5b18b7 | 1 | 2 |
| 28 | 0x5b18b9 | 0x5b18c3 | 1 | 1 |
| 29 | 0x5b18c6 | 0x5b18ce | 3 | 2 |
| 30 | 0x5b18d0 | 0x5b18d8 | 2 | 2 |
| 31 | 0x5b18de | 0x5b18f2 | 1 | 2 |
| 32 | 0x5b18f4 | 0x5b1909 | 1 | 2 |
| 33 | 0x5b190b | 0x5b1912 | 1 | 2 |
| 34 | 0x5b1914 | 0x5b1926 | 1 | 2 |
| 35 | 0x5b1928 | 0x5b192e | 1 | 2 |
| 36 | 0x5b1930 | 0x5b1942 | 1 | 1 |
| 37 | 0x5b1947 | 0x5b194e | 3 | 2 |
| 38 | 0x5b1950 | 0x5b195f | 1 | 0 |
| 39 | 0x5b1966 | 0x5b1966 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar4` | local | 1 |
| `iVar7` | local | 8 |
| `puVar6` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4045b0, 8) |
| call_arg | callee: (ram, 0x5619d0, 8) |
| call_arg | callee: (ram, 0x5b11c0, 8) |
| call_arg | callee: (ram, 0x561a00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5b14d0, 8) |
| call_arg | callee: (ram, 0x5afad0, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x506e80, 8) |
| call_arg | callee: (ram, 0x4e3eb0, 8) |
| call_arg | callee: (ram, 0x507070, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4aa390, 8) |
| global_write | addr: (unique, 0x100001f5, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| global_write | addr: (unique, 0x10000209, 4) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f1e0, 8) |
| call_arg | callee: (ram, 0x5b01e0, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x50ad90, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x4d5d10, 8) |
| call_arg | callee: (ram, 0x5b04d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b1720["FUN_005b1720"]
    FUN_004d5d00_caller["FUN_004d5d00"]
    FUN_004d5d00_caller --> FUN_005b1720
    thunk_FUN_01567820_callee["thunk_FUN_01567820"]
    FUN_005b1720 -->|"call"| thunk_FUN_01567820_callee
    FUN_005619d0_callee["FUN_005619d0"]
    FUN_005b1720 -->|"call"| FUN_005619d0_callee
    FUN_005b11c0_callee["FUN_005b11c0"]
    FUN_005b1720 -->|"call"| FUN_005b11c0_callee
    FUN_00561a00_callee["FUN_00561a00"]
    FUN_005b1720 -->|"call"| FUN_00561a00_callee
    FUN_005b14d0_callee["FUN_005b14d0"]
    FUN_005b1720 -->|"call"| FUN_005b14d0_callee
    FUN_005afad0_callee["FUN_005afad0"]
    FUN_005b1720 -->|"call"| FUN_005afad0_callee
    __stricmp_callee["__stricmp"]
    FUN_005b1720 -->|"call"| __stricmp_callee
    FUN_00506e80_callee["FUN_00506e80"]
    FUN_005b1720 -->|"call"| FUN_00506e80_callee
    FUN_004e3eb0_callee["FUN_004e3eb0"]
    FUN_005b1720 -->|"call"| FUN_004e3eb0_callee
    FUN_00507070_callee["FUN_00507070"]
    FUN_005b1720 -->|"call"| FUN_00507070_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b1720 -->|"call"| FUN_00821b40_callee
    FUN_004aa390_callee["FUN_004aa390"]
    FUN_005b1720 -->|"call"| FUN_004aa390_callee
    FUN_004aa2f0_callee["FUN_004aa2f0"]
    FUN_005b1720 -->|"call"| FUN_004aa2f0_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_005b1720 -->|"call"| FUN_006a0050_callee
    FUN_0069f1e0_callee["FUN_0069f1e0"]
    FUN_005b1720 -->|"call"| FUN_0069f1e0_callee
    FUN_005b01e0_callee["FUN_005b01e0"]
    FUN_005b1720 -->|"call"| FUN_005b01e0_callee
    __stricmp_callee["__stricmp"]
    FUN_005b1720 -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d5d00` | `—` | `0x4d5d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01567820` | `—` | `0x4045b0` | `0x5b1725` | No | Yes | FUN_01567820 |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x5b1737` | No | No |  |
| `FUN_005b11c0` | `—` | `0x5b11c0` | `0x5b173c` | No | No |  |
| `FUN_00561a00` | `—` | `0x561a00` | `0x5b1741` | No | No |  |
| `FUN_005b14d0` | `—` | `0x5b14d0` | `0x5b1765` | No | No |  |
| `FUN_005afad0` | `—` | `0x5afad0` | `0x5b176a` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5b1779` | No | No |  |
| `FUN_00506e80` | `—` | `0x506e80` | `0x5b178a` | No | No |  |
| `FUN_004e3eb0` | `—` | `0x4e3eb0` | `0x5b178f` | No | No |  |
| `FUN_00507070` | `—` | `0x507070` | `0x5b1799` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b17d8` | No | No |  |
| `FUN_004aa390` | `—` | `0x4aa390` | `0x5b180c` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x5b182d` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5b1866` | No | No |  |
| `FUN_0069f1e0` | `—` | `0x69f1e0` | `0x5b187e` | No | No |  |
| `FUN_005b01e0` | `—` | `0x5b01e0` | `0x5b18be` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5b18e8` | No | No |  |
| `FUN_0050ad90` | `—` | `0x50ad90` | `0x5b1919` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x5b1942` | No | Yes | FUN_0040116d |
| `FUN_004d5d10` | `—` | `0x4d5d10` | `0x5b1947` | No | No |  |
| `FUN_005b04d0` | `—` | `0x5b04d0` | `0x5b195f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d5d09` | FUN_004d5d00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbc4034` | — | FUN_005b1720 | — | DATA | Yes | Yes |
