# Function: `FUN_0079edb5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79edb5` |
| **Signature** | `undefined FUN_0079edb5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x79edb5\n0x79edc3"]
    BB1["Block 1\n0x79edc9\n0x79edcc"]
    BB2["Block 2\n0x79edd1\n0x79ede1"]
    BB3["Block 3\n0x79ede3\n0x79ede7"]
    BB4["Block 4\n0x79ede9\n0x79edf0"]
    BB5["Block 5\n0x79ee28\n0x79ee2d"]
    BB6["Block 6\n0x79ee33\n0x79ee38"]
    BB7["Block 7\n0x79ee3e\n0x79ee43"]
    BB8["Block 8\n0x79edf2\n0x79edf2"]
    BB9["Block 9\n0x79edf8\n0x79edfd"]
    BB10["Block 10\n0x79ee03\n0x79ee08"]
    BB11["Block 11\n0x79ee0e\n0x79ee13"]
    BB12["Block 12\n0x79ee19\n0x79ee1e"]
    BB13["Block 13\n0x79eec9\n0x79ef3d"]
    BB14["Block 14\n0x79ee49\n0x79ee50"]
    BB15["Block 15\n0x79ee56\n0x79ee5e"]
    BB16["Block 16\n0x79ee60\n0x79ee63"]
    BB17["Block 17\n0x79ee66\n0x79ee7e"]
    BB18["Block 18\n0x79ee80\n0x79ee82"]
    BB19["Block 19\n0x79ee84\n0x79ee8a"]
    BB20["Block 20\n0x79ee8c\n0x79ee8f"]
    BB21["Block 21\n0x79ee92\n0x79ee9c"]
    BB22["Block 22\n0x79ee9e\n0x79eea2"]
    BB23["Block 23\n0x79eec9\n0x79ef3d"]
    BB24["Block 24\n0x79eea4\n0x79eeb6"]
    BB25["Block 25\n0x79eeb8\n0x79eec5"]
    BB26["Block 26\n0x79eec7\n0x79eecd"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB23
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB23
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB23
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB23
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB23
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB23
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB23
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB21
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79edb5 | 0x79edc3 | 0 | 2 |
| 1 | 0x79edc9 | 0x79edcc | 1 | 1 |
| 2 | 0x79edd1 | 0x79ede1 | 2 | 2 |
| 3 | 0x79ede3 | 0x79ede7 | 1 | 2 |
| 4 | 0x79ede9 | 0x79edf0 | 1 | 2 |
| 5 | 0x79ee28 | 0x79ee2d | 1 | 2 |
| 6 | 0x79ee33 | 0x79ee38 | 1 | 2 |
| 7 | 0x79ee3e | 0x79ee43 | 1 | 2 |
| 8 | 0x79edf2 | 0x79edf2 | 1 | 2 |
| 9 | 0x79edf8 | 0x79edfd | 1 | 2 |
| 10 | 0x79ee03 | 0x79ee08 | 1 | 2 |
| 11 | 0x79ee0e | 0x79ee13 | 1 | 2 |
| 12 | 0x79ee19 | 0x79ee1e | 1 | 2 |
| 13 | 0x79eec9 | 0x79ef3d | 8 | 0 |
| 14 | 0x79ee49 | 0x79ee50 | 4 | 2 |
| 15 | 0x79ee56 | 0x79ee5e | 2 | 2 |
| 16 | 0x79ee60 | 0x79ee63 | 1 | 1 |
| 17 | 0x79ee66 | 0x79ee7e | 2 | 2 |
| 18 | 0x79ee80 | 0x79ee82 | 1 | 2 |
| 19 | 0x79ee84 | 0x79ee8a | 1 | 2 |
| 20 | 0x79ee8c | 0x79ee8f | 1 | 1 |
| 21 | 0x79ee92 | 0x79ee9c | 2 | 2 |
| 22 | 0x79ee9e | 0x79eea2 | 1 | 2 |
| 23 | 0x79eec9 | 0x79ef3d | 1 | 0 |
| 24 | 0x79eea4 | 0x79eeb6 | 2 | 2 |
| 25 | 0x79eeb8 | 0x79eec5 | 4 | 2 |
| 26 | 0x79eec7 | 0x79eecd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piStack_10` | local | 3 |
| `piVar2` | local | 1 |
| `piVar5` | local | 7 |
| `puVar1` | local | 1 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079edb5["FUN_0079edb5"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_0079edb5
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_0079edb5 -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_0079edb5 -->|"call"| FUN_007899a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x79ef18` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x79ef30` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5d58` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
