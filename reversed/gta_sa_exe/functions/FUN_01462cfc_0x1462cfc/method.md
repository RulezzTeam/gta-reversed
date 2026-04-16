# Function: `FUN_01462cfc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1462cfc` |
| **Signature** | `undefined FUN_01462cfc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x1462cfc\n0x1462d19"]
    BB1["Block 1\n0x1462d1b\n0x1462d1f"]
    BB2["Block 2\n0x1462d21\n0x1462d26"]
    BB3["Block 3\n0x1462d2b\n0x1462d8b"]
    BB4["Block 4\n0x1462fa2\n0x1462fa2"]
    BB5["Block 5\n0x1462d91\n0x1462d9b"]
    BB6["Block 6\n0x1462da2\n0x1462db8"]
    BB7["Block 7\n0x1462dba\n0x1462faa"]
    BB8["Block 8\n0x1462dc4\n0x1462dd0"]
    BB9["Block 9\n0x1462f7e\n0x1462faa"]
    BB10["Block 10\n0x1462dd6\n0x1462ddd"]
    BB11["Block 11\n0x1462ddf\n0x1462def"]
    BB12["Block 12\n0x1462df1\n0x1462e01"]
    BB13["Block 13\n0x1462e03\n0x1462e13"]
    BB14["Block 14\n0x1462e15\n0x1462e15"]
    BB15["Block 15\n0x1462e1c\n0x1462edb"]
    BB16["Block 16\n0x1462f21\n0x1462f55"]
    BB17["Block 17\n0x1462edd\n0x1462f1f"]
    BB18["Block 18\n0x1462f5b\n0x1462f98"]
    BB19["Block 19\n0x1462f9e\n0x1462fa0"]
    BB20["Block 20\n0x1462fa7\n0x1462faa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB20
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB20
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB6
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1462cfc | 0x1462d19 | 0 | 2 |
| 1 | 0x1462d1b | 0x1462d1f | 1 | 2 |
| 2 | 0x1462d21 | 0x1462d26 | 2 | 1 |
| 3 | 0x1462d2b | 0x1462d8b | 1 | 2 |
| 4 | 0x1462fa2 | 0x1462fa2 | 1 | 1 |
| 5 | 0x1462d91 | 0x1462d9b | 1 | 1 |
| 6 | 0x1462da2 | 0x1462db8 | 2 | 2 |
| 7 | 0x1462dba | 0x1462faa | 1 | 0 |
| 8 | 0x1462dc4 | 0x1462dd0 | 1 | 2 |
| 9 | 0x1462f7e | 0x1462faa | 1 | 0 |
| 10 | 0x1462dd6 | 0x1462ddd | 1 | 2 |
| 11 | 0x1462ddf | 0x1462def | 1 | 2 |
| 12 | 0x1462df1 | 0x1462e01 | 1 | 2 |
| 13 | 0x1462e03 | 0x1462e13 | 1 | 2 |
| 14 | 0x1462e15 | 0x1462e15 | 1 | 1 |
| 15 | 0x1462e1c | 0x1462edb | 5 | 2 |
| 16 | 0x1462f21 | 0x1462f55 | 1 | 1 |
| 17 | 0x1462edd | 0x1462f1f | 1 | 1 |
| 18 | 0x1462f5b | 0x1462f98 | 2 | 2 |
| 19 | 0x1462f9e | 0x1462fa0 | 1 | 1 |
| 20 | 0x1462fa7 | 0x1462faa | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_330` | local | 3 |
| `bVar1` | local | 4 |
| `cVar2` | local | 1 |
| `iStack_33c` | local | 3 |
| `iStack_348` | local | 4 |
| `iStack_34c` | local | 3 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_340` | local | 3 |
| `uStack_8` | local | 2 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1461adc, 8) |
| call_arg | callee: (const, 0x9090d6eb, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01462cfc["FUN_01462cfc"]
    FUN_01461adc_callee["FUN_01461adc"]
    FUN_01462cfc -->|"call"| FUN_01461adc_callee
    None_callee[""]
    FUN_01462cfc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01461adc` | `—` | `0x1461adc` | `0x1462d4c` | No | No |  |
| `(const, 0x9090d6eb, 4)` | `—` | `(const, 0x9090d6eb, 4)` | `0x1462d76` | Yes | No |  |
