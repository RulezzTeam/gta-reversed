# Function: `FUN_006028a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6028a0` |
| **Signature** | `undefined FUN_006028a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6028a0\n0x6028b8"]
    BB1["Block 1\n0x6028ba\n0x6028c2"]
    BB2["Block 2\n0x6028c4\n0x6028d3"]
    BB3["Block 3\n0x6028d5\n0x6028e1"]
    BB4["Block 4\n0x6028e3\n0x6028f0"]
    BB5["Block 5\n0x6028f6\n0x6028fb"]
    BB6["Block 6\n0x6028fd\n0x602909"]
    BB7["Block 7\n0x60290b\n0x602914"]
    BB8["Block 8\n0x602916\n0x602925"]
    BB9["Block 9\n0x602927\n0x602932"]
    BB10["Block 10\n0x602934\n0x60293b"]
    BB11["Block 11\n0x60293d\n0x602948"]
    BB12["Block 12\n0x60294a\n0x602955"]
    BB13["Block 13\n0x602956\n0x602956"]
    BB14["Block 14\n0x602958\n0x60295d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB5
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6028a0 | 0x6028b8 | 0 | 2 |
| 1 | 0x6028ba | 0x6028c2 | 1 | 2 |
| 2 | 0x6028c4 | 0x6028d3 | 1 | 2 |
| 3 | 0x6028d5 | 0x6028e1 | 1 | 2 |
| 4 | 0x6028e3 | 0x6028f0 | 4 | 1 |
| 5 | 0x6028f6 | 0x6028fb | 2 | 2 |
| 6 | 0x6028fd | 0x602909 | 1 | 2 |
| 7 | 0x60290b | 0x602914 | 1 | 2 |
| 8 | 0x602916 | 0x602925 | 1 | 2 |
| 9 | 0x602927 | 0x602932 | 2 | 1 |
| 10 | 0x602934 | 0x60293b | 4 | 2 |
| 11 | 0x60293d | 0x602948 | 1 | 2 |
| 12 | 0x60294a | 0x602955 | 1 | 0 |
| 13 | 0x602956 | 0x602956 | 1 | 1 |
| 14 | 0x602958 | 0x60295d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `cVar1` | local | 1 |
| `iVar6` | local | 7 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar5` | local | 6 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x100000c6, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006028a0["FUN_006028a0"]
    FUN_00517870_caller["FUN_00517870"]
    FUN_00517870_caller --> FUN_006028a0
    _rand_callee["_rand"]
    FUN_006028a0 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00517870` | `—` | `0x517870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x602916` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5178d7` | FUN_00517870 | — | UNCONDITIONAL_CALL | Yes | Yes |
