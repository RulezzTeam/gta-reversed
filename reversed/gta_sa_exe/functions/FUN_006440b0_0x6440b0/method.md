# Function: `FUN_006440b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6440b0` |
| **Signature** | `undefined FUN_006440b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6440b0\n0x6440b8"]
    BB1["Block 1\n0x6440ba\n0x6440c7"]
    BB2["Block 2\n0x6440ca\n0x6440db"]
    BB3["Block 3\n0x6441c8\n0x6441cd"]
    BB4["Block 4\n0x6441cf\n0x6441ea"]
    BB5["Block 5\n0x6441ec\n0x644208"]
    BB6["Block 6\n0x644203\n0x644208"]
    BB7["Block 7\n0x644203\n0x644208"]
    BB8["Block 8\n0x6440e1\n0x6440e1"]
    BB9["Block 9\n0x644189\n0x644196"]
    BB10["Block 10\n0x644198\n0x6441ab"]
    BB11["Block 11\n0x6440e7\n0x6440ec"]
    BB12["Block 12\n0x6440f2\n0x6440f7"]
    BB13["Block 13\n0x6440fd\n0x644109"]
    BB14["Block 14\n0x64410f\n0x644118"]
    BB15["Block 15\n0x64411e\n0x644134"]
    BB16["Block 16\n0x644136\n0x64414a"]
    BB17["Block 17\n0x64414f\n0x644154"]
    BB18["Block 18\n0x64415a\n0x644161"]
    BB19["Block 19\n0x644167\n0x644186"]
    BB20["Block 20\n0x644203\n0x644208"]
    BB21["Block 21\n0x6441b2\n0x6441c5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB20
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB20
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB21
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6440b0 | 0x6440b8 | 0 | 2 |
| 1 | 0x6440ba | 0x6440c7 | 1 | 0 |
| 2 | 0x6440ca | 0x6440db | 1 | 2 |
| 3 | 0x6441c8 | 0x6441cd | 1 | 2 |
| 4 | 0x6441cf | 0x6441ea | 1 | 2 |
| 5 | 0x6441ec | 0x644208 | 1 | 0 |
| 6 | 0x644203 | 0x644208 | 1 | 0 |
| 7 | 0x644203 | 0x644208 | 1 | 0 |
| 8 | 0x6440e1 | 0x6440e1 | 1 | 2 |
| 9 | 0x644189 | 0x644196 | 1 | 2 |
| 10 | 0x644198 | 0x6441ab | 1 | 1 |
| 11 | 0x6440e7 | 0x6440ec | 1 | 2 |
| 12 | 0x6440f2 | 0x6440f7 | 1 | 2 |
| 13 | 0x6440fd | 0x644109 | 1 | 2 |
| 14 | 0x64410f | 0x644118 | 1 | 2 |
| 15 | 0x64411e | 0x644134 | 1 | 2 |
| 16 | 0x644136 | 0x64414a | 1 | 1 |
| 17 | 0x64414f | 0x644154 | 2 | 2 |
| 18 | 0x64415a | 0x644161 | 1 | 2 |
| 19 | 0x644167 | 0x644186 | 1 | 0 |
| 20 | 0x644203 | 0x644208 | 3 | 0 |
| 21 | 0x6441b2 | 0x6441c5 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 1 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x640f30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x640f30, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x640f30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x640f30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006440b0["FUN_006440b0"]
    FUN_00640f30_callee["FUN_00640f30"]
    FUN_006440b0 -->|"call"| FUN_00640f30_callee
    None_callee[""]
    FUN_006440b0 --->|"indirect"| None_callee
    FUN_00640f30_callee["FUN_00640f30"]
    FUN_006440b0 -->|"call"| FUN_00640f30_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006440b0 -->|"call"| FUN_005effe0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006440b0 -->|"call"| FUN_005df8f0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006440b0 -->|"call"| FUN_005effe0_callee
    FUN_00640f30_callee["FUN_00640f30"]
    FUN_006440b0 -->|"call"| FUN_00640f30_callee
    FUN_00640f30_callee["FUN_00640f30"]
    FUN_006440b0 -->|"call"| FUN_00640f30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00640f30` | `—` | `0x640f30` | `0x6440c1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6440d3` | Yes | No |  |
| `FUN_00640f30` | `—` | `0x640f30` | `0x644126` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x64414a` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x64415a` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x64417c` | No | No |  |
| `FUN_00640f30` | `—` | `0x640f30` | `0x6441bb` | No | No |  |
| `FUN_00640f30` | `—` | `0x640f30` | `0x6441d8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e81c` | — | — | DATA | No | Yes |
