# Function: `thunk_FUN_0156b440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46af50` |
| **Signature** | `undefined thunk_FUN_0156b440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156b440` @ `0x156b440` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x46af50\n0x156b485"]
    BB1["Block 1\n0x156b497\n0x156b497"]
    BB2["Block 2\n0x156b487\n0x156b495"]
    BB3["Block 3\n0x156b49f\n0x156b508"]
    BB4["Block 4\n0x156b50a\n0x156b50a"]
    BB5["Block 5\n0x156b50a\n0x156b50a"]
    BB6["Block 6\n0x156b50c\n0x156b50c"]
    BB7["Block 7\n0x156b50e\n0x156b51c"]
    BB8["Block 8\n0x156b51e\n0x156b51e"]
    BB9["Block 9\n0x156b51e\n0x156b51e"]
    BB10["Block 10\n0x156b520\n0x156b520"]
    BB11["Block 11\n0x156b522\n0x156b522"]
    BB12["Block 12\n0x156b524\n0x156b539"]
    BB13["Block 13\n0x156b53b\n0x156b53b"]
    BB14["Block 14\n0x156b540\n0x156b550"]
    BB15["Block 15\n0x156b596\n0x156b5a0"]
    BB16["Block 16\n0x156b5a2\n0x156b5c8"]
    BB17["Block 17\n0x156b552\n0x156b55c"]
    BB18["Block 18\n0x156b55e\n0x156b594"]
    BB19["Block 19\n0x156b5ca\n0x156b5ca"]
    BB20["Block 20\n0x156b5cc\n0x156b5db"]
    BB21["Block 21\n0x156b664\n0x156b66c"]
    BB22["Block 22\n0x156b66e\n0x156b686"]
    BB23["Block 23\n0x156b688\n0x156b694"]
    BB24["Block 24\n0x156b698\n0x156b6cd"]
    BB25["Block 25\n0x156b5e1\n0x156b5f2"]
    BB26["Block 26\n0x156b602\n0x156b602"]
    BB27["Block 27\n0x156b5f4\n0x156b600"]
    BB28["Block 28\n0x156b604\n0x156b617"]
    BB29["Block 29\n0x156b62f\n0x156b642"]
    BB30["Block 30\n0x156b619\n0x156b62c"]
    BB31["Block 31\n0x156b645\n0x156b662"]
    BB32["Block 32\n0x156b6ce\n0x156b6e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46af50 | 0x156b485 | 0 | 2 |
| 1 | 0x156b497 | 0x156b497 | 1 | 1 |
| 2 | 0x156b487 | 0x156b495 | 1 | 1 |
| 3 | 0x156b49f | 0x156b508 | 2 | 1 |
| 4 | 0x156b50a | 0x156b50a | 2 | 2 |
| 5 | 0x156b50a | 0x156b50a | 1 | 2 |
| 6 | 0x156b50c | 0x156b50c | 2 | 2 |
| 7 | 0x156b50e | 0x156b51c | 1 | 1 |
| 8 | 0x156b51e | 0x156b51e | 2 | 2 |
| 9 | 0x156b51e | 0x156b51e | 1 | 2 |
| 10 | 0x156b520 | 0x156b520 | 2 | 2 |
| 11 | 0x156b522 | 0x156b522 | 2 | 1 |
| 12 | 0x156b524 | 0x156b539 | 2 | 2 |
| 13 | 0x156b53b | 0x156b53b | 1 | 1 |
| 14 | 0x156b540 | 0x156b550 | 2 | 2 |
| 15 | 0x156b596 | 0x156b5a0 | 1 | 2 |
| 16 | 0x156b5a2 | 0x156b5c8 | 1 | 1 |
| 17 | 0x156b552 | 0x156b55c | 1 | 2 |
| 18 | 0x156b55e | 0x156b594 | 1 | 1 |
| 19 | 0x156b5ca | 0x156b5ca | 2 | 1 |
| 20 | 0x156b5cc | 0x156b5db | 3 | 2 |
| 21 | 0x156b664 | 0x156b66c | 1 | 2 |
| 22 | 0x156b66e | 0x156b686 | 1 | 2 |
| 23 | 0x156b688 | 0x156b694 | 1 | 1 |
| 24 | 0x156b698 | 0x156b6cd | 2 | 0 |
| 25 | 0x156b5e1 | 0x156b5f2 | 1 | 2 |
| 26 | 0x156b602 | 0x156b602 | 1 | 1 |
| 27 | 0x156b5f4 | 0x156b600 | 1 | 1 |
| 28 | 0x156b604 | 0x156b617 | 2 | 2 |
| 29 | 0x156b62f | 0x156b642 | 1 | 1 |
| 30 | 0x156b619 | 0x156b62c | 1 | 1 |
| 31 | 0x156b645 | 0x156b662 | 2 | 1 |
| 32 | 0x156b6ce | 0x156b6e0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar12` | local | 8 |
| `bVar2` | local | 3 |
| `cVar3` | local | 1 |
| `iStack_5c` | local | 2 |
| `iVar6` | local | 6 |
| `iVar8` | local | 7 |
| `in_AC` | local | 10 |
| `in_AF` | local | 10 |
| `in_ID` | local | 10 |
| `in_IF` | local | 10 |
| `in_NT` | local | 10 |
| `in_TF` | local | 10 |
| `in_VIF` | local | 10 |
| `in_VIP` | local | 10 |
| `pcStack_7c` | local | 28 |
| `pcVar11` | local | 6 |
| `pcVar9` | local | 6 |
| `puStack_4` | local | 17 |
| `puStack_8` | local | 16 |
| `puStack_80` | local | 22 |
| `puVar5` | local | 1 |
| `puVar7` | local | 4 |
| `pvStack_14` | local | 15 |
| `pvStack_c` | local | 19 |
| `uStack_3c` | local | 15 |
| `uStack_40` | local | 15 |
| `uStack_44` | local | 15 |
| `uStack_48` | local | 15 |
| `uStack_74` | local | 16 |
| `uStack_78` | local | 19 |
| `uVar1` | local | 1 |
| `uVar10` | local | 3 |
| `uVar4` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x463d50, 8) |
| call_arg | callee: (ram, 0x463d50, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x6913a0, 8) |
| call_arg | callee: (ram, 0x691470, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x681b60, 8) |
| call_arg | callee: (ram, 0x608540, 8) |
| call_arg | callee: (ram, 0x6083e0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691270, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156b440["thunk_FUN_0156b440"]
    FUN_00464080_callee["FUN_00464080"]
    thunk_FUN_0156b440 -->|"call"| FUN_00464080_callee
    FUN_00463d50_callee["FUN_00463d50"]
    thunk_FUN_0156b440 -->|"call"| FUN_00463d50_callee
    FUN_00463d50_callee["FUN_00463d50"]
    thunk_FUN_0156b440 -->|"call"| FUN_00463d50_callee
    FUN_00464080_callee["FUN_00464080"]
    thunk_FUN_0156b440 -->|"call"| FUN_00464080_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    thunk_FUN_0156b440 -->|"call"| FUN_0061a5a0_callee
    None_callee[""]
    thunk_FUN_0156b440 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156b440 -->|"call"| None_callee
    FUN_006913a0_callee["FUN_006913a0"]
    thunk_FUN_0156b440 -->|"call"| FUN_006913a0_callee
    FUN_00691470_callee["FUN_00691470"]
    thunk_FUN_0156b440 -->|"call"| FUN_00691470_callee
    None_callee[""]
    thunk_FUN_0156b440 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156b440 -->|"call"| None_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_0156b440 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_0156b440 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156b440 -->|"call"| None_callee
    FUN_00681b60_callee["FUN_00681b60"]
    thunk_FUN_0156b440 -->|"call"| FUN_00681b60_callee
    FUN_00608540_callee["FUN_00608540"]
    thunk_FUN_0156b440 -->|"call"| FUN_00608540_callee
    FUN_006083e0_callee["FUN_006083e0"]
    thunk_FUN_0156b440 -->|"call"| FUN_006083e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464080` | `—` | `0x464080` | `0x156b460` | No | No |  |
| `FUN_00463d50` | `—` | `0x463d50` | `0x156b4e5` | No | No |  |
| `FUN_00463d50` | `—` | `0x463d50` | `0x156b4f3` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x156b528` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x156b542` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156b577` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156b577` | No | No |  |
| `FUN_006913a0` | `—` | `0x6913a0` | `0x156b58f` | No | No |  |
| `FUN_00691470` | `—` | `0x691470` | `0x156b5c3` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156b629` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156b629` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156b63d` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156b642` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156b642` | No | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x156b646` | No | No |  |
| `FUN_00608540` | `—` | `0x608540` | `0x156b64b` | No | No |  |
| `FUN_006083e0` | `—` | `0x6083e0` | `0x156b65d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x156b670` | No | No |  |
| `FUN_00691270` | `—` | `0x691270` | `0x156b68f` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156b6c2` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156b6c2` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 425 |
| `DAT_00b7449c` | `0xb7449c` | .data | 48 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d169` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156b440` | FUN_0156b440 | thunk_FUN_0156b440 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
