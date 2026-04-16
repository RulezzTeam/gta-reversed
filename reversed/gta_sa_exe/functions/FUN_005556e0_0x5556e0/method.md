# Function: `FUN_005556e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5556e0` |
| **Signature** | `undefined FUN_005556e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x5556e0\n0x5556ec"]
    BB1["Block 1\n0x5556f3\n0x5556f3"]
    BB2["Block 2\n0x5556ee\n0x5556f1"]
    BB3["Block 3\n0x5556f8\n0x555725"]
    BB4["Block 4\n0x555727\n0x555730"]
    BB5["Block 5\n0x555732\n0x555732"]
    BB6["Block 6\n0x555739\n0x555757"]
    BB7["Block 7\n0x55575d\n0x555760"]
    BB8["Block 8\n0x555766\n0x555789"]
    BB9["Block 9\n0x55578b\n0x55578b"]
    BB10["Block 10\n0x55578e\n0x5557a0"]
    BB11["Block 11\n0x5557a2\n0x5557a7"]
    BB12["Block 12\n0x5557a9\n0x5557a9"]
    BB13["Block 13\n0x5557ac\n0x5557be"]
    BB14["Block 14\n0x5557c0\n0x5557cd"]
    BB15["Block 15\n0x5557cf\n0x5557d6"]
    BB16["Block 16\n0x5557da\n0x5557e1"]
    BB17["Block 17\n0x5557e8\n0x5557e8"]
    BB18["Block 18\n0x5557e3\n0x5557e6"]
    BB19["Block 19\n0x5557ed\n0x5557fb"]
    BB20["Block 20\n0x5557fd\n0x55581c"]
    BB21["Block 21\n0x55581e\n0x555820"]
    BB22["Block 22\n0x555826\n0x55583a"]
    BB23["Block 23\n0x555844\n0x55587b"]
    BB24["Block 24\n0x55587d\n0x55587d"]
    BB25["Block 25\n0x555882\n0x55589d"]
    BB26["Block 26\n0x5558ab\n0x5558ab"]
    BB27["Block 27\n0x55589f\n0x5558a9"]
    BB28["Block 28\n0x5558b1\n0x5558ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5556e0 | 0x5556ec | 0 | 2 |
| 1 | 0x5556f3 | 0x5556f3 | 1 | 1 |
| 2 | 0x5556ee | 0x5556f1 | 1 | 1 |
| 3 | 0x5556f8 | 0x555725 | 2 | 2 |
| 4 | 0x555727 | 0x555730 | 1 | 2 |
| 5 | 0x555732 | 0x555732 | 2 | 1 |
| 6 | 0x555739 | 0x555757 | 2 | 2 |
| 7 | 0x55575d | 0x555760 | 1 | 2 |
| 8 | 0x555766 | 0x555789 | 1 | 2 |
| 9 | 0x55578b | 0x55578b | 1 | 1 |
| 10 | 0x55578e | 0x5557a0 | 2 | 2 |
| 11 | 0x5557a2 | 0x5557a7 | 1 | 2 |
| 12 | 0x5557a9 | 0x5557a9 | 1 | 1 |
| 13 | 0x5557ac | 0x5557be | 2 | 2 |
| 14 | 0x5557c0 | 0x5557cd | 1 | 2 |
| 15 | 0x5557cf | 0x5557d6 | 1 | 1 |
| 16 | 0x5557da | 0x5557e1 | 4 | 2 |
| 17 | 0x5557e8 | 0x5557e8 | 1 | 1 |
| 18 | 0x5557e3 | 0x5557e6 | 1 | 1 |
| 19 | 0x5557ed | 0x5557fb | 2 | 2 |
| 20 | 0x5557fd | 0x55581c | 1 | 2 |
| 21 | 0x55581e | 0x555820 | 1 | 1 |
| 22 | 0x555826 | 0x55583a | 2 | 1 |
| 23 | 0x555844 | 0x55587b | 4 | 2 |
| 24 | 0x55587d | 0x55587d | 1 | 1 |
| 25 | 0x555882 | 0x55589d | 2 | 2 |
| 26 | 0x5558ab | 0x5558ab | 1 | 1 |
| 27 | 0x55589f | 0x5558a9 | 1 | 1 |
| 28 | 0x5558b1 | 0x5558ec | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 3 |
| `fVar7` | local | 4 |
| `fVar8` | local | 1 |
| `iVar1` | local | 1 |
| `iVar5` | local | 2 |
| `iVar6` | local | 6 |
| `puVar3` | local | 9 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72d9f0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x514b80, 8) |
| call_arg | callee: (ram, 0x514b80, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x726df0, 8) |
| call_arg | callee: (ram, 0x7201c0, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x554fe0, 8) |
| call_arg | callee: (ram, 0x553770, 8) |
| call_arg | callee: (ram, 0x4096c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005556e0["FUN_005556e0"]
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_005556e0
    FUN_0072d9f0_callee["FUN_0072d9f0"]
    FUN_005556e0 -->|"call"| FUN_0072d9f0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005556e0 -->|"call"| FUN_0056e210_callee
    FUN_00514b80_callee["FUN_00514b80"]
    FUN_005556e0 -->|"call"| FUN_00514b80_callee
    FUN_00514b80_callee["FUN_00514b80"]
    FUN_005556e0 -->|"call"| FUN_00514b80_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_005556e0 -->|"call"| FUN_0056e0d0_callee
    FUN_00726df0_callee["FUN_00726df0"]
    FUN_005556e0 -->|"call"| FUN_00726df0_callee
    FUN_007201c0_callee["FUN_007201c0"]
    FUN_005556e0 -->|"call"| FUN_007201c0_callee
    None_callee[""]
    FUN_005556e0 -->|"call"| None_callee
    FUN_00554fe0_callee["FUN_00554fe0"]
    FUN_005556e0 -->|"call"| FUN_00554fe0_callee
    FUN_00553770_callee["FUN_00553770"]
    FUN_005556e0 -->|"call"| FUN_00553770_callee
    FUN_004096c0_callee["FUN_004096c0"]
    FUN_005556e0 -->|"call"| FUN_004096c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072d9f0` | `—` | `0x72d9f0` | `0x55570d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x55574b` | No | No |  |
| `FUN_00514b80` | `—` | `0x514b80` | `0x55576c` | No | No |  |
| `FUN_00514b80` | `—` | `0x514b80` | `0x55577c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5557c3` | No | No |  |
| `FUN_00726df0` | `—` | `0x726df0` | `0x555854` | No | No |  |
| `FUN_007201c0` | `—` | `0x7201c0` | `0x555859` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5558a7` | No | No |  |
| `FUN_00554fe0` | `—` | `0x554fe0` | `0x5558dd` | No | No |  |
| `FUN_00553770` | `—` | `0x553770` | `0x5558e2` | No | No |  |
| `FUN_004096c0` | `—` | `0x4096c0` | `0x5558ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e9f9` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
