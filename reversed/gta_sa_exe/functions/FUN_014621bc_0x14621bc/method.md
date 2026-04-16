# Function: `FUN_014621bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14621bc` |
| **Signature** | `undefined FUN_014621bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x14621bc\n0x14621f5"]
    BB1["Block 1\n0x14621f8\n0x14621fc"]
    BB2["Block 2\n0x14621fe\n0x1462213"]
    BB3["Block 3\n0x1462215\n0x1462233"]
    BB4["Block 4\n0x1462235\n0x1462239"]
    BB5["Block 5\n0x146223b\n0x1462248"]
    BB6["Block 6\n0x146225c\n0x1462272"]
    BB7["Block 7\n0x146224c\n0x146225a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14621bc | 0x14621f5 | 0 | 1 |
| 1 | 0x14621f8 | 0x14621fc | 2 | 2 |
| 2 | 0x14621fe | 0x1462213 | 1 | 2 |
| 3 | 0x1462215 | 0x1462233 | 1 | 2 |
| 4 | 0x1462235 | 0x1462239 | 1 | 2 |
| 5 | 0x146223b | 0x1462248 | 1 | 1 |
| 6 | 0x146225c | 0x1462272 | 3 | 0 |
| 7 | 0x146224c | 0x146225a | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_11` | local | 10 |
| `iStack_c` | local | 10 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_10` | local | 11 |
| `uStack_8` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x146972e, 8) |
| call_arg | callee: (ram, 0x146972e, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014621bc["FUN_014621bc"]
    None_callee[""]
    FUN_014621bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014621bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014621bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014621bc --->|"indirect"| None_callee
    _tolower_callee["_tolower"]
    FUN_014621bc -->|"call"| _tolower_callee
    _tolower_callee["_tolower"]
    FUN_014621bc -->|"call"| _tolower_callee
    None_callee[""]
    FUN_014621bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014621bc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14621d5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14621e7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14621f2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x146220e` | Yes | No |  |
| `_tolower` | `—` | `0x146972e` | `0x146221a` | No | No |  |
| `_tolower` | `—` | `0x146972e` | `0x1462229` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1462254` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1462268` | Yes | No |  |
