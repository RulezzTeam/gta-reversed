# Function: `FUN_006e0400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e0400` |
| **Signature** | `undefined FUN_006e0400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0400\n0x6e040e"]
    BB1["Block 1\n0x6e0410\n0x6e0410"]
    BB2["Block 2\n0x6e0413\n0x6e0462"]
    BB3["Block 3\n0x6e047b\n0x6e047b"]
    BB4["Block 4\n0x6e0464\n0x6e0479"]
    BB5["Block 5\n0x6e047d\n0x6e047f"]
    BB6["Block 6\n0x6e0485\n0x6e0493"]
    BB7["Block 7\n0x6e053c\n0x6e053e"]
    BB8["Block 8\n0x6e0540\n0x6e0549"]
    BB9["Block 9\n0x6e0499\n0x6e04c5"]
    BB10["Block 10\n0x6e04c7\n0x6e04c7"]
    BB11["Block 11\n0x6e04ca\n0x6e04cf"]
    BB12["Block 12\n0x6e04d6\n0x6e04d6"]
    BB13["Block 13\n0x6e04d1\n0x6e04d4"]
    BB14["Block 14\n0x6e04d9\n0x6e0513"]
    BB15["Block 15\n0x6e0515\n0x6e053a"]
    BB16["Block 16\n0x6e054b\n0x6e054d"]
    BB17["Block 17\n0x6e0564\n0x6e0566"]
    BB18["Block 18\n0x6e0568\n0x6e056c"]
    BB19["Block 19\n0x6e056e\n0x6e0573"]
    BB20["Block 20\n0x6e057a\n0x6e057a"]
    BB21["Block 21\n0x6e0575\n0x6e0578"]
    BB22["Block 22\n0x6e057d\n0x6e05ba"]
    BB23["Block 23\n0x6e054f\n0x6e054f"]
    BB24["Block 24\n0x6e0551\n0x6e0561"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e0400 | 0x6e040e | 0 | 2 |
| 1 | 0x6e0410 | 0x6e0410 | 1 | 1 |
| 2 | 0x6e0413 | 0x6e0462 | 2 | 2 |
| 3 | 0x6e047b | 0x6e047b | 1 | 1 |
| 4 | 0x6e0464 | 0x6e0479 | 1 | 1 |
| 5 | 0x6e047d | 0x6e047f | 2 | 2 |
| 6 | 0x6e0485 | 0x6e0493 | 1 | 2 |
| 7 | 0x6e053c | 0x6e053e | 2 | 2 |
| 8 | 0x6e0540 | 0x6e0549 | 1 | 1 |
| 9 | 0x6e0499 | 0x6e04c5 | 1 | 2 |
| 10 | 0x6e04c7 | 0x6e04c7 | 1 | 1 |
| 11 | 0x6e04ca | 0x6e04cf | 2 | 2 |
| 12 | 0x6e04d6 | 0x6e04d6 | 1 | 1 |
| 13 | 0x6e04d1 | 0x6e04d4 | 1 | 1 |
| 14 | 0x6e04d9 | 0x6e0513 | 2 | 2 |
| 15 | 0x6e0515 | 0x6e053a | 1 | 1 |
| 16 | 0x6e054b | 0x6e054d | 3 | 2 |
| 17 | 0x6e0564 | 0x6e0566 | 2 | 2 |
| 18 | 0x6e0568 | 0x6e056c | 1 | 2 |
| 19 | 0x6e056e | 0x6e0573 | 1 | 2 |
| 20 | 0x6e057a | 0x6e057a | 1 | 1 |
| 21 | 0x6e0575 | 0x6e0578 | 1 | 1 |
| 22 | 0x6e057d | 0x6e05ba | 2 | 0 |
| 23 | 0x6e054f | 0x6e054f | 1 | 1 |
| 24 | 0x6e0551 | 0x6e0561 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar2` | local | 1 |
| `bVar3` | local | 3 |
| `iVar4` | local | 3 |
| `iVar6` | local | 3 |
| `iVar7` | local | 4 |
| `iVar9` | local | 4 |
| `in_ECX` | local | 1 |
| `puVar8` | local | 6 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73f910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56a490, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x742ca0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x742bf0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e0400["FUN_006e0400"]
    FUN_006e3440_caller["FUN_006e3440"]
    FUN_006e3440_caller --> FUN_006e0400
    FUN_0073f910_callee["FUN_0073f910"]
    FUN_006e0400 -->|"call"| FUN_0073f910_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_006e0400 -->|"call"| FUN_0056a490_callee
    FUN_00742ca0_callee["FUN_00742ca0"]
    FUN_006e0400 -->|"call"| FUN_00742ca0_callee
    FUN_00742bf0_callee["FUN_00742bf0"]
    FUN_006e0400 -->|"call"| FUN_00742bf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e3440` | `—` | `0x6e3440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0073f910` | `—` | `0x73f910` | `0x6e044d` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x6e04e9` | No | No |  |
| `FUN_00742ca0` | `—` | `0x742ca0` | `0x6e0553` | No | No |  |
| `FUN_00742bf0` | `—` | `0x742bf0` | `0x6e05ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e3621` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e36dc` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
