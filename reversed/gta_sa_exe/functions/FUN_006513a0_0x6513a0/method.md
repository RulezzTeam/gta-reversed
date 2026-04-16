# Function: `FUN_006513a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6513a0` |
| **Signature** | `undefined FUN_006513a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x6513a0\n0x6513d6"]
    BB1["Block 1\n0x6513d8\n0x651404"]
    BB2["Block 2\n0x651407\n0x65141f"]
    BB3["Block 3\n0x651468\n0x65146c"]
    BB4["Block 4\n0x65146e\n0x651470"]
    BB5["Block 5\n0x651486\n0x65148f"]
    BB6["Block 6\n0x651472\n0x651484"]
    BB7["Block 7\n0x651491\n0x651495"]
    BB8["Block 8\n0x651497\n0x651499"]
    BB9["Block 9\n0x65149b\n0x6514a7"]
    BB10["Block 10\n0x651421\n0x65142c"]
    BB11["Block 11\n0x65142e\n0x651431"]
    BB12["Block 12\n0x651445\n0x651447"]
    BB13["Block 13\n0x65145d\n0x651466"]
    BB14["Block 14\n0x651449\n0x65145b"]
    BB15["Block 15\n0x651433\n0x651435"]
    BB16["Block 16\n0x6514a9\n0x6514a9"]
    BB17["Block 17\n0x651437\n0x651443"]
    BB18["Block 18\n0x6514ac\n0x6514ac"]
    BB19["Block 19\n0x6514b2\n0x6514cb"]
    BB20["Block 20\n0x6514d1\n0x6514dc"]
    BB21["Block 21\n0x651757\n0x65176c"]
    BB22["Block 22\n0x651788\n0x6517af"]
    BB23["Block 23\n0x6514e2\n0x6514e7"]
    BB24["Block 24\n0x6514ed\n0x6514f2"]
    BB25["Block 25\n0x6514f8\n0x6514fd"]
    BB26["Block 26\n0x651503\n0x651518"]
    BB27["Block 27\n0x6515f6\n0x65163a"]
    BB28["Block 28\n0x65151f\n0x651551"]
    BB29["Block 29\n0x65164d\n0x651668"]
    BB30["Block 30\n0x65166d\n0x6516b0"]
    BB31["Block 31\n0x65173b\n0x651750"]
    BB32["Block 32\n0x6517be\n0x6517ce"]
    BB33["Block 33\n0x651773\n0x651773"]
    BB34["Block 34\n0x6517d3\n0x651843"]
    BB35["Block 35\n0x651885\n0x651888"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB18
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"fallthrough"| BB18
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB35
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"switch case"| BB34
    BB21 -->|"switch case"| BB33
    BB21 -->|"switch case"| BB32
    BB21 -->|"switch case"| BB22
    BB21 -->|"switch case"| BB35
    BB22 -->|"fallthrough"| BB35
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"switch case"| BB29
    BB26 -->|"switch case"| BB35
    BB26 -->|"switch case"| BB28
    BB26 -->|"switch case"| BB27
    BB27 -->|"fallthrough"| BB35
    BB28 -->|"fallthrough"| BB35
    BB29 -->|"fallthrough"| BB35
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"switch case"| BB33
    BB31 -->|"switch case"| BB32
    BB31 -->|"switch case"| BB35
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6513a0 | 0x6513d6 | 0 | 2 |
| 1 | 0x6513d8 | 0x651404 | 1 | 1 |
| 2 | 0x651407 | 0x65141f | 2 | 2 |
| 3 | 0x651468 | 0x65146c | 1 | 2 |
| 4 | 0x65146e | 0x651470 | 1 | 2 |
| 5 | 0x651486 | 0x65148f | 1 | 1 |
| 6 | 0x651472 | 0x651484 | 1 | 1 |
| 7 | 0x651491 | 0x651495 | 1 | 2 |
| 8 | 0x651497 | 0x651499 | 1 | 2 |
| 9 | 0x65149b | 0x6514a7 | 1 | 1 |
| 10 | 0x651421 | 0x65142c | 1 | 2 |
| 11 | 0x65142e | 0x651431 | 1 | 2 |
| 12 | 0x651445 | 0x651447 | 2 | 2 |
| 13 | 0x65145d | 0x651466 | 1 | 1 |
| 14 | 0x651449 | 0x65145b | 1 | 1 |
| 15 | 0x651433 | 0x651435 | 1 | 2 |
| 16 | 0x6514a9 | 0x6514a9 | 2 | 1 |
| 17 | 0x651437 | 0x651443 | 1 | 1 |
| 18 | 0x6514ac | 0x6514ac | 7 | 1 |
| 19 | 0x6514b2 | 0x6514cb | 2 | 2 |
| 20 | 0x6514d1 | 0x6514dc | 1 | 2 |
| 21 | 0x651757 | 0x65176c | 1 | 5 |
| 22 | 0x651788 | 0x6517af | 1 | 1 |
| 23 | 0x6514e2 | 0x6514e7 | 1 | 2 |
| 24 | 0x6514ed | 0x6514f2 | 1 | 2 |
| 25 | 0x6514f8 | 0x6514fd | 1 | 2 |
| 26 | 0x651503 | 0x651518 | 1 | 4 |
| 27 | 0x6515f6 | 0x65163a | 1 | 1 |
| 28 | 0x65151f | 0x651551 | 1 | 1 |
| 29 | 0x65164d | 0x651668 | 1 | 1 |
| 30 | 0x65166d | 0x6516b0 | 1 | 1 |
| 31 | 0x65173b | 0x651750 | 1 | 3 |
| 32 | 0x6517be | 0x6517ce | 2 | 1 |
| 33 | 0x651773 | 0x651773 | 2 | 1 |
| 34 | 0x6517d3 | 0x651843 | 2 | 1 |
| 35 | 0x651885 | 0x651888 | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 10 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x64e4b0, 8) |
| call_arg | callee: (ram, 0x64e4b0, 8) |
| call_arg | callee: (ram, 0x64e4b0, 8) |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| call_arg | callee: (ram, 0x6e3c80, 8) |
| call_arg | callee: (ram, 0x406b07, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006513a0["FUN_006513a0"]
    FUN_0063c770_caller["FUN_0063c770"]
    FUN_0063c770_caller --> FUN_006513a0
    FUN_0064b5d8_caller["FUN_0064b5d8"]
    FUN_0064b5d8_caller --> FUN_006513a0
    None_callee[""]
    FUN_006513a0 -->|"call"| None_callee
    None_callee[""]
    FUN_006513a0 -->|"call"| None_callee
    None_callee[""]
    FUN_006513a0 -->|"call"| None_callee
    None_callee[""]
    FUN_006513a0 -->|"call"| None_callee
    FUN_0064e4b0_callee["FUN_0064e4b0"]
    FUN_006513a0 -->|"call"| FUN_0064e4b0_callee
    FUN_0064e4b0_callee["FUN_0064e4b0"]
    FUN_006513a0 -->|"call"| FUN_0064e4b0_callee
    FUN_0064e4b0_callee["FUN_0064e4b0"]
    FUN_006513a0 -->|"call"| FUN_0064e4b0_callee
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_006513a0 -->|"call"| FUN_006e3b00_callee
    FUN_006e3c80_callee["FUN_006e3c80"]
    FUN_006513a0 -->|"call"| FUN_006e3c80_callee
    FUN_00406b07_callee["FUN_00406b07"]
    FUN_006513a0 -->|"call"| FUN_00406b07_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063c770` | `—` | `0x63c770` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x651441` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x651453` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x65147c` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6514a5` | No | No |  |
| `FUN_0064e4b0` | `—` | `0x64e4b0` | `0x651536` | No | No |  |
| `FUN_0064e4b0` | `—` | `0x64e4b0` | `0x65160d` | No | No |  |
| `FUN_0064e4b0` | `—` | `0x64e4b0` | `0x651695` | No | No |  |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x651802` | No | No |  |
| `FUN_006e3c80` | `—` | `0x6e3c80` | `0x65180a` | No | No |  |
| `FUN_00406b07` | `—` | `0x406b07` | `0x651888` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64b8c4` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c7e7` | FUN_0063c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645c9b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645f90` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646190` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6462e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646400` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6465f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6467b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64695d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647314` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6480f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648e80` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c132` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c177` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
