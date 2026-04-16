# Function: `FUN_00696820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x696820` |
| **Signature** | `undefined FUN_00696820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x696820\n0x69683d"]
    BB1["Block 1\n0x69687f\n0x696884"]
    BB2["Block 2\n0x696886\n0x69688b"]
    BB3["Block 3\n0x6968c9\n0x6968ce"]
    BB4["Block 4\n0x69688d\n0x696890"]
    BB5["Block 5\n0x696892\n0x696894"]
    BB6["Block 6\n0x69689d\n0x6968b3"]
    BB7["Block 7\n0x69683f\n0x69683f"]
    BB8["Block 8\n0x696841\n0x696846"]
    BB9["Block 9\n0x696866\n0x69687c"]
    BB10["Block 10\n0x696848\n0x696849"]
    BB11["Block 11\n0x69684b\n0x696850"]
    BB12["Block 12\n0x696852\n0x696863"]
    BB13["Block 13\n0x6968c9\n0x6968ce"]
    BB14["Block 14\n0x6968bb\n0x6968ce"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x696820 | 0x69683d | 0 | 2 |
| 1 | 0x69687f | 0x696884 | 1 | 2 |
| 2 | 0x696886 | 0x69688b | 1 | 2 |
| 3 | 0x6968c9 | 0x6968ce | 1 | 0 |
| 4 | 0x69688d | 0x696890 | 1 | 2 |
| 5 | 0x696892 | 0x696894 | 1 | 2 |
| 6 | 0x69689d | 0x6968b3 | 2 | 0 |
| 7 | 0x69683f | 0x69683f | 1 | 2 |
| 8 | 0x696841 | 0x696846 | 1 | 2 |
| 9 | 0x696866 | 0x69687c | 1 | 0 |
| 10 | 0x696848 | 0x696849 | 1 | 2 |
| 11 | 0x69684b | 0x696850 | 1 | 2 |
| 12 | 0x696852 | 0x696863 | 1 | 0 |
| 13 | 0x6968c9 | 0x6968ce | 1 | 0 |
| 14 | 0x6968bb | 0x6968ce | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6962a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6962a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6962a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00696820["FUN_00696820"]
    None_callee[""]
    FUN_00696820 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00696820 --->|"indirect"| None_callee
    thunk_FUN_00401913_callee["thunk_FUN_00401913"]
    FUN_00696820 -->|"call"| thunk_FUN_00401913_callee
    thunk_FUN_00401913_callee["thunk_FUN_00401913"]
    FUN_00696820 -->|"call"| thunk_FUN_00401913_callee
    thunk_FUN_00401913_callee["thunk_FUN_00401913"]
    FUN_00696820 -->|"call"| thunk_FUN_00401913_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x696835` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x69685b` | Yes | No |  |
| `thunk_FUN_00401913` | `—` | `0x6962a0` | `0x696872` | No | Yes | FUN_00401913 |
| `thunk_FUN_00401913` | `—` | `0x6962a0` | `0x6968a9` | No | Yes | FUN_00401913 |
| `thunk_FUN_00401913` | `—` | `0x6962a0` | `0x6968c2` | No | Yes | FUN_00401913 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870c5c` | — | — | DATA | No | Yes |
