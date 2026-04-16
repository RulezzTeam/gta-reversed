# Function: `FUN_006f2f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2f40` |
| **Signature** | `undefined FUN_006f2f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2f40\n0x6f2fc4"]
    BB1["Block 1\n0x6f2fca\n0x6f2fe8"]
    BB2["Block 2\n0x6f2fee\n0x6f2ffc"]
    BB3["Block 3\n0x6f3002\n0x6f3017"]
    BB4["Block 4\n0x6f301d\n0x6f3048"]
    BB5["Block 5\n0x6f304a\n0x6f30b1"]
    BB6["Block 6\n0x6f30b3\n0x6f30b3"]
    BB7["Block 7\n0x6f30b5\n0x6f30d2"]
    BB8["Block 8\n0x6f30d4\n0x6f30d6"]
    BB9["Block 9\n0x6f30ec\n0x6f30f3"]
    BB10["Block 10\n0x6f30f9\n0x6f30ff"]
    BB11["Block 11\n0x6f3101\n0x6f3124"]
    BB12["Block 12\n0x6f3126\n0x6f3128"]
    BB13["Block 13\n0x6f312a\n0x6f3135"]
    BB14["Block 14\n0x6f3137\n0x6f3139"]
    BB15["Block 15\n0x6f313b\n0x6f314e"]
    BB16["Block 16\n0x6f3150\n0x6f3153"]
    BB17["Block 17\n0x6f3155\n0x6f3179"]
    BB18["Block 18\n0x6f317f\n0x6f3186"]
    BB19["Block 19\n0x6f3189\n0x6f3190"]
    BB20["Block 20\n0x6f30d8\n0x6f30dd"]
    BB21["Block 21\n0x6f30df\n0x6f30e1"]
    BB22["Block 22\n0x6f30e4\n0x6f30eb"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2f40 | 0x6f2fc4 | 0 | 2 |
| 1 | 0x6f2fca | 0x6f2fe8 | 1 | 2 |
| 2 | 0x6f2fee | 0x6f2ffc | 1 | 2 |
| 3 | 0x6f3002 | 0x6f3017 | 1 | 2 |
| 4 | 0x6f301d | 0x6f3048 | 1 | 2 |
| 5 | 0x6f304a | 0x6f30b1 | 1 | 2 |
| 6 | 0x6f30b3 | 0x6f30b3 | 1 | 1 |
| 7 | 0x6f30b5 | 0x6f30d2 | 6 | 2 |
| 8 | 0x6f30d4 | 0x6f30d6 | 1 | 2 |
| 9 | 0x6f30ec | 0x6f30f3 | 2 | 2 |
| 10 | 0x6f30f9 | 0x6f30ff | 1 | 2 |
| 11 | 0x6f3101 | 0x6f3124 | 1 | 2 |
| 12 | 0x6f3126 | 0x6f3128 | 1 | 2 |
| 13 | 0x6f312a | 0x6f3135 | 2 | 2 |
| 14 | 0x6f3137 | 0x6f3139 | 1 | 2 |
| 15 | 0x6f313b | 0x6f314e | 2 | 2 |
| 16 | 0x6f3150 | 0x6f3153 | 1 | 2 |
| 17 | 0x6f3155 | 0x6f3179 | 2 | 2 |
| 18 | 0x6f317f | 0x6f3186 | 2 | 0 |
| 19 | 0x6f3189 | 0x6f3190 | 2 | 0 |
| 20 | 0x6f30d8 | 0x6f30dd | 1 | 2 |
| 21 | 0x6f30df | 0x6f30e1 | 1 | 1 |
| 22 | 0x6f30e4 | 0x6f30eb | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar7` | local | 3 |
| `bVar8` | local | 1 |
| `cVar9` | local | 2 |
| `fStack_4` | local | 8 |
| `fStack_8` | local | 8 |
| `fStack_c` | local | 8 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `fVar6` | local | 2 |
| `in_ECX` | local | 1 |
| `pfVar10` | local | 2 |
| `uVar11` | local | 8 |
| `uVar12` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e250, 8) |
| call_arg | callee: (ram, 0x420d40, 8) |
| call_arg | callee: (ram, 0x7200b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56e090, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f2f40["FUN_006f2f40"]
    FUN_006f3e90_caller["FUN_006f3e90"]
    FUN_006f3e90_caller --> FUN_006f2f40
    FUN_0056e250_callee["FUN_0056e250"]
    FUN_006f2f40 -->|"call"| FUN_0056e250_callee
    FUN_00420d40_callee["FUN_00420d40"]
    FUN_006f2f40 -->|"call"| FUN_00420d40_callee
    FUN_007200b0_callee["FUN_007200b0"]
    FUN_006f2f40 -->|"call"| FUN_007200b0_callee
    FUN_0056e090_callee["FUN_0056e090"]
    FUN_006f2f40 -->|"call"| FUN_0056e090_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f3e90` | `—` | `0x6f3e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e250` | `—` | `0x56e250` | `0x6f2f4f` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x6f3041` | No | No |  |
| `FUN_007200b0` | `—` | `0x7200b0` | `0x6f30a7` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x6f3157` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f3eb6` | FUN_006f3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
