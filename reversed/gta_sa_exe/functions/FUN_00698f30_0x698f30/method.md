# Function: `FUN_00698f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x698f30` |
| **Signature** | `undefined FUN_00698f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x698f30\n0x698f3b"]
    BB1["Block 1\n0x698f41\n0x698f4c"]
    BB2["Block 2\n0x698f51\n0x698f5d"]
    BB3["Block 3\n0x698f5f\n0x698f60"]
    BB4["Block 4\n0x698f62\n0x698f63"]
    BB5["Block 5\n0x698f94\n0x698f97"]
    BB6["Block 6\n0x69911b\n0x69911e"]
    BB7["Block 7\n0x698f65\n0x698f66"]
    BB8["Block 8\n0x698f68\n0x698f73"]
    BB9["Block 9\n0x698f75\n0x698f80"]
    BB10["Block 10\n0x698f82\n0x698f8c"]
    BB11["Block 11\n0x69911b\n0x69911e"]
    BB12["Block 12\n0x698f9d\n0x698f9f"]
    BB13["Block 13\n0x698fa5\n0x698fa7"]
    BB14["Block 14\n0x698fb6\n0x698fb8"]
    BB15["Block 15\n0x698fba\n0x698fbf"]
    BB16["Block 16\n0x698fc6\n0x698fc6"]
    BB17["Block 17\n0x698fc1\n0x698fc4"]
    BB18["Block 18\n0x698fc9\n0x698fcf"]
    BB19["Block 19\n0x698fa9\n0x698fb4"]
    BB20["Block 20\n0x698fd2\n0x698fd9"]
    BB21["Block 21\n0x698fdd\n0x69901e"]
    BB22["Block 22\n0x69911b\n0x69911e"]
    BB23["Block 23\n0x699024\n0x69904f"]
    BB24["Block 24\n0x699051\n0x69905a"]
    BB25["Block 25\n0x69911b\n0x69911e"]
    BB26["Block 26\n0x699060\n0x699062"]
    BB27["Block 27\n0x69911b\n0x69911e"]
    BB28["Block 28\n0x699068\n0x699071"]
    BB29["Block 29\n0x699077\n0x699080"]
    BB30["Block 30\n0x699082\n0x699082"]
    BB31["Block 31\n0x699087\n0x699090"]
    BB32["Block 32\n0x699092\n0x6990d8"]
    BB33["Block 33\n0x6990da\n0x6990e3"]
    BB34["Block 34\n0x6990e5\n0x6990ea"]
    BB35["Block 35\n0x6990ec\n0x6990ef"]
    BB36["Block 36\n0x6990f4\n0x6990f6"]
    BB37["Block 37\n0x6990f8\n0x699115"]
    BB38["Block 38\n0x69911b\n0x69911e"]
    BB0 -->|"branch false"| BB38
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB38
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB38
    BB12 -->|"branch false"| BB28
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB38
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB38
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB38
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB2
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x698f30 | 0x698f3b | 0 | 2 |
| 1 | 0x698f41 | 0x698f4c | 1 | 1 |
| 2 | 0x698f51 | 0x698f5d | 2 | 2 |
| 3 | 0x698f5f | 0x698f60 | 1 | 2 |
| 4 | 0x698f62 | 0x698f63 | 1 | 2 |
| 5 | 0x698f94 | 0x698f97 | 2 | 2 |
| 6 | 0x69911b | 0x69911e | 1 | 0 |
| 7 | 0x698f65 | 0x698f66 | 1 | 2 |
| 8 | 0x698f68 | 0x698f73 | 1 | 2 |
| 9 | 0x698f75 | 0x698f80 | 1 | 2 |
| 10 | 0x698f82 | 0x698f8c | 1 | 2 |
| 11 | 0x69911b | 0x69911e | 1 | 0 |
| 12 | 0x698f9d | 0x698f9f | 6 | 2 |
| 13 | 0x698fa5 | 0x698fa7 | 1 | 2 |
| 14 | 0x698fb6 | 0x698fb8 | 1 | 2 |
| 15 | 0x698fba | 0x698fbf | 1 | 2 |
| 16 | 0x698fc6 | 0x698fc6 | 1 | 1 |
| 17 | 0x698fc1 | 0x698fc4 | 1 | 1 |
| 18 | 0x698fc9 | 0x698fcf | 2 | 1 |
| 19 | 0x698fa9 | 0x698fb4 | 1 | 1 |
| 20 | 0x698fd2 | 0x698fd9 | 2 | 1 |
| 21 | 0x698fdd | 0x69901e | 2 | 2 |
| 22 | 0x69911b | 0x69911e | 1 | 0 |
| 23 | 0x699024 | 0x69904f | 1 | 2 |
| 24 | 0x699051 | 0x69905a | 1 | 2 |
| 25 | 0x69911b | 0x69911e | 1 | 0 |
| 26 | 0x699060 | 0x699062 | 1 | 2 |
| 27 | 0x69911b | 0x69911e | 1 | 0 |
| 28 | 0x699068 | 0x699071 | 3 | 2 |
| 29 | 0x699077 | 0x699080 | 1 | 2 |
| 30 | 0x699082 | 0x699082 | 1 | 1 |
| 31 | 0x699087 | 0x699090 | 2 | 2 |
| 32 | 0x699092 | 0x6990d8 | 2 | 2 |
| 33 | 0x6990da | 0x6990e3 | 1 | 2 |
| 34 | 0x6990e5 | 0x6990ea | 1 | 2 |
| 35 | 0x6990ec | 0x6990ef | 2 | 1 |
| 36 | 0x6990f4 | 0x6990f6 | 3 | 2 |
| 37 | 0x6990f8 | 0x699115 | 1 | 0 |
| 38 | 0x69911b | 0x69911e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `fStack_4` | local | 5 |
| `fStack_8` | local | 7 |
| `fStack_c` | local | 7 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar10` | local | 1 |
| `iVar6` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pcVar1` | local | 1 |
| `pfVar7` | local | 5 |
| `pfVar9` | local | 3 |
| `puVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | char |
| parameter | param_4 | undefined1 |
| parameter | param_3 | float * |
| parameter | param_2 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00698f30["FUN_00698f30"]
    FUN_00699120_caller["FUN_00699120"]
    FUN_00699120_caller --> FUN_00698f30
    FUN_006997e0_caller["FUN_006997e0"]
    FUN_006997e0_caller --> FUN_00698f30
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00698f30 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00699120` | `—` | `0x699120` |
| `FUN_006997e0` | `—` | `0x6997e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6990ef` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69998f` | FUN_006997e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699a59` | FUN_006997e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69920d` | FUN_00699120 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc197a4` | — | FUN_00698f30 | — | READ | Yes | Yes |
