# Function: `FUN_00565300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x565300` |
| **Signature** | `undefined FUN_00565300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x565300\n0x565309"]
    BB1["Block 1\n0x565309\n0x565309"]
    BB2["Block 2\n0x565449\n0x56544a"]
    BB3["Block 3\n0x565320\n0x56532f"]
    BB4["Block 4\n0x565335\n0x56533f"]
    BB5["Block 5\n0x56534a\n0x565350"]
    BB6["Block 6\n0x565352\n0x565359"]
    BB7["Block 7\n0x56535b\n0x565363"]
    BB8["Block 8\n0x565365\n0x565365"]
    BB9["Block 9\n0x565341\n0x565348"]
    BB10["Block 10\n0x565367\n0x565367"]
    BB11["Block 11\n0x56536d\n0x565375"]
    BB12["Block 12\n0x565377\n0x565377"]
    BB13["Block 13\n0x56537a\n0x565394"]
    BB14["Block 14\n0x56539a\n0x56539f"]
    BB15["Block 15\n0x5653a1\n0x5653a1"]
    BB16["Block 16\n0x5653a4\n0x5653b1"]
    BB17["Block 17\n0x5653b7\n0x5653bc"]
    BB18["Block 18\n0x5653be\n0x5653be"]
    BB19["Block 19\n0x5653c1\n0x5653cf"]
    BB20["Block 20\n0x5653d1\n0x5653d6"]
    BB21["Block 21\n0x5653d8\n0x5653d8"]
    BB22["Block 22\n0x5653db\n0x5653e9"]
    BB23["Block 23\n0x5653eb\n0x5653f0"]
    BB24["Block 24\n0x5653f2\n0x5653f2"]
    BB25["Block 25\n0x5653f5\n0x565403"]
    BB26["Block 26\n0x565405\n0x56540a"]
    BB27["Block 27\n0x56540c\n0x56540c"]
    BB28["Block 28\n0x56540f\n0x56541d"]
    BB29["Block 29\n0x56541f\n0x56542b"]
    BB30["Block 30\n0x56542d\n0x565433"]
    BB31["Block 31\n0x565435\n0x565438"]
    BB32["Block 32\n0x56543b\n0x56543b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB1
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB1
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB1
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB1
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB1
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB1
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x565300 | 0x565309 | 0 | 1 |
| 1 | 0x565309 | 0x565309 | 11 | 2 |
| 2 | 0x565449 | 0x56544a | 1 | 0 |
| 3 | 0x565320 | 0x56532f | 1 | 2 |
| 4 | 0x565335 | 0x56533f | 1 | 2 |
| 5 | 0x56534a | 0x565350 | 1 | 2 |
| 6 | 0x565352 | 0x565359 | 1 | 1 |
| 7 | 0x56535b | 0x565363 | 1 | 2 |
| 8 | 0x565365 | 0x565365 | 1 | 1 |
| 9 | 0x565341 | 0x565348 | 1 | 1 |
| 10 | 0x565367 | 0x565367 | 3 | 2 |
| 11 | 0x56536d | 0x565375 | 2 | 2 |
| 12 | 0x565377 | 0x565377 | 1 | 1 |
| 13 | 0x56537a | 0x565394 | 2 | 2 |
| 14 | 0x56539a | 0x56539f | 1 | 2 |
| 15 | 0x5653a1 | 0x5653a1 | 1 | 1 |
| 16 | 0x5653a4 | 0x5653b1 | 2 | 2 |
| 17 | 0x5653b7 | 0x5653bc | 1 | 2 |
| 18 | 0x5653be | 0x5653be | 1 | 1 |
| 19 | 0x5653c1 | 0x5653cf | 2 | 2 |
| 20 | 0x5653d1 | 0x5653d6 | 1 | 2 |
| 21 | 0x5653d8 | 0x5653d8 | 1 | 1 |
| 22 | 0x5653db | 0x5653e9 | 2 | 2 |
| 23 | 0x5653eb | 0x5653f0 | 1 | 2 |
| 24 | 0x5653f2 | 0x5653f2 | 1 | 1 |
| 25 | 0x5653f5 | 0x565403 | 2 | 2 |
| 26 | 0x565405 | 0x56540a | 1 | 2 |
| 27 | 0x56540c | 0x56540c | 1 | 1 |
| 28 | 0x56540f | 0x56541d | 2 | 2 |
| 29 | 0x56541f | 0x56542b | 1 | 2 |
| 30 | 0x56542d | 0x565433 | 1 | 2 |
| 31 | 0x565435 | 0x565438 | 1 | 1 |
| 32 | 0x56543b | 0x56543b | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 4 |
| `fVar5` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar7` | local | 12 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `pfVar6` | local | 6 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | short * |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | undefined4 * |
| parameter | param_8 | char |
| parameter | param_7 | char |
| parameter | param_6 | int |
| parameter | param_5 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00565300["FUN_00565300"]
    FUN_00569240_caller["FUN_00569240"]
    FUN_00569240_caller --> FUN_00565300
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00569240` | `—` | `0x569240` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x569361` | FUN_00569240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569388` | FUN_00569240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5693af` | FUN_00569240 | — | UNCONDITIONAL_CALL | Yes | Yes |
