# Function: `FUN_0068c3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68c3c0` |
| **Signature** | `undefined FUN_0068c3c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 103

```mermaid
flowchart TD
    BB0["Block 0\n0x68c3c0\n0x68c3d4"]
    BB1["Block 1\n0x68c3d6\n0x68c3db"]
    BB2["Block 2\n0x68c3dd\n0x68c3ee"]
    BB3["Block 3\n0x68c3f0\n0x68c3f8"]
    BB4["Block 4\n0x68c3fa\n0x68c3fa"]
    BB5["Block 5\n0x68c3fd\n0x68c402"]
    BB6["Block 6\n0x68c409\n0x68c409"]
    BB7["Block 7\n0x68c404\n0x68c407"]
    BB8["Block 8\n0x68c40c\n0x68c434"]
    BB9["Block 9\n0x68c436\n0x68c442"]
    BB10["Block 10\n0x68c444\n0x68c455"]
    BB11["Block 11\n0x68c457\n0x68c45a"]
    BB12["Block 12\n0x68c45c\n0x68c464"]
    BB13["Block 13\n0x68c466\n0x68c466"]
    BB14["Block 14\n0x68c469\n0x68c46e"]
    BB15["Block 15\n0x68c475\n0x68c475"]
    BB16["Block 16\n0x68c470\n0x68c473"]
    BB17["Block 17\n0x68c478\n0x68c4a7"]
    BB18["Block 18\n0x68c4a9\n0x68c4b8"]
    BB19["Block 19\n0x68c4ba\n0x68c4ba"]
    BB20["Block 20\n0x68c4bc\n0x68c4c4"]
    BB21["Block 21\n0x68c4c6\n0x68c4d7"]
    BB22["Block 22\n0x68c4d9\n0x68c4dc"]
    BB23["Block 23\n0x68c4de\n0x68c4e6"]
    BB24["Block 24\n0x68c4e8\n0x68c4e8"]
    BB25["Block 25\n0x68c4eb\n0x68c4f0"]
    BB26["Block 26\n0x68c4f7\n0x68c4f7"]
    BB27["Block 27\n0x68c4f2\n0x68c4f5"]
    BB28["Block 28\n0x68c4fa\n0x68c529"]
    BB29["Block 29\n0x68c52b\n0x68c53a"]
    BB30["Block 30\n0x68c53c\n0x68c53c"]
    BB31["Block 31\n0x68c53e\n0x68c546"]
    BB32["Block 32\n0x68c548\n0x68c559"]
    BB33["Block 33\n0x68c55b\n0x68c55e"]
    BB34["Block 34\n0x68c560\n0x68c568"]
    BB35["Block 35\n0x68c56a\n0x68c56a"]
    BB36["Block 36\n0x68c56d\n0x68c572"]
    BB37["Block 37\n0x68c579\n0x68c579"]
    BB38["Block 38\n0x68c574\n0x68c577"]
    BB39["Block 39\n0x68c57c\n0x68c5ab"]
    BB40["Block 40\n0x68c5ad\n0x68c5bc"]
    BB41["Block 41\n0x68c5be\n0x68c5be"]
    BB42["Block 42\n0x68c5c0\n0x68c5c8"]
    BB43["Block 43\n0x68c5ca\n0x68c5db"]
    BB44["Block 44\n0x68c5dd\n0x68c5e0"]
    BB45["Block 45\n0x68c5e2\n0x68c5ea"]
    BB46["Block 46\n0x68c5ec\n0x68c5ec"]
    BB47["Block 47\n0x68c5ef\n0x68c5f4"]
    BB48["Block 48\n0x68c5fb\n0x68c5fb"]
    BB49["Block 49\n0x68c5f6\n0x68c5f9"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB42
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB42
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB42
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68c3c0 | 0x68c3d4 | 0 | 2 |
| 1 | 0x68c3d6 | 0x68c3db | 1 | 2 |
| 2 | 0x68c3dd | 0x68c3ee | 1 | 2 |
| 3 | 0x68c3f0 | 0x68c3f8 | 1 | 2 |
| 4 | 0x68c3fa | 0x68c3fa | 1 | 1 |
| 5 | 0x68c3fd | 0x68c402 | 2 | 2 |
| 6 | 0x68c409 | 0x68c409 | 1 | 1 |
| 7 | 0x68c404 | 0x68c407 | 1 | 1 |
| 8 | 0x68c40c | 0x68c434 | 2 | 1 |
| 9 | 0x68c436 | 0x68c442 | 4 | 2 |
| 10 | 0x68c444 | 0x68c455 | 1 | 2 |
| 11 | 0x68c457 | 0x68c45a | 1 | 2 |
| 12 | 0x68c45c | 0x68c464 | 1 | 2 |
| 13 | 0x68c466 | 0x68c466 | 1 | 1 |
| 14 | 0x68c469 | 0x68c46e | 2 | 2 |
| 15 | 0x68c475 | 0x68c475 | 1 | 1 |
| 16 | 0x68c470 | 0x68c473 | 1 | 1 |
| 17 | 0x68c478 | 0x68c4a7 | 2 | 2 |
| 18 | 0x68c4a9 | 0x68c4b8 | 1 | 2 |
| 19 | 0x68c4ba | 0x68c4ba | 2 | 1 |
| 20 | 0x68c4bc | 0x68c4c4 | 5 | 2 |
| 21 | 0x68c4c6 | 0x68c4d7 | 1 | 2 |
| 22 | 0x68c4d9 | 0x68c4dc | 1 | 2 |
| 23 | 0x68c4de | 0x68c4e6 | 1 | 2 |
| 24 | 0x68c4e8 | 0x68c4e8 | 1 | 1 |
| 25 | 0x68c4eb | 0x68c4f0 | 2 | 2 |
| 26 | 0x68c4f7 | 0x68c4f7 | 1 | 1 |
| 27 | 0x68c4f2 | 0x68c4f5 | 1 | 1 |
| 28 | 0x68c4fa | 0x68c529 | 2 | 2 |
| 29 | 0x68c52b | 0x68c53a | 1 | 2 |
| 30 | 0x68c53c | 0x68c53c | 2 | 1 |
| 31 | 0x68c53e | 0x68c546 | 5 | 2 |
| 32 | 0x68c548 | 0x68c559 | 1 | 2 |
| 33 | 0x68c55b | 0x68c55e | 1 | 2 |
| 34 | 0x68c560 | 0x68c568 | 1 | 2 |
| 35 | 0x68c56a | 0x68c56a | 1 | 1 |
| 36 | 0x68c56d | 0x68c572 | 2 | 2 |
| 37 | 0x68c579 | 0x68c579 | 1 | 1 |
| 38 | 0x68c574 | 0x68c577 | 1 | 1 |
| 39 | 0x68c57c | 0x68c5ab | 2 | 2 |
| 40 | 0x68c5ad | 0x68c5bc | 1 | 2 |
| 41 | 0x68c5be | 0x68c5be | 2 | 1 |
| 42 | 0x68c5c0 | 0x68c5c8 | 5 | 2 |
| 43 | 0x68c5ca | 0x68c5db | 1 | 2 |
| 44 | 0x68c5dd | 0x68c5e0 | 1 | 2 |
| 45 | 0x68c5e2 | 0x68c5ea | 1 | 2 |
| 46 | 0x68c5ec | 0x68c5ec | 1 | 1 |
| 47 | 0x68c5ef | 0x68c5f4 | 2 | 2 |
| 48 | 0x68c5fb | 0x68c5fb | 1 | 1 |
| 49 | 0x68c5f6 | 0x68c5f9 | 1 | 1 |
| 50 | 0x68c5fe | 0x68c62d | 2 | 2 |
| 51 | 0x68c62f | 0x68c63e | 1 | 2 |
| 52 | 0x68c640 | 0x68c640 | 2 | 1 |
| 53 | 0x68c642 | 0x68c64b | 5 | 2 |
| 54 | 0x68c64d | 0x68c65e | 1 | 2 |
| 55 | 0x68c660 | 0x68c663 | 1 | 2 |
| 56 | 0x68c665 | 0x68c66d | 1 | 2 |
| 57 | 0x68c66f | 0x68c66f | 1 | 1 |
| 58 | 0x68c672 | 0x68c677 | 2 | 2 |
| 59 | 0x68c67e | 0x68c67e | 1 | 1 |
| 60 | 0x68c679 | 0x68c67c | 1 | 1 |
| 61 | 0x68c681 | 0x68c6b0 | 2 | 2 |
| 62 | 0x68c6b2 | 0x68c6c1 | 1 | 2 |
| 63 | 0x68c6cc | 0x68c6d2 | 4 | 0 |
| 64 | 0x68c6c3 | 0x68c6c9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 3 |
| `iVar1` | local | 3 |
| `iVar2` | local | 4 |
| `iVar5` | local | 25 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar3` | local | 18 |
| `pfVar4` | local | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0068c3c0["FUN_0068c3c0"]
    FUN_0068e950_caller["FUN_0068e950"]
    FUN_0068e950_caller --> FUN_0068c3c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068e950` | `—` | `0x68e950` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68ed5d` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f27c` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f48e` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e68a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e8ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
