# Function: `FUN_004d1680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d1680` |
| **Signature** | `undefined FUN_004d1680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x4d1680\n0x4d1707"]
    BB1["Block 1\n0x4d1709\n0x4d170c"]
    BB2["Block 2\n0x4d1710\n0x4d1715"]
    BB3["Block 3\n0x4d1717\n0x4d1728"]
    BB4["Block 4\n0x4d172a\n0x4d1730"]
    BB5["Block 5\n0x4d1732\n0x4d1739"]
    BB6["Block 6\n0x4d173d\n0x4d1745"]
    BB7["Block 7\n0x4d1747\n0x4d174e"]
    BB8["Block 8\n0x4d1750\n0x4d1755"]
    BB9["Block 9\n0x4d1757\n0x4d175e"]
    BB10["Block 10\n0x4d1760\n0x4d1771"]
    BB11["Block 11\n0x4d1773\n0x4d1778"]
    BB12["Block 12\n0x4d177a\n0x4d17ab"]
    BB13["Block 13\n0x4d17ad\n0x4d17b5"]
    BB14["Block 14\n0x4d17b9\n0x4d17c1"]
    BB15["Block 15\n0x4d17c4\n0x4d17cb"]
    BB16["Block 16\n0x4d17d1\n0x4d1826"]
    BB17["Block 17\n0x4d1856\n0x4d187e"]
    BB18["Block 18\n0x4d1828\n0x4d1854"]
    BB19["Block 19\n0x4d1882\n0x4d1892"]
    BB20["Block 20\n0x4d1898\n0x4d18a7"]
    BB21["Block 21\n0x4d18ad\n0x4d18d9"]
    BB22["Block 22\n0x4d18db\n0x4d18ec"]
    BB23["Block 23\n0x4d18ee\n0x4d18f6"]
    BB24["Block 24\n0x4d18fa\n0x4d1906"]
    BB25["Block 25\n0x4d1908\n0x4d192d"]
    BB26["Block 26\n0x4d192f\n0x4d1937"]
    BB27["Block 27\n0x4d193b\n0x4d1948"]
    BB28["Block 28\n0x4d194e\n0x4d1956"]
    BB29["Block 29\n0x4d1958\n0x4d197a"]
    BB30["Block 30\n0x4d197d\n0x4d1980"]
    BB31["Block 31\n0x4d1986\n0x4d19ac"]
    BB32["Block 32\n0x4d19ae\n0x4d19c3"]
    BB33["Block 33\n0x4d19c6\n0x4d1a05"]
    BB34["Block 34\n0x4d1a07\n0x4d1a15"]
    BB35["Block 35\n0x4d1a2b\n0x4d1a2b"]
    BB36["Block 36\n0x4d1a17\n0x4d1a29"]
    BB37["Block 37\n0x4d1a2e\n0x4d1a31"]
    BB38["Block 38\n0x4d1a34\n0x4d1a41"]
    BB39["Block 39\n0x4d1a44\n0x4d1a4a"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB8
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB15
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d1680 | 0x4d1707 | 0 | 2 |
| 1 | 0x4d1709 | 0x4d170c | 1 | 1 |
| 2 | 0x4d1710 | 0x4d1715 | 2 | 2 |
| 3 | 0x4d1717 | 0x4d1728 | 1 | 2 |
| 4 | 0x4d172a | 0x4d1730 | 1 | 2 |
| 5 | 0x4d1732 | 0x4d1739 | 1 | 1 |
| 6 | 0x4d173d | 0x4d1745 | 4 | 2 |
| 7 | 0x4d1747 | 0x4d174e | 2 | 1 |
| 8 | 0x4d1750 | 0x4d1755 | 2 | 2 |
| 9 | 0x4d1757 | 0x4d175e | 1 | 2 |
| 10 | 0x4d1760 | 0x4d1771 | 1 | 2 |
| 11 | 0x4d1773 | 0x4d1778 | 1 | 2 |
| 12 | 0x4d177a | 0x4d17ab | 1 | 2 |
| 13 | 0x4d17ad | 0x4d17b5 | 1 | 1 |
| 14 | 0x4d17b9 | 0x4d17c1 | 6 | 2 |
| 15 | 0x4d17c4 | 0x4d17cb | 2 | 2 |
| 16 | 0x4d17d1 | 0x4d1826 | 1 | 2 |
| 17 | 0x4d1856 | 0x4d187e | 1 | 1 |
| 18 | 0x4d1828 | 0x4d1854 | 1 | 1 |
| 19 | 0x4d1882 | 0x4d1892 | 2 | 2 |
| 20 | 0x4d1898 | 0x4d18a7 | 1 | 2 |
| 21 | 0x4d18ad | 0x4d18d9 | 1 | 2 |
| 22 | 0x4d18db | 0x4d18ec | 1 | 2 |
| 23 | 0x4d18ee | 0x4d18f6 | 1 | 1 |
| 24 | 0x4d18fa | 0x4d1906 | 2 | 2 |
| 25 | 0x4d1908 | 0x4d192d | 1 | 2 |
| 26 | 0x4d192f | 0x4d1937 | 1 | 1 |
| 27 | 0x4d193b | 0x4d1948 | 7 | 2 |
| 28 | 0x4d194e | 0x4d1956 | 1 | 2 |
| 29 | 0x4d1958 | 0x4d197a | 1 | 1 |
| 30 | 0x4d197d | 0x4d1980 | 2 | 2 |
| 31 | 0x4d1986 | 0x4d19ac | 1 | 2 |
| 32 | 0x4d19ae | 0x4d19c3 | 1 | 1 |
| 33 | 0x4d19c6 | 0x4d1a05 | 2 | 2 |
| 34 | 0x4d1a07 | 0x4d1a15 | 1 | 2 |
| 35 | 0x4d1a2b | 0x4d1a2b | 1 | 1 |
| 36 | 0x4d1a17 | 0x4d1a29 | 1 | 1 |
| 37 | 0x4d1a2e | 0x4d1a31 | 2 | 1 |
| 38 | 0x4d1a34 | 0x4d1a41 | 2 | 1 |
| 39 | 0x4d1a44 | 0x4d1a4a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_65` | local | 4 |
| `bVar5` | local | 1 |
| `bVar6` | local | 1 |
| `fStack_10` | local | 8 |
| `fStack_14` | local | 12 |
| `fStack_18` | local | 12 |
| `fStack_1c` | local | 12 |
| `fStack_20` | local | 12 |
| `fStack_28` | local | 11 |
| `fStack_2c` | local | 11 |
| `fStack_34` | local | 11 |
| `fStack_38` | local | 11 |
| `fStack_4` | local | 8 |
| `fStack_40` | local | 11 |
| `fStack_44` | local | 12 |
| `fStack_48` | local | 8 |
| `fStack_4c` | local | 8 |
| `fStack_50` | local | 8 |
| `fStack_54` | local | 4 |
| `fStack_58` | local | 4 |
| `fStack_5c` | local | 4 |
| `fStack_64` | local | 5 |
| `fStack_8` | local | 8 |
| `fStack_c` | local | 8 |
| `fVar2` | local | 3 |
| `iVar7` | local | 11 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar4` | local | 1 |
| `piVar8` | local | 6 |
| `piVar9` | local | 4 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cfc50, 8) |
| call_arg | callee: (ram, 0x4d06c0, 8) |
| call_arg | callee: (ram, 0x4cfd90, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x4d1610, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d1680["FUN_004d1680"]
    FUN_004cfc50_callee["FUN_004cfc50"]
    FUN_004d1680 -->|"call"| FUN_004cfc50_callee
    FUN_004d06c0_callee["FUN_004d06c0"]
    FUN_004d1680 -->|"call"| FUN_004d06c0_callee
    FUN_004cfd90_callee["FUN_004cfd90"]
    FUN_004d1680 -->|"call"| FUN_004cfd90_callee
    FUN_004d1610_callee["FUN_004d1610"]
    FUN_004d1680 -->|"call"| FUN_004d1610_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cfc50` | `—` | `0x4cfc50` | `0x4d178d` | No | No |  |
| `FUN_004d06c0` | `—` | `0x4d06c0` | `0x4d17ee` | No | No |  |
| `FUN_004cfd90` | `—` | `0x4cfd90` | `0x4d190e` | No | No |  |
| `FUN_004d1610` | `—` | `0x4d1610` | `0x4d195c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d2bc2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2e2b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
