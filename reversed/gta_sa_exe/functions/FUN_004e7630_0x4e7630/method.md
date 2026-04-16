# Function: `FUN_004e7630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e7630` |
| **Signature** | `undefined FUN_004e7630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x4e7630\n0x4e763d"]
    BB1["Block 1\n0x4e763f\n0x4e7642"]
    BB2["Block 2\n0x4e7644\n0x4e764c"]
    BB3["Block 3\n0x4e7654\n0x4e7660"]
    BB4["Block 4\n0x4e771b\n0x4e771d"]
    BB5["Block 5\n0x4e7724\n0x4e7730"]
    BB6["Block 6\n0x4e7732\n0x4e773a"]
    BB7["Block 7\n0x4e773c\n0x4e7745"]
    BB8["Block 8\n0x4e7685\n0x4e7687"]
    BB9["Block 9\n0x4e768d\n0x4e7699"]
    BB10["Block 10\n0x4e769b\n0x4e76a2"]
    BB11["Block 11\n0x4e76b0\n0x4e76b6"]
    BB12["Block 12\n0x4e76a4\n0x4e76ae"]
    BB13["Block 13\n0x4e76bc\n0x4e7711"]
    BB14["Block 14\n0x4e7667\n0x4e7672"]
    BB15["Block 15\n0x4e7678\n0x4e767a"]
    BB16["Block 16\n0x4e6cd0\n0x4e7680"]
    BB17["Block 17\n0x4e6ce2\n0x4e6cf9"]
    BB18["Block 18\n0x4e6d00\n0x4e6d06"]
    BB19["Block 19\n0x4e6d3a\n0x4e6d3f"]
    BB20["Block 20\n0x4e6d41\n0x4e6d47"]
    BB21["Block 21\n0x4e6d7e\n0x4e6d7e"]
    BB22["Block 22\n0x4e6d49\n0x4e6d50"]
    BB23["Block 23\n0x4e6d52\n0x4e6d6f"]
    BB24["Block 24\n0x4e6d74\n0x4e6d7c"]
    BB25["Block 25\n0x4e6d08\n0x4e6d0b"]
    BB26["Block 26\n0x4e6d0d\n0x4e6d2d"]
    BB27["Block 27\n0x4e6d36\n0x4e6d38"]
    BB28["Block 28\n0x4e6d2f\n0x4e6d34"]
    BB29["Block 29\n0x4e6d83\n0x4e6d93"]
    BB30["Block 30\n0x4e6d99\n0x4e6d9e"]
    BB31["Block 31\n0x4e6da0\n0x4e6da0"]
    BB32["Block 32\n0x4e6da9\n0x4e6dab"]
    BB33["Block 33\n0x4e771f\n0x4e771f"]
    BB34["Block 34\n0x4e771a\n0x4e771a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB34
    BB3 -->|"switch case"| BB14
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB33
    BB5 -->|"branch false"| BB34
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB34
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB33
    BB9 -->|"branch false"| BB34
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB34
    BB14 -->|"branch false"| BB33
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB33
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB29
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB18
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e7630 | 0x4e763d | 0 | 2 |
| 1 | 0x4e763f | 0x4e7642 | 1 | 2 |
| 2 | 0x4e7644 | 0x4e764c | 1 | 1 |
| 3 | 0x4e7654 | 0x4e7660 | 3 | 4 |
| 4 | 0x4e771b | 0x4e771d | 1 | 2 |
| 5 | 0x4e7724 | 0x4e7730 | 1 | 2 |
| 6 | 0x4e7732 | 0x4e773a | 1 | 2 |
| 7 | 0x4e773c | 0x4e7745 | 1 | 0 |
| 8 | 0x4e7685 | 0x4e7687 | 1 | 2 |
| 9 | 0x4e768d | 0x4e7699 | 1 | 2 |
| 10 | 0x4e769b | 0x4e76a2 | 1 | 2 |
| 11 | 0x4e76b0 | 0x4e76b6 | 1 | 1 |
| 12 | 0x4e76a4 | 0x4e76ae | 1 | 1 |
| 13 | 0x4e76bc | 0x4e7711 | 2 | 1 |
| 14 | 0x4e7667 | 0x4e7672 | 1 | 2 |
| 15 | 0x4e7678 | 0x4e767a | 1 | 2 |
| 16 | 0x4e6cd0 | 0x4e7680 | 1 | 2 |
| 17 | 0x4e6ce2 | 0x4e6cf9 | 1 | 1 |
| 18 | 0x4e6d00 | 0x4e6d06 | 2 | 2 |
| 19 | 0x4e6d3a | 0x4e6d3f | 1 | 2 |
| 20 | 0x4e6d41 | 0x4e6d47 | 1 | 2 |
| 21 | 0x4e6d7e | 0x4e6d7e | 2 | 1 |
| 22 | 0x4e6d49 | 0x4e6d50 | 1 | 2 |
| 23 | 0x4e6d52 | 0x4e6d6f | 1 | 1 |
| 24 | 0x4e6d74 | 0x4e6d7c | 2 | 1 |
| 25 | 0x4e6d08 | 0x4e6d0b | 1 | 2 |
| 26 | 0x4e6d0d | 0x4e6d2d | 1 | 2 |
| 27 | 0x4e6d36 | 0x4e6d38 | 1 | 1 |
| 28 | 0x4e6d2f | 0x4e6d34 | 1 | 1 |
| 29 | 0x4e6d83 | 0x4e6d93 | 5 | 2 |
| 30 | 0x4e6d99 | 0x4e6d9e | 1 | 2 |
| 31 | 0x4e6da0 | 0x4e6da0 | 1 | 1 |
| 32 | 0x4e6da9 | 0x4e6dab | 3 | 0 |
| 33 | 0x4e771f | 0x4e771f | 4 | 0 |
| 34 | 0x4e771a | 0x4e771a | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 5 |
| `cVar2` | local | 2 |
| `iVar3` | local | 8 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `iVar7` | local | 8 |
| `psVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d8ef0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x4076a0, 8) |
| call_arg | callee: (ram, 0x4d8ed0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4e6c30, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4e6f60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e7630["FUN_004e7630"]
    FUN_00507759_caller["FUN_00507759"]
    FUN_00507759_caller --> FUN_004e7630
    FUN_004d8ef0_callee["FUN_004d8ef0"]
    FUN_004e7630 -->|"call"| FUN_004d8ef0_callee
    thunk_FUN_0156d7a0_callee["thunk_FUN_0156d7a0"]
    FUN_004e7630 -->|"call"| thunk_FUN_0156d7a0_callee
    FUN_004d8ed0_callee["FUN_004d8ed0"]
    FUN_004e7630 -->|"call"| FUN_004d8ed0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004e7630 -->|"call"| FUN_00506ea0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004e7630 -->|"call"| FUN_00506ea0_callee
    FUN_004e6c30_callee["FUN_004e6c30"]
    FUN_004e7630 -->|"call"| FUN_004e6c30_callee
    FUN_004e6f60_callee["FUN_004e6f60"]
    FUN_004e7630 -->|"call"| FUN_004e6f60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507759` | `—` | `0x507759` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8ef0` | `—` | `0x4d8ef0` | `0x4e6d20` | No | No |  |
| `thunk_FUN_0156d7a0` | `—` | `0x4076a0` | `0x4e6d49` | No | Yes | FUN_0156d7a0 |
| `FUN_004d8ed0` | `—` | `0x4d8ed0` | `0x4e6d6a` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4e76d8` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4e76f9` | No | No |  |
| `FUN_004e6c30` | `—` | `0x4e6c30` | `0x4e771f` | No | No |  |
| `FUN_004e6f60` | `—` | `0x4e6f60` | `0x4e7745` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50789b` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f065` | — | FUN_004e7630 | — | READ | Yes | Yes |
