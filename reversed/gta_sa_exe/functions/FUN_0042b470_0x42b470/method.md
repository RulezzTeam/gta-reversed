# Function: `FUN_0042b470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42b470` |
| **Signature** | `undefined FUN_0042b470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x42b470\n0x42b482"]
    BB1["Block 1\n0x42b484\n0x42b48d"]
    BB2["Block 2\n0x42b490\n0x42b4be"]
    BB3["Block 3\n0x42b4c0\n0x42b4d8"]
    BB4["Block 4\n0x42b4da\n0x42b4e5"]
    BB5["Block 5\n0x42b4e7\n0x42b4ec"]
    BB6["Block 6\n0x42b4ee\n0x42b530"]
    BB7["Block 7\n0x42b532\n0x42b532"]
    BB8["Block 8\n0x42b534\n0x42b542"]
    BB9["Block 9\n0x42b544\n0x42b54b"]
    BB10["Block 10\n0x42b54d\n0x42b54d"]
    BB11["Block 11\n0x42b554\n0x42b578"]
    BB12["Block 12\n0x42b57a\n0x42b593"]
    BB13["Block 13\n0x42b598\n0x42b5bf"]
    BB14["Block 14\n0x42b5c5\n0x42b605"]
    BB15["Block 15\n0x42b607\n0x42b60e"]
    BB16["Block 16\n0x42b614\n0x42b620"]
    BB17["Block 17\n0x42b626\n0x42b6cb"]
    BB18["Block 18\n0x42b6d2\n0x42b6d2"]
    BB19["Block 19\n0x42b6cd\n0x42b6d0"]
    BB20["Block 20\n0x42b6d5\n0x42b6f1"]
    BB21["Block 21\n0x42b6f3\n0x42b6f9"]
    BB22["Block 22\n0x42b6fd\n0x42b727"]
    BB23["Block 23\n0x42b72d\n0x42b72f"]
    BB24["Block 24\n0x42b731\n0x42b731"]
    BB25["Block 25\n0x42b733\n0x42b75a"]
    BB26["Block 26\n0x42b75c\n0x42b7a5"]
    BB27["Block 27\n0x42b7a7\n0x42b7a7"]
    BB28["Block 28\n0x42b7a9\n0x42b7b4"]
    BB29["Block 29\n0x42b7c2\n0x42b7cd"]
    BB30["Block 30\n0x42b7b6\n0x42b7c1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB26
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB24
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB14
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42b470 | 0x42b482 | 0 | 2 |
| 1 | 0x42b484 | 0x42b48d | 1 | 1 |
| 2 | 0x42b490 | 0x42b4be | 2 | 1 |
| 3 | 0x42b4c0 | 0x42b4d8 | 2 | 2 |
| 4 | 0x42b4da | 0x42b4e5 | 1 | 2 |
| 5 | 0x42b4e7 | 0x42b4ec | 2 | 2 |
| 6 | 0x42b4ee | 0x42b530 | 2 | 2 |
| 7 | 0x42b532 | 0x42b532 | 1 | 2 |
| 8 | 0x42b534 | 0x42b542 | 1 | 2 |
| 9 | 0x42b544 | 0x42b54b | 2 | 1 |
| 10 | 0x42b54d | 0x42b54d | 2 | 1 |
| 11 | 0x42b554 | 0x42b578 | 2 | 2 |
| 12 | 0x42b57a | 0x42b593 | 1 | 1 |
| 13 | 0x42b598 | 0x42b5bf | 1 | 2 |
| 14 | 0x42b5c5 | 0x42b605 | 2 | 2 |
| 15 | 0x42b607 | 0x42b60e | 1 | 2 |
| 16 | 0x42b614 | 0x42b620 | 2 | 2 |
| 17 | 0x42b626 | 0x42b6cb | 1 | 2 |
| 18 | 0x42b6d2 | 0x42b6d2 | 1 | 1 |
| 19 | 0x42b6cd | 0x42b6d0 | 1 | 1 |
| 20 | 0x42b6d5 | 0x42b6f1 | 2 | 2 |
| 21 | 0x42b6f3 | 0x42b6f9 | 1 | 1 |
| 22 | 0x42b6fd | 0x42b727 | 4 | 2 |
| 23 | 0x42b72d | 0x42b72f | 1 | 2 |
| 24 | 0x42b731 | 0x42b731 | 2 | 1 |
| 25 | 0x42b733 | 0x42b75a | 2 | 1 |
| 26 | 0x42b75c | 0x42b7a5 | 2 | 2 |
| 27 | 0x42b7a7 | 0x42b7a7 | 1 | 2 |
| 28 | 0x42b7a9 | 0x42b7b4 | 1 | 2 |
| 29 | 0x42b7c2 | 0x42b7cd | 2 | 0 |
| 30 | 0x42b7b6 | 0x42b7c1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 2 |
| `fStack_14` | local | 2 |
| `fStack_18` | local | 2 |
| `fStack_1c` | local | 4 |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar11` | local | 1 |
| `iVar10` | local | 10 |
| `iVar5` | local | 1 |
| `iVar6` | local | 6 |
| `iVar9` | local | 8 |
| `param_1` | param | 1 |
| `psVar1` | local | 1 |
| `puVar2` | local | 1 |
| `sVar8` | local | 4 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b11, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x417610, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042b470["FUN_0042b470"]
    FUN_0042f5aa_caller["FUN_0042f5aa"]
    FUN_0042f5aa_caller --> FUN_0042b470
    FUN_0042fc40_caller["FUN_0042fc40"]
    FUN_0042fc40_caller --> FUN_0042b470
    FUN_00821b11_callee["FUN_00821b11"]
    FUN_0042b470 -->|"call"| FUN_00821b11_callee
    FUN_00417610_callee["FUN_00417610"]
    FUN_0042b470 -->|"call"| FUN_00417610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042f5aa` | `—` | `0x42f5aa` |
| `FUN_0042fc40` | `—` | `0x42fc40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b11` | `—` | `0x821b11` | `0x42b488` | No | No |  |
| `FUN_00417610` | `—` | `0x417610` | `0x42b6e0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42f84e` | FUN_0042f5aa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fef4` | FUN_0042fc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
