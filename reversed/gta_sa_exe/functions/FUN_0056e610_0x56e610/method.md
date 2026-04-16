# Function: `FUN_0056e610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e610` |
| **Signature** | `undefined FUN_0056e610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x56e610\n0x56e61a"]
    BB1["Block 1\n0x56e620\n0x56e627"]
    BB2["Block 2\n0x56e629\n0x56e635"]
    BB3["Block 3\n0x56e63a\n0x56e64c"]
    BB4["Block 4\n0x56e652\n0x56e659"]
    BB5["Block 5\n0x56e65f\n0x56e666"]
    BB6["Block 6\n0x56e66c\n0x56e673"]
    BB7["Block 7\n0x56e679\n0x56e680"]
    BB8["Block 8\n0x56e686\n0x56e68e"]
    BB9["Block 9\n0x56e694\n0x56e698"]
    BB10["Block 10\n0x56e69e\n0x56e6a6"]
    BB11["Block 11\n0x56e6ac\n0x56e6b8"]
    BB12["Block 12\n0x56e6ba\n0x56e6c6"]
    BB13["Block 13\n0x56e6c8\n0x56e6c8"]
    BB14["Block 14\n0x56e6cd\n0x56e6ce"]
    BB15["Block 15\n0x56e6d5\n0x56e6de"]
    BB16["Block 16\n0x56e809\n0x56e809"]
    BB17["Block 17\n0x56e6e4\n0x56e6ea"]
    BB18["Block 18\n0x56e823\n0x56e824"]
    BB19["Block 19\n0x56e6f0\n0x56e728"]
    BB20["Block 20\n0x56e754\n0x56e76b"]
    BB21["Block 21\n0x56e76d\n0x56e793"]
    BB22["Block 22\n0x56e795\n0x56e79e"]
    BB23["Block 23\n0x56e7a4\n0x56e7b9"]
    BB24["Block 24\n0x56e7bb\n0x56e7ca"]
    BB25["Block 25\n0x56e7cc\n0x56e7ce"]
    BB26["Block 26\n0x56e7ef\n0x56e7f1"]
    BB27["Block 27\n0x56e7f3\n0x56e807"]
    BB28["Block 28\n0x56e7d0\n0x56e7ed"]
    BB29["Block 29\n0x56e72a\n0x56e74f"]
    BB30["Block 30\n0x56e810\n0x56e81b"]
    BB31["Block 31\n0x56e81d\n0x56e81d"]
    BB32["Block 32\n0x56e823\n0x56e824"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB32
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB32
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB32
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB32
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB32
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB32
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB30
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB32
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB29
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e610 | 0x56e61a | 0 | 2 |
| 1 | 0x56e620 | 0x56e627 | 1 | 2 |
| 2 | 0x56e629 | 0x56e635 | 1 | 1 |
| 3 | 0x56e63a | 0x56e64c | 2 | 2 |
| 4 | 0x56e652 | 0x56e659 | 1 | 2 |
| 5 | 0x56e65f | 0x56e666 | 1 | 2 |
| 6 | 0x56e66c | 0x56e673 | 1 | 2 |
| 7 | 0x56e679 | 0x56e680 | 1 | 2 |
| 8 | 0x56e686 | 0x56e68e | 1 | 2 |
| 9 | 0x56e694 | 0x56e698 | 1 | 2 |
| 10 | 0x56e69e | 0x56e6a6 | 1 | 2 |
| 11 | 0x56e6ac | 0x56e6b8 | 1 | 2 |
| 12 | 0x56e6ba | 0x56e6c6 | 1 | 2 |
| 13 | 0x56e6c8 | 0x56e6c8 | 1 | 1 |
| 14 | 0x56e6cd | 0x56e6ce | 2 | 1 |
| 15 | 0x56e6d5 | 0x56e6de | 2 | 2 |
| 16 | 0x56e809 | 0x56e809 | 1 | 1 |
| 17 | 0x56e6e4 | 0x56e6ea | 1 | 2 |
| 18 | 0x56e823 | 0x56e824 | 1 | 0 |
| 19 | 0x56e6f0 | 0x56e728 | 1 | 2 |
| 20 | 0x56e754 | 0x56e76b | 1 | 2 |
| 21 | 0x56e76d | 0x56e793 | 1 | 2 |
| 22 | 0x56e795 | 0x56e79e | 1 | 1 |
| 23 | 0x56e7a4 | 0x56e7b9 | 3 | 2 |
| 24 | 0x56e7bb | 0x56e7ca | 1 | 2 |
| 25 | 0x56e7cc | 0x56e7ce | 1 | 2 |
| 26 | 0x56e7ef | 0x56e7f1 | 2 | 2 |
| 27 | 0x56e7f3 | 0x56e807 | 1 | 1 |
| 28 | 0x56e7d0 | 0x56e7ed | 2 | 1 |
| 29 | 0x56e72a | 0x56e74f | 1 | 1 |
| 30 | 0x56e810 | 0x56e81b | 5 | 2 |
| 31 | 0x56e81d | 0x56e81d | 1 | 1 |
| 32 | 0x56e823 | 0x56e824 | 11 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `cVar2` | local | 1 |
| `cVar3` | local | 1 |
| `fVar5` | local | 2 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar6` | local | 3 |
| `uVar7` | local | 2 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x441390, 8) |
| global_write | addr: (unique, 0x10000173, 4) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53f920, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x588be0, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x559fa0, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x559fa0, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056e610["FUN_0056e610"]
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_0056e610
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0056e610 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_0056e610 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0056e610 -->|"call"| FUN_005effe0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0056e610 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_0053f925_callee["thunk_FUN_0053f925"]
    FUN_0056e610 -->|"call"| thunk_FUN_0053f925_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0056e610 -->|"call"| FUN_006a0050_callee
    FUN_00588be0_callee["FUN_00588be0"]
    FUN_0056e610 -->|"call"| FUN_00588be0_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_0056e610 -->|"call"| FUN_00558e40_callee
    FUN_00559fa0_callee["FUN_00559fa0"]
    FUN_0056e610 -->|"call"| FUN_00559fa0_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0056e610 -->|"call"| FUN_0055b980_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_0056e610 -->|"call"| FUN_00558e40_callee
    FUN_00559fa0_callee["FUN_00559fa0"]
    FUN_0056e610 -->|"call"| FUN_00559fa0_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0056e610 -->|"call"| FUN_0055b980_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x56e63c` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x56e679` | No | Yes | FUN_0156cf30 |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x56e702` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x56e712` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x56e71c` | No | Yes | FUN_0053f925 |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x56e73a` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x56e740` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x56e758` | No | No |  |
| `FUN_00559fa0` | `—` | `0x559fa0` | `0x56e774` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x56e782` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x56e7a6` | No | No |  |
| `FUN_00559fa0` | `—` | `0x559fa0` | `0x56e7d7` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x56e7e5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5700f0` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x969174` | — | FUN_0056e610 | — | READ | Yes | Yes |
