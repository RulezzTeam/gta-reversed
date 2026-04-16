# Function: `FUN_007e18d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e18d0` |
| **Signature** | `undefined FUN_007e18d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7e18d0\n0x7e18da"]
    BB1["Block 1\n0x7e18e0\n0x7e18e5"]
    BB2["Block 2\n0x7e19b0\n0x7e19b9"]
    BB3["Block 3\n0x7e18eb\n0x7e18ee"]
    BB4["Block 4\n0x7e18f0\n0x7e18f9"]
    BB5["Block 5\n0x7e1900\n0x7e1905"]
    BB6["Block 6\n0x7e1911\n0x7e1918"]
    BB7["Block 7\n0x7e191b\n0x7e191e"]
    BB8["Block 8\n0x7e1920\n0x7e1928"]
    BB9["Block 9\n0x7e192d\n0x7e192f"]
    BB10["Block 10\n0x7e1935\n0x7e193c"]
    BB11["Block 11\n0x7e1931\n0x7e1933"]
    BB12["Block 12\n0x7e192a\n0x7e192b"]
    BB13["Block 13\n0x7e193e\n0x7e1940"]
    BB14["Block 14\n0x7e1942\n0x7e1959"]
    BB15["Block 15\n0x7e1965\n0x7e1972"]
    BB16["Block 16\n0x7e1974\n0x7e1997"]
    BB17["Block 17\n0x7e199a\n0x7e19af"]
    BB18["Block 18\n0x7e195b\n0x7e1964"]
    BB19["Block 19\n0x7e1907\n0x7e1910"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB19
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB7
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e18d0 | 0x7e18da | 0 | 2 |
| 1 | 0x7e18e0 | 0x7e18e5 | 1 | 2 |
| 2 | 0x7e19b0 | 0x7e19b9 | 2 | 0 |
| 3 | 0x7e18eb | 0x7e18ee | 1 | 2 |
| 4 | 0x7e18f0 | 0x7e18f9 | 1 | 1 |
| 5 | 0x7e1900 | 0x7e1905 | 2 | 2 |
| 6 | 0x7e1911 | 0x7e1918 | 1 | 1 |
| 7 | 0x7e191b | 0x7e191e | 2 | 2 |
| 8 | 0x7e1920 | 0x7e1928 | 1 | 2 |
| 9 | 0x7e192d | 0x7e192f | 1 | 2 |
| 10 | 0x7e1935 | 0x7e193c | 1 | 1 |
| 11 | 0x7e1931 | 0x7e1933 | 1 | 1 |
| 12 | 0x7e192a | 0x7e192b | 1 | 1 |
| 13 | 0x7e193e | 0x7e1940 | 3 | 2 |
| 14 | 0x7e1942 | 0x7e1959 | 2 | 2 |
| 15 | 0x7e1965 | 0x7e1972 | 1 | 2 |
| 16 | 0x7e1974 | 0x7e1997 | 1 | 1 |
| 17 | 0x7e199a | 0x7e19af | 2 | 0 |
| 18 | 0x7e195b | 0x7e1964 | 1 | 0 |
| 19 | 0x7e1907 | 0x7e1910 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar8` | local | 4 |
| `param_1` | param | 1 |
| `pcVar2` | local | 1 |
| `pcVar7` | local | 4 |
| `piVar1` | local | 1 |
| `puVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7e9430, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007e18d0["FUN_007e18d0"]
    FUN_007e9430_callee["FUN_007e9430"]
    FUN_007e18d0 -->|"call"| FUN_007e9430_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007e9430` | `—` | `0x7e9430` | `0x7e1992` | No | No |  |
