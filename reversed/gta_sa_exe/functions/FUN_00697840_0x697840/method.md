# Function: `FUN_00697840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697840` |
| **Signature** | `undefined FUN_00697840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x697840\n0x697853"]
    BB1["Block 1\n0x6978f8\n0x6978fd"]
    BB2["Block 2\n0x69791c\n0x69792a"]
    BB3["Block 3\n0x697941\n0x697944"]
    BB4["Block 4\n0x69792c\n0x69792f"]
    BB5["Block 5\n0x697932\n0x69793a"]
    BB6["Block 6\n0x697946\n0x697946"]
    BB7["Block 7\n0x69793c\n0x69793f"]
    BB8["Block 8\n0x697949\n0x69794e"]
    BB9["Block 9\n0x697955\n0x697955"]
    BB10["Block 10\n0x697950\n0x697953"]
    BB11["Block 11\n0x697958\n0x697982"]
    BB12["Block 12\n0x6978ff\n0x697904"]
    BB13["Block 13\n0x697906\n0x697919"]
    BB14["Block 14\n0x697859\n0x697859"]
    BB15["Block 15\n0x6978b6\n0x6978f5"]
    BB16["Block 16\n0x69785b\n0x697860"]
    BB17["Block 17\n0x6978a0\n0x6978b3"]
    BB18["Block 18\n0x697862\n0x697867"]
    BB19["Block 19\n0x69788a\n0x69789d"]
    BB20["Block 20\n0x697869\n0x69786e"]
    BB21["Block 21\n0x697985\n0x697989"]
    BB22["Block 22\n0x697874\n0x697887"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x697840 | 0x697853 | 0 | 2 |
| 1 | 0x6978f8 | 0x6978fd | 1 | 2 |
| 2 | 0x69791c | 0x69792a | 1 | 2 |
| 3 | 0x697941 | 0x697944 | 1 | 1 |
| 4 | 0x69792c | 0x69792f | 1 | 1 |
| 5 | 0x697932 | 0x69793a | 2 | 2 |
| 6 | 0x697946 | 0x697946 | 1 | 1 |
| 7 | 0x69793c | 0x69793f | 1 | 1 |
| 8 | 0x697949 | 0x69794e | 2 | 2 |
| 9 | 0x697955 | 0x697955 | 1 | 1 |
| 10 | 0x697950 | 0x697953 | 1 | 1 |
| 11 | 0x697958 | 0x697982 | 2 | 0 |
| 12 | 0x6978ff | 0x697904 | 1 | 2 |
| 13 | 0x697906 | 0x697919 | 1 | 0 |
| 14 | 0x697859 | 0x697859 | 1 | 2 |
| 15 | 0x6978b6 | 0x6978f5 | 1 | 0 |
| 16 | 0x69785b | 0x697860 | 1 | 2 |
| 17 | 0x6978a0 | 0x6978b3 | 1 | 0 |
| 18 | 0x697862 | 0x697867 | 1 | 2 |
| 19 | 0x69788a | 0x69789d | 1 | 0 |
| 20 | 0x697869 | 0x69786e | 1 | 2 |
| 21 | 0x697985 | 0x697989 | 2 | 0 |
| 22 | 0x697874 | 0x697887 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar7` | local | 1 |
| `iVar1` | local | 2 |
| `iVar2` | local | 4 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar4` | local | 3 |
| `puVar6` | local | 3 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x696f90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x696f90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x696f90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x696f90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x696f90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x696f90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00697840["FUN_00697840"]
    None_callee[""]
    FUN_00697840 --->|"indirect"| None_callee
    FUN_00696f90_callee["FUN_00696f90"]
    FUN_00697840 -->|"call"| FUN_00696f90_callee
    FUN_00696f90_callee["FUN_00696f90"]
    FUN_00697840 -->|"call"| FUN_00696f90_callee
    FUN_00696f90_callee["FUN_00696f90"]
    FUN_00697840 -->|"call"| FUN_00696f90_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_00697840 -->|"call"| FUN_00618970_callee
    FUN_00696f90_callee["FUN_00696f90"]
    FUN_00697840 -->|"call"| FUN_00696f90_callee
    FUN_00696f90_callee["FUN_00696f90"]
    FUN_00697840 -->|"call"| FUN_00696f90_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00697840 -->|"call"| FUN_0053cbe0_callee
    FUN_00696f90_callee["FUN_00696f90"]
    FUN_00697840 -->|"call"| FUN_00696f90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x69784b` | Yes | No |  |
| `FUN_00696f90` | `—` | `0x696f90` | `0x697880` | No | No |  |
| `FUN_00696f90` | `—` | `0x696f90` | `0x697896` | No | No |  |
| `FUN_00696f90` | `—` | `0x696f90` | `0x6978ac` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x6978e1` | No | No |  |
| `FUN_00696f90` | `—` | `0x696f90` | `0x6978ee` | No | No |  |
| `FUN_00696f90` | `—` | `0x696f90` | `0x697912` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x697966` | No | No |  |
| `FUN_00696f90` | `—` | `0x696f90` | `0x697979` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870d5c` | — | — | DATA | No | Yes |
