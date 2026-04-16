# Function: `FUN_00787745`

| Property | Value |
| -------- | ----- |
| **Address** | `0x787745` |
| **Signature** | `undefined FUN_00787745(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x787745\n0x78775a"]
    BB1["Block 1\n0x787760\n0x78776a"]
    BB2["Block 2\n0x787770\n0x78777c"]
    BB3["Block 3\n0x787782\n0x787792"]
    BB4["Block 4\n0x787794\n0x787794"]
    BB5["Block 5\n0x787797\n0x787799"]
    BB6["Block 6\n0x78779b\n0x7877a1"]
    BB7["Block 7\n0x7877a6\n0x7877a8"]
    BB8["Block 8\n0x7877ae\n0x7877bc"]
    BB9["Block 9\n0x7877be\n0x7877d1"]
    BB10["Block 10\n0x78798e\n0x787992"]
    BB11["Block 11\n0x78798c\n0x787992"]
    BB12["Block 12\n0x7877dc\n0x7877e2"]
    BB13["Block 13\n0x787808\n0x78780e"]
    BB14["Block 14\n0x7878c0\n0x7878c6"]
    BB15["Block 15\n0x7878cc\n0x7878df"]
    BB16["Block 16\n0x7878e5\n0x7878fc"]
    BB17["Block 17\n0x7878fe\n0x787902"]
    BB18["Block 18\n0x787904\n0x78791d"]
    BB19["Block 19\n0x78791f\n0x787937"]
    BB20["Block 20\n0x787939\n0x78793d"]
    BB21["Block 21\n0x78793f\n0x787958"]
    BB22["Block 22\n0x78795a\n0x78796b"]
    BB23["Block 23\n0x787814\n0x787826"]
    BB24["Block 24\n0x7878a2\n0x7878ae"]
    BB25["Block 25\n0x7878b4\n0x7878bb"]
    BB26["Block 26\n0x787828\n0x78783d"]
    BB27["Block 27\n0x78783f\n0x787853"]
    BB28["Block 28\n0x787855\n0x787858"]
    BB29["Block 29\n0x78785e\n0x787876"]
    BB30["Block 30\n0x78787c\n0x78788e"]
    BB31["Block 31\n0x78796d\n0x787972"]
    BB32["Block 32\n0x787974\n0x787977"]
    BB33["Block 33\n0x787979\n0x787992"]
    BB34["Block 34\n0x787980\n0x787983"]
    BB35["Block 35\n0x787894\n0x78789d"]
    BB36["Block 36\n0x787985\n0x787985"]
    BB37["Block 37\n0x7877e4\n0x7877f8"]
    BB38["Block 38\n0x78798e\n0x787992"]
    BB39["Block 39\n0x7877fe\n0x787803"]
    BB40["Block 40\n0x78798a\n0x787992"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB31
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB31
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB31
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB31
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB38
    BB9 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB37
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB31
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB31
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB40
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB40
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB35
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x787745 | 0x78775a | 0 | 2 |
| 1 | 0x787760 | 0x78776a | 1 | 2 |
| 2 | 0x787770 | 0x78777c | 1 | 2 |
| 3 | 0x787782 | 0x787792 | 1 | 2 |
| 4 | 0x787794 | 0x787794 | 1 | 1 |
| 5 | 0x787797 | 0x787799 | 2 | 2 |
| 6 | 0x78779b | 0x7877a1 | 1 | 2 |
| 7 | 0x7877a6 | 0x7877a8 | 3 | 2 |
| 8 | 0x7877ae | 0x7877bc | 1 | 2 |
| 9 | 0x7877be | 0x7877d1 | 1 | 2 |
| 10 | 0x78798e | 0x787992 | 1 | 0 |
| 11 | 0x78798c | 0x787992 | 1 | 0 |
| 12 | 0x7877dc | 0x7877e2 | 1 | 2 |
| 13 | 0x787808 | 0x78780e | 1 | 2 |
| 14 | 0x7878c0 | 0x7878c6 | 1 | 2 |
| 15 | 0x7878cc | 0x7878df | 1 | 2 |
| 16 | 0x7878e5 | 0x7878fc | 1 | 2 |
| 17 | 0x7878fe | 0x787902 | 1 | 2 |
| 18 | 0x787904 | 0x78791d | 1 | 2 |
| 19 | 0x78791f | 0x787937 | 3 | 2 |
| 20 | 0x787939 | 0x78793d | 1 | 2 |
| 21 | 0x78793f | 0x787958 | 1 | 2 |
| 22 | 0x78795a | 0x78796b | 2 | 1 |
| 23 | 0x787814 | 0x787826 | 1 | 2 |
| 24 | 0x7878a2 | 0x7878ae | 1 | 2 |
| 25 | 0x7878b4 | 0x7878bb | 1 | 1 |
| 26 | 0x787828 | 0x78783d | 1 | 2 |
| 27 | 0x78783f | 0x787853 | 1 | 2 |
| 28 | 0x787855 | 0x787858 | 2 | 2 |
| 29 | 0x78785e | 0x787876 | 1 | 2 |
| 30 | 0x78787c | 0x78788e | 1 | 2 |
| 31 | 0x78796d | 0x787972 | 13 | 2 |
| 32 | 0x787974 | 0x787977 | 1 | 2 |
| 33 | 0x787979 | 0x787992 | 1 | 0 |
| 34 | 0x787980 | 0x787983 | 2 | 1 |
| 35 | 0x787894 | 0x78789d | 2 | 1 |
| 36 | 0x787985 | 0x787985 | 2 | 1 |
| 37 | 0x7877e4 | 0x7877f8 | 1 | 2 |
| 38 | 0x78798e | 0x787992 | 1 | 0 |
| 39 | 0x7877fe | 0x787803 | 1 | 1 |
| 40 | 0x78798a | 0x787992 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dStack_18` | local | 19 |
| `iStack_8` | local | 11 |
| `iStack_c` | local | 11 |
| `iVar5` | local | 8 |
| `iVar6` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 18 |
| `param_3` | param | 17 |
| `piVar3` | local | 1 |
| `piVar8` | local | 6 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 7 |
| `uVar2` | local | 1 |
| `uVar4` | local | 4 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | double * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x787745, 8) |
| call_arg | callee: (ram, 0x787745, 8) |
| call_arg | callee: (ram, 0x787745, 8) |
| call_arg | callee: (ram, 0x787745, 8) |
| call_arg | callee: (ram, 0x787745, 8) |
| call_arg | callee: (ram, 0x787745, 8) |
| call_arg | callee: (ram, 0x787745, 8) |
| call_arg | callee: (ram, 0x787745, 8) |
| call_arg | callee: (ram, 0x787745, 8) |
| global_write | addr: (unique, 0x10000204, 4) |
| global_write | addr: (unique, 0x10000204, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00787745["FUN_00787745"]
    FUN_0078b343_caller["FUN_0078b343"]
    FUN_0078b343_caller --> FUN_00787745
    FUN_00787745_caller["FUN_00787745"]
    FUN_00787745_caller --> FUN_00787745
    FUN_00787745_callee["FUN_00787745"]
    FUN_00787745 -->|"call"| FUN_00787745_callee
    FUN_00787745_callee["FUN_00787745"]
    FUN_00787745 -->|"call"| FUN_00787745_callee
    FUN_00787745_callee["FUN_00787745"]
    FUN_00787745 -->|"call"| FUN_00787745_callee
    FUN_00787745_callee["FUN_00787745"]
    FUN_00787745 -->|"call"| FUN_00787745_callee
    FUN_00787745_callee["FUN_00787745"]
    FUN_00787745 -->|"call"| FUN_00787745_callee
    FUN_00787745_callee["FUN_00787745"]
    FUN_00787745 -->|"call"| FUN_00787745_callee
    FUN_00787745_callee["FUN_00787745"]
    FUN_00787745 -->|"call"| FUN_00787745_callee
    FUN_00787745_callee["FUN_00787745"]
    FUN_00787745 -->|"call"| FUN_00787745_callee
    FUN_00787745_callee["FUN_00787745"]
    FUN_00787745 -->|"call"| FUN_00787745_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078b343` | `—` | `0x78b343` |
| `FUN_00787745` | `—` | `0x787745` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00787745` | `—` | `0x787745` | `0x7877ca` | No | No |  |
| `FUN_00787745` | `—` | `0x787745` | `0x7877f1` | No | No |  |
| `FUN_00787745` | `—` | `0x787745` | `0x787836` | No | No |  |
| `FUN_00787745` | `—` | `0x787745` | `0x78784c` | No | No |  |
| `FUN_00787745` | `—` | `0x787745` | `0x78786f` | No | No |  |
| `FUN_00787745` | `—` | `0x787745` | `0x787887` | No | No |  |
| `FUN_00787745` | `—` | `0x787745` | `0x7878a7` | No | No |  |
| `FUN_00787745` | `—` | `0x787745` | `0x787916` | No | No |  |
| `FUN_00787745` | `—` | `0x787745` | `0x787951` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7877ca` | FUN_00787745 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7877f1` | FUN_00787745 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787836` | FUN_00787745 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78784c` | FUN_00787745 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78786f` | FUN_00787745 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787887` | FUN_00787745 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7878a7` | FUN_00787745 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787916` | FUN_00787745 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787951` | FUN_00787745 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b62f` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b653` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b675` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b69a` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c257` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
