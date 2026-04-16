# Function: `FUN_005ed1b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ed1b0` |
| **Signature** | `undefined FUN_005ed1b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5ed1b0\n0x5ed1d8"]
    BB1["Block 1\n0x5ed1db\n0x5ed1db"]
    BB2["Block 2\n0x5ed1dd\n0x5ed1e5"]
    BB3["Block 3\n0x5ed1eb\n0x5ed201"]
    BB4["Block 4\n0x5ed1e7\n0x5ed1e9"]
    BB5["Block 5\n0x5ed203\n0x5ed208"]
    BB6["Block 6\n0x5ed20e\n0x5ed210"]
    BB7["Block 7\n0x5ed216\n0x5ed22a"]
    BB8["Block 8\n0x5ed212\n0x5ed214"]
    BB9["Block 9\n0x5ed22c\n0x5ed235"]
    BB10["Block 10\n0x5ed251\n0x5ed253"]
    BB11["Block 11\n0x5ed259\n0x5ed26d"]
    BB12["Block 12\n0x5ed255\n0x5ed257"]
    BB13["Block 13\n0x5ed26f\n0x5ed273"]
    BB14["Block 14\n0x5ed39d\n0x5ed3bd"]
    BB15["Block 15\n0x5ed42a\n0x5ed483"]
    BB16["Block 16\n0x5ed3bf\n0x5ed428"]
    BB17["Block 17\n0x5ed485\n0x5ed495"]
    BB18["Block 18\n0x5ed498\n0x5ed4a8"]
    BB19["Block 19\n0x5ed279\n0x5ed286"]
    BB20["Block 20\n0x5ed28c\n0x5ed28c"]
    BB21["Block 21\n0x5ed288\n0x5ed28a"]
    BB22["Block 22\n0x5ed28e\n0x5ed290"]
    BB23["Block 23\n0x5ed296\n0x5ed2aa"]
    BB24["Block 24\n0x5ed292\n0x5ed294"]
    BB25["Block 25\n0x5ed2ac\n0x5ed2b0"]
    BB26["Block 26\n0x5ed2b2\n0x5ed2bb"]
    BB27["Block 27\n0x5ed2bd\n0x5ed336"]
    BB28["Block 28\n0x5ed33c\n0x5ed350"]
    BB29["Block 29\n0x5ed338\n0x5ed33a"]
    BB30["Block 30\n0x5ed352\n0x5ed356"]
    BB31["Block 31\n0x5ed361\n0x5ed385"]
    BB32["Block 32\n0x5ed358\n0x5ed359"]
    BB33["Block 33\n0x5ed237\n0x5ed24e"]
    BB34["Block 34\n0x5ed1db\n0x5ed1db"]
    BB0 -->|"fallthrough"| BB34
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB34
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB33
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB34 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ed1b0 | 0x5ed1d8 | 0 | 1 |
| 1 | 0x5ed1db | 0x5ed1db | 2 | 2 |
| 2 | 0x5ed1dd | 0x5ed1e5 | 1 | 2 |
| 3 | 0x5ed1eb | 0x5ed201 | 1 | 1 |
| 4 | 0x5ed1e7 | 0x5ed1e9 | 1 | 1 |
| 5 | 0x5ed203 | 0x5ed208 | 2 | 2 |
| 6 | 0x5ed20e | 0x5ed210 | 1 | 2 |
| 7 | 0x5ed216 | 0x5ed22a | 1 | 1 |
| 8 | 0x5ed212 | 0x5ed214 | 1 | 1 |
| 9 | 0x5ed22c | 0x5ed235 | 2 | 2 |
| 10 | 0x5ed251 | 0x5ed253 | 1 | 2 |
| 11 | 0x5ed259 | 0x5ed26d | 1 | 1 |
| 12 | 0x5ed255 | 0x5ed257 | 1 | 1 |
| 13 | 0x5ed26f | 0x5ed273 | 2 | 2 |
| 14 | 0x5ed39d | 0x5ed3bd | 1 | 2 |
| 15 | 0x5ed42a | 0x5ed483 | 1 | 1 |
| 16 | 0x5ed3bf | 0x5ed428 | 1 | 1 |
| 17 | 0x5ed485 | 0x5ed495 | 2 | 1 |
| 18 | 0x5ed498 | 0x5ed4a8 | 2 | 0 |
| 19 | 0x5ed279 | 0x5ed286 | 1 | 2 |
| 20 | 0x5ed28c | 0x5ed28c | 1 | 1 |
| 21 | 0x5ed288 | 0x5ed28a | 1 | 1 |
| 22 | 0x5ed28e | 0x5ed290 | 2 | 2 |
| 23 | 0x5ed296 | 0x5ed2aa | 1 | 1 |
| 24 | 0x5ed292 | 0x5ed294 | 1 | 1 |
| 25 | 0x5ed2ac | 0x5ed2b0 | 2 | 2 |
| 26 | 0x5ed2b2 | 0x5ed2bb | 1 | 1 |
| 27 | 0x5ed2bd | 0x5ed336 | 2 | 2 |
| 28 | 0x5ed33c | 0x5ed350 | 1 | 1 |
| 29 | 0x5ed338 | 0x5ed33a | 1 | 1 |
| 30 | 0x5ed352 | 0x5ed356 | 2 | 2 |
| 31 | 0x5ed361 | 0x5ed385 | 1 | 0 |
| 32 | 0x5ed358 | 0x5ed359 | 1 | 0 |
| 33 | 0x5ed237 | 0x5ed24e | 1 | 0 |
| 34 | 0x5ed1db | 0x5ed1db | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar4` | local | 12 |
| `iVar6` | local | 6 |
| `in_ECX` | local | 1 |
| `puStack_3c` | local | 15 |
| `puStack_40` | local | 17 |
| `puStack_c` | local | 17 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `puVar5` | local | 8 |
| `puVar7` | local | 3 |
| `puVar8` | local | 3 |
| `pvStack_10` | local | 18 |
| `uStack_8` | local | 19 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x5ecb30, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5e9800, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5eae40, 8) |
| call_arg | callee: (ram, 0x5eb2e0, 8) |
| call_arg | callee: (ram, 0x5eae40, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5eb960, 8) |
| call_arg | callee: (ram, 0x5ec0e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5eb960, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5eb170, 8) |
| call_arg | callee: (ram, 0x5eaac0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ed1b0["FUN_005ed1b0"]
    FUN_005edd90_caller["FUN_005edd90"]
    FUN_005edd90_caller --> FUN_005ed1b0
    FUN_005ecb30_callee["FUN_005ecb30"]
    FUN_005ed1b0 -->|"call"| FUN_005ecb30_callee
    FUN_005e9800_callee["FUN_005e9800"]
    FUN_005ed1b0 -->|"call"| FUN_005e9800_callee
    operator_new_callee["operator_new"]
    FUN_005ed1b0 -->|"call"| operator_new_callee
    FUN_005eae40_callee["FUN_005eae40"]
    FUN_005ed1b0 -->|"call"| FUN_005eae40_callee
    FUN_005eb2e0_callee["FUN_005eb2e0"]
    FUN_005ed1b0 -->|"call"| FUN_005eb2e0_callee
    FUN_005eae40_callee["FUN_005eae40"]
    FUN_005ed1b0 -->|"call"| FUN_005eae40_callee
    _free_callee["_free"]
    FUN_005ed1b0 -->|"call"| _free_callee
    FUN_005eb960_callee["FUN_005eb960"]
    FUN_005ed1b0 -->|"call"| FUN_005eb960_callee
    FUN_005ec0e0_callee["FUN_005ec0e0"]
    FUN_005ed1b0 -->|"call"| FUN_005ec0e0_callee
    FUN_005eb960_callee["FUN_005eb960"]
    FUN_005ed1b0 -->|"call"| FUN_005eb960_callee
    FUN_005eb170_callee["FUN_005eb170"]
    FUN_005ed1b0 -->|"call"| FUN_005eb170_callee
    FUN_005eaac0_callee["FUN_005eaac0"]
    FUN_005ed1b0 -->|"call"| FUN_005eaac0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005edd90` | `—` | `0x5edd90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ecb30` | `—` | `0x5ecb30` | `0x5ed239` | No | No |  |
| `FUN_005e9800` | `—` | `0x5e9800` | `0x5ed2b4` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5ed2c4` | No | No |  |
| `FUN_005eae40` | `—` | `0x5eae40` | `0x5ed2ec` | No | No |  |
| `FUN_005eb2e0` | `—` | `0x5eb2e0` | `0x5ed302` | No | No |  |
| `FUN_005eae40` | `—` | `0x5eae40` | `0x5ed329` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x5ed359` | No | Yes | _free |
| `FUN_005eb960` | `—` | `0x5eb960` | `0x5ed3dd` | No | No |  |
| `FUN_005ec0e0` | `—` | `0x5ec0e0` | `0x5ed40b` | No | No |  |
| `FUN_005eb960` | `—` | `0x5eb960` | `0x5ed448` | No | No |  |
| `FUN_005eb170` | `—` | `0x5eb170` | `0x5ed472` | No | No |  |
| `FUN_005eaac0` | `—` | `0x5eaac0` | `0x5ed490` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5edde5` | FUN_005edd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
