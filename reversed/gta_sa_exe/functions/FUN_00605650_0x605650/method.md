# Function: `FUN_00605650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x605650` |
| **Signature** | `undefined FUN_00605650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x605650\n0x605662"]
    BB1["Block 1\n0x605668\n0x605673"]
    BB2["Block 2\n0x6057c4\n0x6057d6"]
    BB3["Block 3\n0x6057d8\n0x6057d8"]
    BB4["Block 4\n0x605679\n0x605692"]
    BB5["Block 5\n0x605694\n0x60569f"]
    BB6["Block 6\n0x6056a1\n0x6056a6"]
    BB7["Block 7\n0x6056a8\n0x6056ab"]
    BB8["Block 8\n0x6056ad\n0x6056b0"]
    BB9["Block 9\n0x6056db\n0x6056e3"]
    BB10["Block 10\n0x60571a\n0x60572c"]
    BB11["Block 11\n0x60572e\n0x60572e"]
    BB12["Block 12\n0x6056e5\n0x6056eb"]
    BB13["Block 13\n0x6056ed\n0x6056f2"]
    BB14["Block 14\n0x6056f9\n0x6056f9"]
    BB15["Block 15\n0x6056f4\n0x6056f7"]
    BB16["Block 16\n0x6056fc\n0x60570f"]
    BB17["Block 17\n0x605712\n0x605718"]
    BB18["Block 18\n0x605734\n0x60573a"]
    BB19["Block 19\n0x605740\n0x605745"]
    BB20["Block 20\n0x60574c\n0x60574c"]
    BB21["Block 21\n0x605747\n0x60574a"]
    BB22["Block 22\n0x60574f\n0x605786"]
    BB23["Block 23\n0x60579a\n0x6057a5"]
    BB24["Block 24\n0x6057ac\n0x6057ac"]
    BB25["Block 25\n0x6057a7\n0x6057aa"]
    BB26["Block 26\n0x6057af\n0x6057c3"]
    BB27["Block 27\n0x605788\n0x605799"]
    BB28["Block 28\n0x6056b2\n0x6056c4"]
    BB29["Block 29\n0x6057e2\n0x6057ec"]
    BB30["Block 30\n0x6056ca\n0x6056da"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB29
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB29
    BB4 -->|"branch false"| BB28
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB28
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x605650 | 0x605662 | 0 | 2 |
| 1 | 0x605668 | 0x605673 | 1 | 2 |
| 2 | 0x6057c4 | 0x6057d6 | 2 | 2 |
| 3 | 0x6057d8 | 0x6057d8 | 1 | 1 |
| 4 | 0x605679 | 0x605692 | 1 | 2 |
| 5 | 0x605694 | 0x60569f | 1 | 2 |
| 6 | 0x6056a1 | 0x6056a6 | 1 | 2 |
| 7 | 0x6056a8 | 0x6056ab | 1 | 2 |
| 8 | 0x6056ad | 0x6056b0 | 1 | 2 |
| 9 | 0x6056db | 0x6056e3 | 3 | 2 |
| 10 | 0x60571a | 0x60572c | 1 | 2 |
| 11 | 0x60572e | 0x60572e | 1 | 1 |
| 12 | 0x6056e5 | 0x6056eb | 1 | 2 |
| 13 | 0x6056ed | 0x6056f2 | 1 | 2 |
| 14 | 0x6056f9 | 0x6056f9 | 1 | 1 |
| 15 | 0x6056f4 | 0x6056f7 | 1 | 1 |
| 16 | 0x6056fc | 0x60570f | 2 | 1 |
| 17 | 0x605712 | 0x605718 | 2 | 1 |
| 18 | 0x605734 | 0x60573a | 3 | 2 |
| 19 | 0x605740 | 0x605745 | 1 | 2 |
| 20 | 0x60574c | 0x60574c | 1 | 1 |
| 21 | 0x605747 | 0x60574a | 1 | 1 |
| 22 | 0x60574f | 0x605786 | 2 | 2 |
| 23 | 0x60579a | 0x6057a5 | 1 | 2 |
| 24 | 0x6057ac | 0x6057ac | 1 | 1 |
| 25 | 0x6057a7 | 0x6057aa | 1 | 1 |
| 26 | 0x6057af | 0x6057c3 | 2 | 0 |
| 27 | 0x605788 | 0x605799 | 1 | 0 |
| 28 | 0x6056b2 | 0x6056c4 | 3 | 2 |
| 29 | 0x6057e2 | 0x6057ec | 4 | 0 |
| 30 | 0x6056ca | 0x6056da | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `fVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |
| `pfVar6` | local | 6 |
| `piVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x61a360, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00605650["FUN_00605650"]
    FUN_006073a0_caller["FUN_006073a0"]
    FUN_006073a0_caller --> FUN_00605650
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00605650 -->|"call"| FUN_006819d0_callee
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_00605650 -->|"call"| FUN_0061a360_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00605650 -->|"call"| FUN_006819d0_callee
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_00605650 -->|"call"| FUN_0061a360_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006073a0` | `—` | `0x6073a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x605659` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x605669` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x605684` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x605695` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6073b2` | FUN_006073a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
