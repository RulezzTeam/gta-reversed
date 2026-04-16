# Function: `FUN_00500040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x500040` |
| **Signature** | `undefined FUN_00500040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x500040\n0x500066"]
    BB1["Block 1\n0x50006c\n0x500087"]
    BB2["Block 2\n0x500089\n0x5000a0"]
    BB3["Block 3\n0x5000a2\n0x5000b3"]
    BB4["Block 4\n0x5000b5\n0x5000b5"]
    BB5["Block 5\n0x5000bf\n0x5000d8"]
    BB6["Block 6\n0x5000da\n0x5000e6"]
    BB7["Block 7\n0x5000ee\n0x50010c"]
    BB8["Block 8\n0x50010e\n0x50010e"]
    BB9["Block 9\n0x500110\n0x50011b"]
    BB10["Block 10\n0x50012e\n0x500130"]
    BB11["Block 11\n0x50011d\n0x500128"]
    BB12["Block 12\n0x50012a\n0x50012c"]
    BB13["Block 13\n0x500136\n0x500145"]
    BB14["Block 14\n0x500147\n0x500147"]
    BB15["Block 15\n0x50014f\n0x5001c2"]
    BB16["Block 16\n0x5001c4\n0x5001c4"]
    BB17["Block 17\n0x5001c6\n0x5001e2"]
    BB18["Block 18\n0x5001f8\n0x500200"]
    BB19["Block 19\n0x5001e4\n0x5001f6"]
    BB20["Block 20\n0x500202\n0x500279"]
    BB21["Block 21\n0x50027b\n0x500282"]
    BB22["Block 22\n0x500284\n0x50029a"]
    BB23["Block 23\n0x50029f\n0x5002b6"]
    BB24["Block 24\n0x5002b7\n0x5002bb"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x500040 | 0x500066 | 0 | 2 |
| 1 | 0x50006c | 0x500087 | 1 | 2 |
| 2 | 0x500089 | 0x5000a0 | 1 | 2 |
| 3 | 0x5000a2 | 0x5000b3 | 1 | 2 |
| 4 | 0x5000b5 | 0x5000b5 | 1 | 1 |
| 5 | 0x5000bf | 0x5000d8 | 4 | 2 |
| 6 | 0x5000da | 0x5000e6 | 1 | 1 |
| 7 | 0x5000ee | 0x50010c | 2 | 2 |
| 8 | 0x50010e | 0x50010e | 1 | 1 |
| 9 | 0x500110 | 0x50011b | 2 | 2 |
| 10 | 0x50012e | 0x500130 | 1 | 1 |
| 11 | 0x50011d | 0x500128 | 1 | 2 |
| 12 | 0x50012a | 0x50012c | 1 | 1 |
| 13 | 0x500136 | 0x500145 | 3 | 2 |
| 14 | 0x500147 | 0x500147 | 1 | 1 |
| 15 | 0x50014f | 0x5001c2 | 2 | 2 |
| 16 | 0x5001c4 | 0x5001c4 | 1 | 1 |
| 17 | 0x5001c6 | 0x5001e2 | 2 | 2 |
| 18 | 0x5001f8 | 0x500200 | 1 | 1 |
| 19 | 0x5001e4 | 0x5001f6 | 1 | 1 |
| 20 | 0x500202 | 0x500279 | 2 | 2 |
| 21 | 0x50027b | 0x500282 | 1 | 2 |
| 22 | 0x500284 | 0x50029a | 1 | 1 |
| 23 | 0x50029f | 0x5002b6 | 3 | 1 |
| 24 | 0x5002b7 | 0x5002bb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 2 |
| `cVar7` | local | 1 |
| `fStack_4` | local | 7 |
| `fVar1` | local | 4 |
| `fVar10` | local | 1 |
| `fVar11` | local | 3 |
| `fVar12` | local | 2 |
| `fVar13` | local | 2 |
| `fVar14` | local | 5 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar9` | local | 2 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x4f60b0, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4f9710, 8) |
| call_arg | callee: (ram, 0x4f9710, 8) |
| call_arg | callee: (ram, 0x4f9710, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00500040["FUN_00500040"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_00500040
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00500040 -->|"call"| FUN_004d88c0_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_00500040 -->|"call"| FUN_004d9e50_callee
    None_callee[""]
    FUN_00500040 -->|"call"| None_callee
    FUN_004f60b0_callee["FUN_004f60b0"]
    FUN_00500040 -->|"call"| FUN_004f60b0_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_00500040 -->|"call"| FUN_004d9e50_callee
    FUN_004f9710_callee["FUN_004f9710"]
    FUN_00500040 -->|"call"| FUN_004f9710_callee
    FUN_004f9710_callee["FUN_004f9710"]
    FUN_00500040 -->|"call"| FUN_004f9710_callee
    FUN_004f9710_callee["FUN_004f9710"]
    FUN_00500040 -->|"call"| FUN_004f9710_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x50005f` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x50016c` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5001b5` | No | No |  |
| `FUN_004f60b0` | `—` | `0x4f60b0` | `0x5001eb` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x500207` | No | No |  |
| `FUN_004f9710` | `—` | `0x4f9710` | `0x500253` | No | No |  |
| `FUN_004f9710` | `—` | `0x4f9710` | `0x500272` | No | No |  |
| `FUN_004f9710` | `—` | `0x4f9710` | `0x50029a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50207b` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
