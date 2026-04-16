# Function: `FUN_0051c256`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51c256` |
| **Signature** | `undefined FUN_0051c256(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x51c256\n0x51c270"]
    BB1["Block 1\n0x51c6db\n0x51c6e7"]
    BB2["Block 2\n0x51c276\n0x51c27d"]
    BB3["Block 3\n0x51c6db\n0x51c6e7"]
    BB4["Block 4\n0x51c283\n0x51c2e5"]
    BB5["Block 5\n0x51c2e7\n0x51c2e7"]
    BB6["Block 6\n0x51c2ee\n0x51c2ff"]
    BB7["Block 7\n0x51c301\n0x51c310"]
    BB8["Block 8\n0x51c316\n0x51c33e"]
    BB9["Block 9\n0x51c350\n0x51c437"]
    BB10["Block 10\n0x51c44a\n0x51c472"]
    BB11["Block 11\n0x51c439\n0x51c442"]
    BB12["Block 12\n0x51c478\n0x51c47a"]
    BB13["Block 13\n0x51c6d4\n0x51c6e7"]
    BB14["Block 14\n0x51c480\n0x51c491"]
    BB15["Block 15\n0x51c496\n0x51c50d"]
    BB16["Block 16\n0x51c513\n0x51c519"]
    BB17["Block 17\n0x51c51f\n0x51c566"]
    BB18["Block 18\n0x51c572\n0x51c57d"]
    BB19["Block 19\n0x51c57f\n0x51c581"]
    BB20["Block 20\n0x51c568\n0x51c570"]
    BB21["Block 21\n0x51c587\n0x51c5ce"]
    BB22["Block 22\n0x51c5d4\n0x51c5db"]
    BB23["Block 23\n0x51c5dd\n0x51c5e9"]
    BB24["Block 24\n0x51c5ee\n0x51c603"]
    BB25["Block 25\n0x51c60f\n0x51c61a"]
    BB26["Block 26\n0x51c61c\n0x51c61e"]
    BB27["Block 27\n0x51c605\n0x51c60d"]
    BB28["Block 28\n0x51c624\n0x51c656"]
    BB29["Block 29\n0x51c65a\n0x51c6a4"]
    BB30["Block 30\n0x51c6a6\n0x51c6bb"]
    BB31["Block 31\n0x51c6c3\n0x51c6c5"]
    BB32["Block 32\n0x51c6ea\n0x51c6f5"]
    BB33["Block 33\n0x51c6f7\n0x51c6f7"]
    BB34["Block 34\n0x51c6c7\n0x51c6d2"]
    BB35["Block 35\n0x51c6d4\n0x51c6e7"]
    BB36["Block 36\n0x51c6fd\n0x51c718"]
    BB37["Block 37\n0x51c71a\n0x51c75c"]
    BB38["Block 38\n0x51c6d4\n0x51c6e7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB38
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB38
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB29
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51c256 | 0x51c270 | 0 | 2 |
| 1 | 0x51c6db | 0x51c6e7 | 1 | 0 |
| 2 | 0x51c276 | 0x51c27d | 1 | 2 |
| 3 | 0x51c6db | 0x51c6e7 | 1 | 0 |
| 4 | 0x51c283 | 0x51c2e5 | 1 | 2 |
| 5 | 0x51c2e7 | 0x51c2e7 | 1 | 1 |
| 6 | 0x51c2ee | 0x51c2ff | 2 | 2 |
| 7 | 0x51c301 | 0x51c310 | 1 | 2 |
| 8 | 0x51c316 | 0x51c33e | 2 | 2 |
| 9 | 0x51c350 | 0x51c437 | 2 | 2 |
| 10 | 0x51c44a | 0x51c472 | 1 | 1 |
| 11 | 0x51c439 | 0x51c442 | 1 | 2 |
| 12 | 0x51c478 | 0x51c47a | 2 | 2 |
| 13 | 0x51c6d4 | 0x51c6e7 | 1 | 0 |
| 14 | 0x51c480 | 0x51c491 | 2 | 1 |
| 15 | 0x51c496 | 0x51c50d | 2 | 2 |
| 16 | 0x51c513 | 0x51c519 | 1 | 2 |
| 17 | 0x51c51f | 0x51c566 | 1 | 2 |
| 18 | 0x51c572 | 0x51c57d | 1 | 2 |
| 19 | 0x51c57f | 0x51c581 | 1 | 1 |
| 20 | 0x51c568 | 0x51c570 | 1 | 1 |
| 21 | 0x51c587 | 0x51c5ce | 3 | 2 |
| 22 | 0x51c5d4 | 0x51c5db | 1 | 2 |
| 23 | 0x51c5dd | 0x51c5e9 | 1 | 1 |
| 24 | 0x51c5ee | 0x51c603 | 2 | 2 |
| 25 | 0x51c60f | 0x51c61a | 1 | 2 |
| 26 | 0x51c61c | 0x51c61e | 1 | 1 |
| 27 | 0x51c605 | 0x51c60d | 1 | 1 |
| 28 | 0x51c624 | 0x51c656 | 3 | 1 |
| 29 | 0x51c65a | 0x51c6a4 | 3 | 2 |
| 30 | 0x51c6a6 | 0x51c6bb | 1 | 1 |
| 31 | 0x51c6c3 | 0x51c6c5 | 2 | 2 |
| 32 | 0x51c6ea | 0x51c6f5 | 1 | 2 |
| 33 | 0x51c6f7 | 0x51c6f7 | 1 | 1 |
| 34 | 0x51c6c7 | 0x51c6d2 | 1 | 2 |
| 35 | 0x51c6d4 | 0x51c6e7 | 1 | 0 |
| 36 | 0x51c6fd | 0x51c718 | 3 | 2 |
| 37 | 0x51c71a | 0x51c75c | 1 | 0 |
| 38 | 0x51c6d4 | 0x51c6e7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `fVar5` | local | 10 |
| `fVar7` | local | 5 |
| `fVar8` | local | 10 |
| `iVar2` | local | 2 |
| `iVar3` | local | 4 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 12 |
| `param_2` | param | 12 |
| `param_3` | param | 12 |
| `puStack_14` | local | 12 |
| `puStack_18` | local | 12 |
| `puStack_1c` | local | 12 |
| `puStack_20` | local | 13 |
| `puStack_24` | local | 13 |
| `puVar6` | local | 2 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x517130, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x517400, 8) |
| call_arg | callee: (ram, 0x50dd70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0051c256["FUN_0051c256"]
    FUN_00401dc0_caller["FUN_00401dc0"]
    FUN_00401dc0_caller --> FUN_0051c256
    thunk_FUN_00407e04_callee["thunk_FUN_00407e04"]
    FUN_0051c256 -->|"call"| thunk_FUN_00407e04_callee
    _rand_callee["_rand"]
    FUN_0051c256 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0051c256 -->|"call"| _rand_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0051c256 -->|"call"| FUN_0056ba00_callee
    _rand_callee["_rand"]
    FUN_0051c256 -->|"call"| _rand_callee
    None_callee[""]
    FUN_0051c256 -->|"call"| None_callee
    None_callee[""]
    FUN_0051c256 -->|"call"| None_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0051c256 -->|"call"| FUN_0056ba00_callee
    FUN_00517400_callee["FUN_00517400"]
    FUN_0051c256 -->|"call"| FUN_00517400_callee
    FUN_0050dd70_callee["FUN_0050dd70"]
    FUN_0051c256 -->|"call"| FUN_0050dd70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401dc0` | `—` | `0x401dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00407e04` | `—` | `0x517130` | `0x51c2d3` | No | Yes | FUN_00407e04 |
| `_rand` | `—` | `0x821b1e` | `0x51c38f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x51c3d4` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x51c423` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x51c480` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51c599` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51c636` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x51c681` | No | No |  |
| `FUN_00517400` | `—` | `0x517400` | `0x51c711` | No | No |  |
| `FUN_0050dd70` | `—` | `0x50dd70` | `0x51c74b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401dc6` | FUN_00401dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
