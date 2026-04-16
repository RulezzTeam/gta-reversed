# Function: `FUN_00765ff1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x765ff1` |
| **Signature** | `undefined FUN_00765ff1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x765ff1\n0x765ffd"]
    BB1["Block 1\n0x765fff\n0x765fff"]
    BB2["Block 2\n0x766002\n0x766006"]
    BB3["Block 3\n0x766008\n0x76600a"]
    BB4["Block 4\n0x76600c\n0x766011"]
    BB5["Block 5\n0x766013\n0x76602a"]
    BB6["Block 6\n0x76602c\n0x766031"]
    BB7["Block 7\n0x766033\n0x766038"]
    BB8["Block 8\n0x76603b\n0x76603b"]
    BB9["Block 9\n0x76603b\n0x76603b"]
    BB10["Block 10\n0x76603d\n0x766049"]
    BB11["Block 11\n0x76604e\n0x76605c"]
    BB12["Block 12\n0x76605e\n0x76606e"]
    BB13["Block 13\n0x766071\n0x766071"]
    BB14["Block 14\n0x766071\n0x766071"]
    BB15["Block 15\n0x766073\n0x766075"]
    BB16["Block 16\n0x766078\n0x766078"]
    BB17["Block 17\n0x766078\n0x766078"]
    BB18["Block 18\n0x76607a\n0x76607f"]
    BB19["Block 19\n0x766083\n0x766085"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB19
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x765ff1 | 0x765ffd | 0 | 2 |
| 1 | 0x765fff | 0x765fff | 1 | 1 |
| 2 | 0x766002 | 0x766006 | 2 | 2 |
| 3 | 0x766008 | 0x76600a | 1 | 2 |
| 4 | 0x76600c | 0x766011 | 2 | 1 |
| 5 | 0x766013 | 0x76602a | 1 | 2 |
| 6 | 0x76602c | 0x766031 | 1 | 2 |
| 7 | 0x766033 | 0x766038 | 1 | 1 |
| 8 | 0x76603b | 0x76603b | 2 | 2 |
| 9 | 0x76603b | 0x76603b | 1 | 1 |
| 10 | 0x76603d | 0x766049 | 1 | 1 |
| 11 | 0x76604e | 0x76605c | 2 | 2 |
| 12 | 0x76605e | 0x76606e | 1 | 1 |
| 13 | 0x766071 | 0x766071 | 2 | 2 |
| 14 | 0x766071 | 0x766071 | 1 | 1 |
| 15 | 0x766073 | 0x766075 | 1 | 1 |
| 16 | 0x766078 | 0x766078 | 2 | 2 |
| 17 | 0x766078 | 0x766078 | 1 | 1 |
| 18 | 0x76607a | 0x76607f | 1 | 1 |
| 19 | 0x766083 | 0x766085 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_30` | local | 6 |
| `iVar2` | local | 8 |
| `param_1` | param | 9 |
| `param_2` | param | 4 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 2 |
| `puVar3` | local | 7 |
| `puVar5` | local | 12 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x7656e0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x780e8c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000f3, 4) |
| global_write | addr: (unique, 0x100000a3, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00765ff1["FUN_00765ff1"]
    FUN_007656e0_callee["FUN_007656e0"]
    FUN_00765ff1 -->|"call"| FUN_007656e0_callee
    FUN_00780e8c_callee["FUN_00780e8c"]
    FUN_00765ff1 -->|"call"| FUN_00780e8c_callee
    None_callee[""]
    FUN_00765ff1 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007656e0` | `—` | `0x7656e0` | `0x766023` | No | No |  |
| `FUN_00780e8c` | `—` | `0x780e8c` | `0x766055` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x766064` | Yes | No |  |
