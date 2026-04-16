# Function: `FUN_004b7cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b7cd0` |
| **Signature** | `undefined FUN_004b7cd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x4b7cd0\n0x4b7ce9"]
    BB1["Block 1\n0x4b7cf0\n0x4b7cf7"]
    BB2["Block 2\n0x4b7d15\n0x4b7d18"]
    BB3["Block 3\n0x4b7d1a\n0x4b7d1d"]
    BB4["Block 4\n0x4b7d1f\n0x4b7d1f"]
    BB5["Block 5\n0x4b7cf9\n0x4b7d0b"]
    BB6["Block 6\n0x4b7d0d\n0x4b7d14"]
    BB7["Block 7\n0x4b7d23\n0x4b7d35"]
    BB8["Block 8\n0x4b7d37\n0x4b7d3a"]
    BB9["Block 9\n0x4b7d0d\n0x4b7d14"]
    BB10["Block 10\n0x4b7d3c\n0x4b7d48"]
    BB11["Block 11\n0x4b7d4a\n0x4b7d54"]
    BB12["Block 12\n0x4b7d56\n0x4b7d8d"]
    BB13["Block 13\n0x4b7d8f\n0x4b7d96"]
    BB14["Block 14\n0x4b7d98\n0x4b7da4"]
    BB15["Block 15\n0x4b7da6\n0x4b7dac"]
    BB16["Block 16\n0x4b7db5\n0x4b7db5"]
    BB17["Block 17\n0x4b7dae\n0x4b7db3"]
    BB18["Block 18\n0x4b7db7\n0x4b7dca"]
    BB19["Block 19\n0x4b7dcc\n0x4b7dcd"]
    BB20["Block 20\n0x4b7dd2\n0x4b7dee"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b7cd0 | 0x4b7ce9 | 0 | 1 |
| 1 | 0x4b7cf0 | 0x4b7cf7 | 2 | 2 |
| 2 | 0x4b7d15 | 0x4b7d18 | 1 | 2 |
| 3 | 0x4b7d1a | 0x4b7d1d | 1 | 2 |
| 4 | 0x4b7d1f | 0x4b7d1f | 1 | 1 |
| 5 | 0x4b7cf9 | 0x4b7d0b | 1 | 2 |
| 6 | 0x4b7d0d | 0x4b7d14 | 1 | 0 |
| 7 | 0x4b7d23 | 0x4b7d35 | 4 | 2 |
| 8 | 0x4b7d37 | 0x4b7d3a | 1 | 2 |
| 9 | 0x4b7d0d | 0x4b7d14 | 1 | 0 |
| 10 | 0x4b7d3c | 0x4b7d48 | 1 | 2 |
| 11 | 0x4b7d4a | 0x4b7d54 | 1 | 2 |
| 12 | 0x4b7d56 | 0x4b7d8d | 2 | 2 |
| 13 | 0x4b7d8f | 0x4b7d96 | 1 | 2 |
| 14 | 0x4b7d98 | 0x4b7da4 | 1 | 2 |
| 15 | 0x4b7da6 | 0x4b7dac | 1 | 2 |
| 16 | 0x4b7db5 | 0x4b7db5 | 4 | 1 |
| 17 | 0x4b7dae | 0x4b7db3 | 1 | 1 |
| 18 | 0x4b7db7 | 0x4b7dca | 3 | 2 |
| 19 | 0x4b7dcc | 0x4b7dcd | 1 | 1 |
| 20 | 0x4b7dd2 | 0x4b7dee | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_4` | local | 3 |
| `iVar2` | local | 4 |
| `iVar3` | local | 5 |
| `iVar4` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4b57a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5f6a10, 8) |
| global_write | addr: (register, 0x14, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000113, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b7cd0["FUN_004b7cd0"]
    FUN_004b7df0_caller["FUN_004b7df0"]
    FUN_004b7df0_caller --> FUN_004b7cd0
    None_callee[""]
    FUN_004b7cd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b7cd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b7cd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b7cd0 --->|"indirect"| None_callee
    FUN_004b57a0_callee["FUN_004b57a0"]
    FUN_004b7cd0 -->|"call"| FUN_004b57a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004b7cd0 -->|"call"| FUN_0056e210_callee
    FUN_005f6a10_callee["FUN_005f6a10"]
    FUN_004b7cd0 -->|"call"| FUN_005f6a10_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004b7cd0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b7df0` | `—` | `0x4b7df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b7cfd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b7d06` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b7d42` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b7d4e` | Yes | No |  |
| `FUN_004b57a0` | `—` | `0x4b57a0` | `0x4b7d5d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4b7d64` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x4b7d86` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4b7dcd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b7e1e` | FUN_004b7df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
