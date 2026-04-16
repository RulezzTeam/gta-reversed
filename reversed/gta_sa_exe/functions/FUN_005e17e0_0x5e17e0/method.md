# Function: `FUN_005e17e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e17e0` |
| **Signature** | `undefined FUN_005e17e0(void * this, int param_1, int param_2, int param_3)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | void * | reg:ECX |
| 1 | param_1 | int | stack[4] |
| 2 | param_2 | int | stack[8] |
| 3 | param_3 | int | stack[12] |

## Local Variables

| Name | Type | Storage |
| --- | --- | --- |
| local_10 | undefined | stack[-16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x5e17e0\n0x5e17ef"]
    BB1["Block 1\n0x5e17ef\n0x5e17ef"]
    BB2["Block 2\n0x5e1804\n0x5e1814"]
    BB3["Block 3\n0x5e181b\n0x5e181b"]
    BB4["Block 4\n0x5e1816\n0x5e1819"]
    BB5["Block 5\n0x5e181e\n0x5e1823"]
    BB6["Block 6\n0x5e182a\n0x5e182a"]
    BB7["Block 7\n0x5e1825\n0x5e1828"]
    BB8["Block 8\n0x5e182d\n0x5e1859"]
    BB9["Block 9\n0x5e1860\n0x5e1860"]
    BB10["Block 10\n0x5e1863\n0x5e186b"]
    BB11["Block 11\n0x5e1872\n0x5e1872"]
    BB12["Block 12\n0x5e186d\n0x5e1870"]
    BB13["Block 13\n0x5e1875\n0x5e187a"]
    BB14["Block 14\n0x5e187c\n0x5e187c"]
    BB15["Block 15\n0x5e187f\n0x5e18b0"]
    BB16["Block 16\n0x5e18b5\n0x5e18bd"]
    BB17["Block 17\n0x5e18c4\n0x5e18c4"]
    BB18["Block 18\n0x5e18bf\n0x5e18c2"]
    BB19["Block 19\n0x5e18c7\n0x5e18cc"]
    BB20["Block 20\n0x5e18ce\n0x5e18ce"]
    BB21["Block 21\n0x5e18d1\n0x5e1902"]
    BB22["Block 22\n0x5e1907\n0x5e1909"]
    BB23["Block 23\n0x5e190b\n0x5e191b"]
    BB24["Block 24\n0x5e1921\n0x5e1937"]
    BB25["Block 25\n0x5e1904\n0x5e1905"]
    BB26["Block 26\n0x5e18b2\n0x5e18b3"]
    BB27["Block 27\n0x5e193e\n0x5e1941"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB27
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB9
    BB24 -->|"fallthrough"| BB1
    BB25 -->|"fallthrough"| BB16
    BB26 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e17e0 | 0x5e17ef | 0 | 1 |
| 1 | 0x5e17ef | 0x5e17ef | 2 | 2 |
| 2 | 0x5e1804 | 0x5e1814 | 1 | 2 |
| 3 | 0x5e181b | 0x5e181b | 1 | 1 |
| 4 | 0x5e1816 | 0x5e1819 | 1 | 1 |
| 5 | 0x5e181e | 0x5e1823 | 2 | 2 |
| 6 | 0x5e182a | 0x5e182a | 1 | 1 |
| 7 | 0x5e1825 | 0x5e1828 | 1 | 1 |
| 8 | 0x5e182d | 0x5e1859 | 2 | 1 |
| 9 | 0x5e1860 | 0x5e1860 | 2 | 1 |
| 10 | 0x5e1863 | 0x5e186b | 2 | 2 |
| 11 | 0x5e1872 | 0x5e1872 | 1 | 1 |
| 12 | 0x5e186d | 0x5e1870 | 1 | 1 |
| 13 | 0x5e1875 | 0x5e187a | 2 | 2 |
| 14 | 0x5e187c | 0x5e187c | 1 | 1 |
| 15 | 0x5e187f | 0x5e18b0 | 2 | 2 |
| 16 | 0x5e18b5 | 0x5e18bd | 2 | 2 |
| 17 | 0x5e18c4 | 0x5e18c4 | 1 | 1 |
| 18 | 0x5e18bf | 0x5e18c2 | 1 | 1 |
| 19 | 0x5e18c7 | 0x5e18cc | 2 | 2 |
| 20 | 0x5e18ce | 0x5e18ce | 1 | 1 |
| 21 | 0x5e18d1 | 0x5e1902 | 2 | 2 |
| 22 | 0x5e1907 | 0x5e1909 | 1 | 2 |
| 23 | 0x5e190b | 0x5e191b | 1 | 2 |
| 24 | 0x5e1921 | 0x5e1937 | 2 | 1 |
| 25 | 0x5e1904 | 0x5e1905 | 1 | 1 |
| 26 | 0x5e18b2 | 0x5e18b3 | 1 | 1 |
| 27 | 0x5e193e | 0x5e1941 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar5` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `iVar3` | local | 2 |
| `iVar8` | local | 7 |
| `iVar9` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `pfVar6` | local | 9 |
| `pfVar7` | local | 9 |
| `this` | param | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | this | void * |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x5e17e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e17e0["FUN_005e17e0"]
    FUN_005e17e0_caller["FUN_005e17e0"]
    FUN_005e17e0_caller --> FUN_005e17e0
    FUN_005e17e0_callee["FUN_005e17e0"]
    FUN_005e17e0 -->|"call"| FUN_005e17e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e17e0` | `—` | `0x5e17e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e17e0` | `—` | `0x5e17e0` | `0x5e192a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e192a` | FUN_005e17e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
