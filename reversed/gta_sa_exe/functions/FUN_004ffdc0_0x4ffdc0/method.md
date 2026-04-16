# Function: `FUN_004ffdc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ffdc0` |
| **Signature** | `undefined FUN_004ffdc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4ffdc0\n0x4ffdce"]
    BB1["Block 1\n0x4ffdd0\n0x4ffded"]
    BB2["Block 2\n0x500031\n0x500035"]
    BB3["Block 3\n0x4ffdf3\n0x4ffe13"]
    BB4["Block 4\n0x4ffe6f\n0x4ffe96"]
    BB5["Block 5\n0x4ffe98\n0x4ffe98"]
    BB6["Block 6\n0x4ffe9a\n0x4ffea5"]
    BB7["Block 7\n0x4ffeb8\n0x4ffeba"]
    BB8["Block 8\n0x4ffea7\n0x4ffeb2"]
    BB9["Block 9\n0x4ffeb4\n0x4ffeb6"]
    BB10["Block 10\n0x4ffec0\n0x4ffecf"]
    BB11["Block 11\n0x4ffed1\n0x4ffed1"]
    BB12["Block 12\n0x4ffed9\n0x4fff4c"]
    BB13["Block 13\n0x4fff4e\n0x4fff4e"]
    BB14["Block 14\n0x4fff50\n0x4fff6c"]
    BB15["Block 15\n0x4fff82\n0x4fff8a"]
    BB16["Block 16\n0x4fff6e\n0x4fff80"]
    BB17["Block 17\n0x4fff8c\n0x500003"]
    BB18["Block 18\n0x500005\n0x50000c"]
    BB19["Block 19\n0x50000e\n0x500024"]
    BB20["Block 20\n0x4ffe15\n0x4ffe23"]
    BB21["Block 21\n0x4ffe25\n0x4ffe29"]
    BB22["Block 22\n0x4ffe2b\n0x4ffe42"]
    BB23["Block 23\n0x4ffe48\n0x4ffe6c"]
    BB24["Block 24\n0x500031\n0x500035"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB20
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ffdc0 | 0x4ffdce | 0 | 2 |
| 1 | 0x4ffdd0 | 0x4ffded | 1 | 2 |
| 2 | 0x500031 | 0x500035 | 1 | 0 |
| 3 | 0x4ffdf3 | 0x4ffe13 | 2 | 2 |
| 4 | 0x4ffe6f | 0x4ffe96 | 1 | 2 |
| 5 | 0x4ffe98 | 0x4ffe98 | 1 | 1 |
| 6 | 0x4ffe9a | 0x4ffea5 | 2 | 2 |
| 7 | 0x4ffeb8 | 0x4ffeba | 1 | 1 |
| 8 | 0x4ffea7 | 0x4ffeb2 | 1 | 2 |
| 9 | 0x4ffeb4 | 0x4ffeb6 | 1 | 1 |
| 10 | 0x4ffec0 | 0x4ffecf | 3 | 2 |
| 11 | 0x4ffed1 | 0x4ffed1 | 1 | 1 |
| 12 | 0x4ffed9 | 0x4fff4c | 2 | 2 |
| 13 | 0x4fff4e | 0x4fff4e | 1 | 1 |
| 14 | 0x4fff50 | 0x4fff6c | 2 | 2 |
| 15 | 0x4fff82 | 0x4fff8a | 1 | 1 |
| 16 | 0x4fff6e | 0x4fff80 | 1 | 1 |
| 17 | 0x4fff8c | 0x500003 | 2 | 2 |
| 18 | 0x500005 | 0x50000c | 1 | 2 |
| 19 | 0x50000e | 0x500024 | 1 | 1 |
| 20 | 0x4ffe15 | 0x4ffe23 | 1 | 2 |
| 21 | 0x4ffe25 | 0x4ffe29 | 1 | 2 |
| 22 | 0x4ffe2b | 0x4ffe42 | 1 | 2 |
| 23 | 0x4ffe48 | 0x4ffe6c | 3 | 0 |
| 24 | 0x500031 | 0x500035 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar9` | local | 1 |
| `cVar6` | local | 7 |
| `fStack_4` | local | 4 |
| `fVar10` | local | 2 |
| `fVar11` | local | 1 |
| `fVar12` | local | 3 |
| `fVar13` | local | 2 |
| `fVar14` | local | 5 |
| `fVar15` | local | 6 |
| `fVar2` | local | 5 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `sVar7` | local | 2 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x4f60b0, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4f9710, 8) |
| call_arg | callee: (ram, 0x4f9710, 8) |
| call_arg | callee: (ram, 0x4f9710, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ffdc0["FUN_004ffdc0"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_004ffdc0
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_004ffdc0 -->|"call"| FUN_004f4d10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004ffdc0 -->|"call"| FUN_004d88c0_callee
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_004ffdc0 -->|"call"| FUN_004f4d10_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004ffdc0 -->|"call"| FUN_004d9e50_callee
    None_callee[""]
    FUN_004ffdc0 -->|"call"| None_callee
    FUN_004f60b0_callee["FUN_004f60b0"]
    FUN_004ffdc0 -->|"call"| FUN_004f60b0_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004ffdc0 -->|"call"| FUN_004d9e50_callee
    FUN_004f9710_callee["FUN_004f9710"]
    FUN_004ffdc0 -->|"call"| FUN_004f9710_callee
    FUN_004f9710_callee["FUN_004f9710"]
    FUN_004ffdc0 -->|"call"| FUN_004f9710_callee
    FUN_004f9710_callee["FUN_004f9710"]
    FUN_004ffdc0 -->|"call"| FUN_004f9710_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x4ffdda` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4ffe0c` | No | No |  |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x4ffe52` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ffef6` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x4fff3f` | No | No |  |
| `FUN_004f60b0` | `—` | `0x4f60b0` | `0x4fff75` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fff91` | No | No |  |
| `FUN_004f9710` | `—` | `0x4f9710` | `0x4fffdd` | No | No |  |
| `FUN_004f9710` | `—` | `0x4f9710` | `0x4ffffc` | No | No |  |
| `FUN_004f9710` | `—` | `0x4f9710` | `0x500024` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50209a` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
