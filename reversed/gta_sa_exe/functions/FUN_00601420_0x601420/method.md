# Function: `FUN_00601420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601420` |
| **Signature** | `undefined FUN_00601420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x601420\n0x601443"]
    BB1["Block 1\n0x601449\n0x601454"]
    BB2["Block 2\n0x60145a\n0x601462"]
    BB3["Block 3\n0x601540\n0x601551"]
    BB4["Block 4\n0x601553\n0x60156b"]
    BB5["Block 5\n0x601581\n0x601581"]
    BB6["Block 6\n0x60156d\n0x60157f"]
    BB7["Block 7\n0x601583\n0x6015ae"]
    BB8["Block 8\n0x601468\n0x601479"]
    BB9["Block 9\n0x60147f\n0x60148c"]
    BB10["Block 10\n0x6014dd\n0x6014f5"]
    BB11["Block 11\n0x60150d\n0x60150d"]
    BB12["Block 12\n0x6014f7\n0x60150b"]
    BB13["Block 13\n0x60150f\n0x601524"]
    BB14["Block 14\n0x60148e\n0x6014a6"]
    BB15["Block 15\n0x6014bc\n0x6014bc"]
    BB16["Block 16\n0x6014a8\n0x6014ba"]
    BB17["Block 17\n0x6014be\n0x6014db"]
    BB18["Block 18\n0x60152c\n0x60153e"]
    BB19["Block 19\n0x6015b2\n0x6015b6"]
    BB20["Block 20\n0x6015bb\n0x6015cb"]
    BB21["Block 21\n0x6015d0\n0x6015d6"]
    BB22["Block 22\n0x6015d8\n0x6015db"]
    BB23["Block 23\n0x6015e0\n0x6015e3"]
    BB24["Block 24\n0x6015e5\n0x6015f4"]
    BB25["Block 25\n0x6015f6\n0x601606"]
    BB26["Block 26\n0x601614\n0x60161f"]
    BB27["Block 27\n0x601608\n0x601612"]
    BB28["Block 28\n0x601622\n0x601626"]
    BB29["Block 29\n0x601629\n0x60163a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB21
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB19
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601420 | 0x601443 | 0 | 2 |
| 1 | 0x601449 | 0x601454 | 1 | 2 |
| 2 | 0x60145a | 0x601462 | 1 | 2 |
| 3 | 0x601540 | 0x601551 | 2 | 2 |
| 4 | 0x601553 | 0x60156b | 1 | 2 |
| 5 | 0x601581 | 0x601581 | 1 | 1 |
| 6 | 0x60156d | 0x60157f | 1 | 1 |
| 7 | 0x601583 | 0x6015ae | 2 | 1 |
| 8 | 0x601468 | 0x601479 | 1 | 2 |
| 9 | 0x60147f | 0x60148c | 1 | 2 |
| 10 | 0x6014dd | 0x6014f5 | 1 | 2 |
| 11 | 0x60150d | 0x60150d | 1 | 1 |
| 12 | 0x6014f7 | 0x60150b | 1 | 1 |
| 13 | 0x60150f | 0x601524 | 2 | 1 |
| 14 | 0x60148e | 0x6014a6 | 1 | 2 |
| 15 | 0x6014bc | 0x6014bc | 1 | 1 |
| 16 | 0x6014a8 | 0x6014ba | 1 | 1 |
| 17 | 0x6014be | 0x6014db | 2 | 1 |
| 18 | 0x60152c | 0x60153e | 2 | 1 |
| 19 | 0x6015b2 | 0x6015b6 | 2 | 1 |
| 20 | 0x6015bb | 0x6015cb | 3 | 1 |
| 21 | 0x6015d0 | 0x6015d6 | 2 | 2 |
| 22 | 0x6015d8 | 0x6015db | 1 | 1 |
| 23 | 0x6015e0 | 0x6015e3 | 2 | 2 |
| 24 | 0x6015e5 | 0x6015f4 | 1 | 2 |
| 25 | 0x6015f6 | 0x601606 | 1 | 2 |
| 26 | 0x601614 | 0x60161f | 1 | 1 |
| 27 | 0x601608 | 0x601612 | 1 | 1 |
| 28 | 0x601622 | 0x601626 | 4 | 2 |
| 29 | 0x601629 | 0x60163a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar4` | local | 1 |
| `puStack_8` | local | 32 |
| `pvStack_c` | local | 33 |
| `uStack_4` | local | 38 |
| `uVar3` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab840, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x5ff940, 8) |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4ab840, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b0a50, 8) |
| call_arg | callee: (ram, 0x4c3f10, 8) |
| call_arg | callee: (ram, 0x681c10, 8) |
| call_arg | callee: (ram, 0x6085e0, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681b60, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00601420["FUN_00601420"]
    FUN_0041c076_caller["FUN_0041c076"]
    FUN_0041c076_caller --> FUN_00601420
    FUN_0056e8a4_caller["FUN_0056e8a4"]
    FUN_0056e8a4_caller --> FUN_00601420
    FUN_004ab840_callee["FUN_004ab840"]
    FUN_00601420 -->|"call"| FUN_004ab840_callee
    None_callee[""]
    FUN_00601420 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00601420 -->|"call"| FUN_0061a5a0_callee
    FUN_005ff940_callee["FUN_005ff940"]
    FUN_00601420 -->|"call"| FUN_005ff940_callee
    FUN_004b0a00_callee["FUN_004b0a00"]
    FUN_00601420 -->|"call"| FUN_004b0a00_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00601420 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    FUN_00601420 -->|"call"| FUN_0063c340_callee
    FUN_004b0a00_callee["FUN_004b0a00"]
    FUN_00601420 -->|"call"| FUN_004b0a00_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00601420 -->|"call"| FUN_004ab420_callee
    FUN_004ab840_callee["FUN_004ab840"]
    FUN_00601420 -->|"call"| FUN_004ab840_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00601420 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00601420 -->|"call"| FUN_0062f310_callee
    FUN_004b0a00_callee["FUN_004b0a00"]
    FUN_00601420 -->|"call"| FUN_004b0a00_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00601420 -->|"call"| FUN_004ab420_callee
    FUN_004b0a50_callee["FUN_004b0a50"]
    FUN_00601420 -->|"call"| FUN_004b0a50_callee
    FUN_004c3f10_callee["FUN_004c3f10"]
    FUN_00601420 -->|"call"| FUN_004c3f10_callee
    FUN_00681c10_callee["FUN_00681c10"]
    FUN_00601420 -->|"call"| FUN_00681c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041c076` | `—` | `0x41c076` |
| `FUN_0056e8a4` | `—` | `0x56e8a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ab840` | `—` | `0x4ab840` | `0x601472` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601484` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x601490` | No | No |  |
| `FUN_005ff940` | `—` | `0x5ff940` | `0x6014b5` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x6014ce` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6014df` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x601506` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x60151f` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x601535` | No | No |  |
| `FUN_004ab840` | `—` | `0x4ab840` | `0x60154a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x601555` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x60157a` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x601593` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6015a9` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x6015b6` | No | No |  |
| `FUN_004c3f10` | `—` | `0x4c3f10` | `0x6015be` | No | No |  |
| `FUN_00681c10` | `—` | `0x681c10` | `0x6015c6` | No | No |  |
| `FUN_006085e0` | `—` | `0x6085e0` | `0x6015cb` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6015eb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601601` | Yes | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x60160d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60161f` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56e915` | FUN_0056e8a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c178` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c1d2` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630383` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67938c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495783` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00601420 | — | READ | Yes | Yes |
