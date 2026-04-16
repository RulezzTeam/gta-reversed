# Function: `FUN_007aa55b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aa55b` |
| **Signature** | `undefined FUN_007aa55b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x7aa55b\n0x7aa571"]
    BB1["Block 1\n0x7aa573\n0x7aa81a"]
    BB2["Block 2\n0x7aa57f\n0x7aa592"]
    BB3["Block 3\n0x7aa61d\n0x7aa61d"]
    BB4["Block 4\n0x7aa620\n0x7aa625"]
    BB5["Block 5\n0x7aa62b\n0x7aa632"]
    BB6["Block 6\n0x7aa639\n0x7aa655"]
    BB7["Block 7\n0x7aa657\n0x7aa65d"]
    BB8["Block 8\n0x7aa686\n0x7aa68c"]
    BB9["Block 9\n0x7aa692\n0x7aa695"]
    BB10["Block 10\n0x7aa69b\n0x7aa69e"]
    BB11["Block 11\n0x7aa6a0\n0x7aa6b7"]
    BB12["Block 12\n0x7aa818\n0x7aa81a"]
    BB13["Block 13\n0x7aa6bd\n0x7aa6c3"]
    BB14["Block 14\n0x7aa6c8\n0x7aa6f0"]
    BB15["Block 15\n0x7aa6f6\n0x7aa713"]
    BB16["Block 16\n0x7aa818\n0x7aa81a"]
    BB17["Block 17\n0x7aa731\n0x7aa734"]
    BB18["Block 18\n0x7aa736\n0x7aa743"]
    BB19["Block 19\n0x7aa769\n0x7aa76c"]
    BB20["Block 20\n0x7aa76e\n0x7aa771"]
    BB21["Block 21\n0x7aa773\n0x7aa78a"]
    BB22["Block 22\n0x7aa818\n0x7aa81a"]
    BB23["Block 23\n0x7aa790\n0x7aa790"]
    BB24["Block 24\n0x7aa797\n0x7aa7c1"]
    BB25["Block 25\n0x7aa7c3\n0x7aa7dc"]
    BB26["Block 26\n0x7aa818\n0x7aa81a"]
    BB27["Block 27\n0x7aa745\n0x7aa749"]
    BB28["Block 28\n0x7aa74f\n0x7aa767"]
    BB29["Block 29\n0x7aa7de\n0x7aa7e7"]
    BB30["Block 30\n0x7aa818\n0x7aa81a"]
    BB31["Block 31\n0x7aa7e9\n0x7aa7f1"]
    BB32["Block 32\n0x7aa65f\n0x7aa663"]
    BB33["Block 33\n0x7aa669\n0x7aa681"]
    BB34["Block 34\n0x7aa714\n0x7aa71d"]
    BB35["Block 35\n0x7aa818\n0x7aa81a"]
    BB36["Block 36\n0x7aa723\n0x7aa72c"]
    BB37["Block 37\n0x7aa7f5\n0x7aa801"]
    BB38["Block 38\n0x7aa807\n0x7aa80e"]
    BB39["Block 39\n0x7aa598\n0x7aa5af"]
    BB40["Block 40\n0x7aa818\n0x7aa81a"]
    BB41["Block 41\n0x7aa5b5\n0x7aa5d6"]
    BB42["Block 42\n0x7aa818\n0x7aa81a"]
    BB43["Block 43\n0x7aa5dc\n0x7aa5e7"]
    BB44["Block 44\n0x7aa5e9\n0x7aa5f4"]
    BB45["Block 45\n0x7aa5f6\n0x7aa612"]
    BB46["Block 46\n0x7aa818\n0x7aa81a"]
    BB47["Block 47\n0x7aa814\n0x7aa81a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB39
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB38
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB32
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB36
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB46
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB46
    BB15 -->|"fallthrough"| BB34
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB46
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB46
    BB25 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB46
    BB31 -->|"fallthrough"| BB37
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB46
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB6
    BB38 -->|"branch false"| BB47
    BB38 -->|"branch true"| BB4
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB46
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB46
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aa55b | 0x7aa571 | 0 | 2 |
| 1 | 0x7aa573 | 0x7aa81a | 1 | 0 |
| 2 | 0x7aa57f | 0x7aa592 | 1 | 2 |
| 3 | 0x7aa61d | 0x7aa61d | 1 | 1 |
| 4 | 0x7aa620 | 0x7aa625 | 2 | 2 |
| 5 | 0x7aa62b | 0x7aa632 | 1 | 1 |
| 6 | 0x7aa639 | 0x7aa655 | 2 | 2 |
| 7 | 0x7aa657 | 0x7aa65d | 1 | 2 |
| 8 | 0x7aa686 | 0x7aa68c | 2 | 2 |
| 9 | 0x7aa692 | 0x7aa695 | 1 | 2 |
| 10 | 0x7aa69b | 0x7aa69e | 1 | 2 |
| 11 | 0x7aa6a0 | 0x7aa6b7 | 1 | 2 |
| 12 | 0x7aa818 | 0x7aa81a | 1 | 0 |
| 13 | 0x7aa6bd | 0x7aa6c3 | 1 | 1 |
| 14 | 0x7aa6c8 | 0x7aa6f0 | 2 | 2 |
| 15 | 0x7aa6f6 | 0x7aa713 | 1 | 1 |
| 16 | 0x7aa818 | 0x7aa81a | 1 | 0 |
| 17 | 0x7aa731 | 0x7aa734 | 1 | 2 |
| 18 | 0x7aa736 | 0x7aa743 | 1 | 2 |
| 19 | 0x7aa769 | 0x7aa76c | 2 | 2 |
| 20 | 0x7aa76e | 0x7aa771 | 1 | 2 |
| 21 | 0x7aa773 | 0x7aa78a | 1 | 2 |
| 22 | 0x7aa818 | 0x7aa81a | 1 | 0 |
| 23 | 0x7aa790 | 0x7aa790 | 1 | 1 |
| 24 | 0x7aa797 | 0x7aa7c1 | 2 | 2 |
| 25 | 0x7aa7c3 | 0x7aa7dc | 1 | 1 |
| 26 | 0x7aa818 | 0x7aa81a | 1 | 0 |
| 27 | 0x7aa745 | 0x7aa749 | 1 | 2 |
| 28 | 0x7aa74f | 0x7aa767 | 1 | 1 |
| 29 | 0x7aa7de | 0x7aa7e7 | 2 | 2 |
| 30 | 0x7aa818 | 0x7aa81a | 1 | 0 |
| 31 | 0x7aa7e9 | 0x7aa7f1 | 3 | 1 |
| 32 | 0x7aa65f | 0x7aa663 | 1 | 2 |
| 33 | 0x7aa669 | 0x7aa681 | 1 | 1 |
| 34 | 0x7aa714 | 0x7aa71d | 2 | 2 |
| 35 | 0x7aa818 | 0x7aa81a | 1 | 0 |
| 36 | 0x7aa723 | 0x7aa72c | 3 | 1 |
| 37 | 0x7aa7f5 | 0x7aa801 | 2 | 2 |
| 38 | 0x7aa807 | 0x7aa80e | 2 | 2 |
| 39 | 0x7aa598 | 0x7aa5af | 1 | 2 |
| 40 | 0x7aa818 | 0x7aa81a | 1 | 0 |
| 41 | 0x7aa5b5 | 0x7aa5d6 | 1 | 2 |
| 42 | 0x7aa818 | 0x7aa81a | 1 | 0 |
| 43 | 0x7aa5dc | 0x7aa5e7 | 1 | 2 |
| 44 | 0x7aa5e9 | 0x7aa5f4 | 2 | 2 |
| 45 | 0x7aa5f6 | 0x7aa612 | 2 | 2 |
| 46 | 0x7aa818 | 0x7aa81a | 1 | 0 |
| 47 | 0x7aa814 | 0x7aa81a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_2c` | local | 5 |
| `iStack_18` | local | 25 |
| `iStack_1c` | local | 11 |
| `iVar1` | local | 16 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 5 |
| `puVar4` | local | 6 |
| `uStack_10` | local | 17 |
| `uStack_14` | local | 18 |
| `uStack_8` | local | 17 |
| `uStack_c` | local | 17 |
| `uVar2` | local | 7 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b4819, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007aa55b["FUN_007aa55b"]
    FUN_007ab7dc_caller["FUN_007ab7dc"]
    FUN_007ab7dc_caller --> FUN_007aa55b
    FUN_007b4819_callee["FUN_007b4819"]
    FUN_007aa55b -->|"call"| FUN_007b4819_callee
    None_callee[""]
    FUN_007aa55b --->|"indirect"| None_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007aa55b -->|"call"| FUN_007b3d6d_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007aa55b -->|"call"| FUN_007b3d6d_callee
    None_callee[""]
    FUN_007aa55b --->|"indirect"| None_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007aa55b -->|"call"| FUN_007b3d6d_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007aa55b -->|"call"| FUN_007b3d6d_callee
    None_callee[""]
    FUN_007aa55b --->|"indirect"| None_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007aa55b -->|"call"| FUN_007b3d6d_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007aa55b -->|"call"| FUN_007b3d6d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ab7dc` | `—` | `0x7ab7dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b4819` | `—` | `0x7b4819` | `0x7aa575` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aa5aa` | Yes | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7aa5cf` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7aa60b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aa6b2` | Yes | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7aa6e9` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7aa716` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aa785` | Yes | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7aa7ba` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7aa7e0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ab891` | FUN_007ab7dc | — | UNCONDITIONAL_CALL | Yes | Yes |
