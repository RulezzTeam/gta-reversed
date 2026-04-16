# Function: `FUN_007241c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7241c0` |
| **Signature** | `undefined FUN_007241c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x7241c0\n0x7241cd"]
    BB1["Block 1\n0x7241d3\n0x72423d"]
    BB2["Block 2\n0x724243\n0x72424e"]
    BB3["Block 3\n0x724250\n0x724256"]
    BB4["Block 4\n0x724258\n0x72425e"]
    BB5["Block 5\n0x724260\n0x724260"]
    BB6["Block 6\n0x724265\n0x724294"]
    BB7["Block 7\n0x72429b\n0x7242ab"]
    BB8["Block 8\n0x7242c3\n0x7242cf"]
    BB9["Block 9\n0x7242d4\n0x7242d4"]
    BB10["Block 10\n0x7242ad\n0x7242c1"]
    BB11["Block 11\n0x7242d8\n0x7242e6"]
    BB12["Block 12\n0x7242ec\n0x724307"]
    BB13["Block 13\n0x7242e8\n0x7242ea"]
    BB14["Block 14\n0x72430c\n0x72431c"]
    BB15["Block 15\n0x7245cd\n0x7245f8"]
    BB16["Block 16\n0x724600\n0x72465f"]
    BB17["Block 17\n0x724661\n0x724669"]
    BB18["Block 18\n0x724670\n0x72468a"]
    BB19["Block 19\n0x72468c\n0x72469e"]
    BB20["Block 20\n0x7246a0\n0x7246a6"]
    BB21["Block 21\n0x724323\n0x724599"]
    BB22["Block 22\n0x7245a0\n0x7245b4"]
    BB23["Block 23\n0x7245b6\n0x7245c8"]
    BB24["Block 24\n0x7246ac\n0x7246c0"]
    BB25["Block 25\n0x7246c6\n0x7246cc"]
    BB26["Block 26\n0x7246ce\n0x7246ec"]
    BB27["Block 27\n0x7246ee\n0x724704"]
    BB28["Block 28\n0x724709\n0x72470f"]
    BB29["Block 29\n0x724715\n0x724729"]
    BB30["Block 30\n0x72472a\n0x72472e"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB29
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"switch case"| BB10
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB6 -->|"switch case"| BB11
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"switch case"| BB21
    BB14 -->|"switch case"| BB20
    BB14 -->|"switch case"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB3
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7241c0 | 0x7241cd | 0 | 2 |
| 1 | 0x7241d3 | 0x72423d | 1 | 2 |
| 2 | 0x724243 | 0x72424e | 1 | 1 |
| 3 | 0x724250 | 0x724256 | 2 | 2 |
| 4 | 0x724258 | 0x72425e | 1 | 2 |
| 5 | 0x724260 | 0x724260 | 2 | 1 |
| 6 | 0x724265 | 0x724294 | 2 | 4 |
| 7 | 0x72429b | 0x7242ab | 1 | 1 |
| 8 | 0x7242c3 | 0x7242cf | 1 | 1 |
| 9 | 0x7242d4 | 0x7242d4 | 2 | 1 |
| 10 | 0x7242ad | 0x7242c1 | 1 | 1 |
| 11 | 0x7242d8 | 0x7242e6 | 3 | 2 |
| 12 | 0x7242ec | 0x724307 | 1 | 1 |
| 13 | 0x7242e8 | 0x7242ea | 1 | 1 |
| 14 | 0x72430c | 0x72431c | 2 | 3 |
| 15 | 0x7245cd | 0x7245f8 | 1 | 1 |
| 16 | 0x724600 | 0x72465f | 2 | 2 |
| 17 | 0x724661 | 0x724669 | 1 | 1 |
| 18 | 0x724670 | 0x72468a | 2 | 2 |
| 19 | 0x72468c | 0x72469e | 1 | 1 |
| 20 | 0x7246a0 | 0x7246a6 | 1 | 1 |
| 21 | 0x724323 | 0x724599 | 1 | 1 |
| 22 | 0x7245a0 | 0x7245b4 | 2 | 2 |
| 23 | 0x7245b6 | 0x7245c8 | 1 | 1 |
| 24 | 0x7246ac | 0x7246c0 | 3 | 2 |
| 25 | 0x7246c6 | 0x7246cc | 1 | 2 |
| 26 | 0x7246ce | 0x7246ec | 1 | 2 |
| 27 | 0x7246ee | 0x724704 | 1 | 1 |
| 28 | 0x724709 | 0x72470f | 2 | 1 |
| 29 | 0x724715 | 0x724729 | 3 | 1 |
| 30 | 0x72472a | 0x72472e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar14` | local | 3 |
| `fVar15` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iStack_4` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar10` | local | 4 |
| `pfVar13` | local | 3 |
| `pfVar9` | local | 3 |
| `psVar12` | local | 6 |
| `psVar8` | local | 3 |
| `sVar2` | local | 1 |
| `uStack_9` | local | 9 |
| `uStack_a` | local | 7 |
| `uVar11` | local | 1 |
| `uVar5` | local | 5 |
| `uVar6` | local | 3 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x722150, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007241c0["FUN_007241c0"]
    FUN_00726ad0_caller["FUN_00726ad0"]
    FUN_00726ad0_caller --> FUN_007241c0
    None_callee[""]
    FUN_007241c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007241c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007241c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007241c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007241c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007241c0 --->|"indirect"| None_callee
    FUN_00722150_callee["FUN_00722150"]
    FUN_007241c0 -->|"call"| FUN_00722150_callee
    _rand_callee["_rand"]
    FUN_007241c0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007241c0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007241c0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007241c0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007241c0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007241c0 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_007241c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007241c0 -->|"call"| None_callee
    thunk_FUN_00541336_callee["thunk_FUN_00541336"]
    FUN_007241c0 -->|"call"| thunk_FUN_00541336_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_007241c0 -->|"call"| FUN_007ef450_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726ad0` | `—` | `0x726ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7241dd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7241ea` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7241f7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x724203` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72420f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72421c` | Yes | No |  |
| `FUN_00722150` | `—` | `0x722150` | `0x724260` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x724265` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7242a2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7242b1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7242cf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x724307` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x724334` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x72461a` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x724624` | No | No |  |
| `thunk_FUN_00541336` | `—` | `0x541330` | `0x7246ce` | No | Yes | FUN_00541336 |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x7246e2` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x7246fc` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x724704` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72471d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x726ada` | FUN_00726ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc7c6fc` | — | FUN_007241c0 | — | READ | Yes | Yes |
