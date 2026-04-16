# Function: `FUN_0051520f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51520f` |
| **Signature** | `undefined FUN_0051520f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 91 | **Edges:** 155

```mermaid
flowchart TD
    BB0["Block 0\n0x51520f\n0x515246"]
    BB1["Block 1\n0x515248\n0x51524c"]
    BB2["Block 2\n0x51524e\n0x515252"]
    BB3["Block 3\n0x515254\n0x515258"]
    BB4["Block 4\n0x51525a\n0x51525e"]
    BB5["Block 5\n0x515260\n0x515264"]
    BB6["Block 6\n0x515266\n0x51526a"]
    BB7["Block 7\n0x51526c\n0x515270"]
    BB8["Block 8\n0x515272\n0x515276"]
    BB9["Block 9\n0x515278\n0x51527c"]
    BB10["Block 10\n0x51527e\n0x515282"]
    BB11["Block 11\n0x515284\n0x515288"]
    BB12["Block 12\n0x51528a\n0x515299"]
    BB13["Block 13\n0x51529b\n0x5152c9"]
    BB14["Block 14\n0x5152cf\n0x51530d"]
    BB15["Block 15\n0x51530f\n0x515310"]
    BB16["Block 16\n0x515315\n0x5153c4"]
    BB17["Block 17\n0x5155ee\n0x5155f8"]
    BB18["Block 18\n0x51556c\n0x51557d"]
    BB19["Block 19\n0x515582\n0x515586"]
    BB20["Block 20\n0x515588\n0x51558d"]
    BB21["Block 21\n0x51558f\n0x5155c6"]
    BB22["Block 22\n0x5155db\n0x5155ec"]
    BB23["Block 23\n0x5153cb\n0x5153d8"]
    BB24["Block 24\n0x5153fb\n0x515414"]
    BB25["Block 25\n0x5153da\n0x5153f9"]
    BB26["Block 26\n0x515417\n0x51543b"]
    BB27["Block 27\n0x515440\n0x515445"]
    BB28["Block 28\n0x515447\n0x51548c"]
    BB29["Block 29\n0x515493\n0x515498"]
    BB30["Block 30\n0x51549a\n0x51549a"]
    BB31["Block 31\n0x51549e\n0x5154b2"]
    BB32["Block 32\n0x5154b8\n0x515554"]
    BB33["Block 33\n0x5155c8\n0x5155d9"]
    BB34["Block 34\n0x515556\n0x515567"]
    BB35["Block 35\n0x515603\n0x515626"]
    BB36["Block 36\n0x515628\n0x51562c"]
    BB37["Block 37\n0x51562e\n0x515632"]
    BB38["Block 38\n0x515634\n0x515638"]
    BB39["Block 39\n0x51563a\n0x515641"]
    BB40["Block 40\n0x515643\n0x51566e"]
    BB41["Block 41\n0x515675\n0x515687"]
    BB42["Block 42\n0x51569b\n0x51569f"]
    BB43["Block 43\n0x5156a1\n0x5156a5"]
    BB44["Block 44\n0x5156a7\n0x5156ab"]
    BB45["Block 45\n0x5156ad\n0x5156b1"]
    BB46["Block 46\n0x5156b3\n0x5156b7"]
    BB47["Block 47\n0x5156b9\n0x5156bd"]
    BB48["Block 48\n0x5156bf\n0x5156da"]
    BB49["Block 49\n0x515689\n0x51568d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"switch case"| BB34
    BB16 -->|"switch case"| BB27
    BB16 -->|"switch case"| BB35
    BB16 -->|"switch case"| BB23
    BB16 -->|"switch case"| BB19
    BB16 -->|"switch case"| BB18
    BB16 -->|"switch case"| BB17
    BB17 -->|"fallthrough"| BB35
    BB18 -->|"fallthrough"| BB35
    BB19 -->|"branch false"| BB35
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB35
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB33
    BB22 -->|"fallthrough"| BB35
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB48
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch true"| BB48
    MORE["... 41 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51520f | 0x515246 | 0 | 2 |
| 1 | 0x515248 | 0x51524c | 1 | 2 |
| 2 | 0x51524e | 0x515252 | 1 | 2 |
| 3 | 0x515254 | 0x515258 | 1 | 2 |
| 4 | 0x51525a | 0x51525e | 1 | 2 |
| 5 | 0x515260 | 0x515264 | 1 | 2 |
| 6 | 0x515266 | 0x51526a | 1 | 2 |
| 7 | 0x51526c | 0x515270 | 1 | 2 |
| 8 | 0x515272 | 0x515276 | 1 | 2 |
| 9 | 0x515278 | 0x51527c | 1 | 2 |
| 10 | 0x51527e | 0x515282 | 1 | 2 |
| 11 | 0x515284 | 0x515288 | 1 | 2 |
| 12 | 0x51528a | 0x515299 | 12 | 2 |
| 13 | 0x51529b | 0x5152c9 | 1 | 1 |
| 14 | 0x5152cf | 0x51530d | 3 | 2 |
| 15 | 0x51530f | 0x515310 | 1 | 1 |
| 16 | 0x515315 | 0x5153c4 | 2 | 7 |
| 17 | 0x5155ee | 0x5155f8 | 1 | 1 |
| 18 | 0x51556c | 0x51557d | 1 | 1 |
| 19 | 0x515582 | 0x515586 | 1 | 2 |
| 20 | 0x515588 | 0x51558d | 1 | 2 |
| 21 | 0x51558f | 0x5155c6 | 1 | 2 |
| 22 | 0x5155db | 0x5155ec | 1 | 1 |
| 23 | 0x5153cb | 0x5153d8 | 1 | 2 |
| 24 | 0x5153fb | 0x515414 | 1 | 1 |
| 25 | 0x5153da | 0x5153f9 | 1 | 1 |
| 26 | 0x515417 | 0x51543b | 2 | 1 |
| 27 | 0x515440 | 0x515445 | 1 | 2 |
| 28 | 0x515447 | 0x51548c | 1 | 1 |
| 29 | 0x515493 | 0x515498 | 2 | 2 |
| 30 | 0x51549a | 0x51549a | 1 | 1 |
| 31 | 0x51549e | 0x5154b2 | 2 | 2 |
| 32 | 0x5154b8 | 0x515554 | 1 | 1 |
| 33 | 0x5155c8 | 0x5155d9 | 2 | 1 |
| 34 | 0x515556 | 0x515567 | 1 | 1 |
| 35 | 0x515603 | 0x515626 | 10 | 2 |
| 36 | 0x515628 | 0x51562c | 1 | 2 |
| 37 | 0x51562e | 0x515632 | 2 | 2 |
| 38 | 0x515634 | 0x515638 | 1 | 2 |
| 39 | 0x51563a | 0x515641 | 2 | 1 |
| 40 | 0x515643 | 0x51566e | 2 | 1 |
| 41 | 0x515675 | 0x515687 | 2 | 2 |
| 42 | 0x51569b | 0x51569f | 1 | 2 |
| 43 | 0x5156a1 | 0x5156a5 | 1 | 2 |
| 44 | 0x5156a7 | 0x5156ab | 1 | 2 |
| 45 | 0x5156ad | 0x5156b1 | 1 | 2 |
| 46 | 0x5156b3 | 0x5156b7 | 1 | 2 |
| 47 | 0x5156b9 | 0x5156bd | 1 | 2 |
| 48 | 0x5156bf | 0x5156da | 5 | 1 |
| 49 | 0x515689 | 0x51568d | 1 | 2 |
| 50 | 0x51568f | 0x515696 | 1 | 1 |
| 51 | 0x5156df | 0x5156e3 | 3 | 2 |
| 52 | 0x5156e5 | 0x515705 | 1 | 1 |
| 53 | 0x51570a | 0x51570e | 1 | 2 |
| 54 | 0x515710 | 0x515724 | 1 | 1 |
| 55 | 0x515729 | 0x51572e | 1 | 2 |
| 56 | 0x515730 | 0x515734 | 1 | 2 |
| 57 | 0x515760 | 0x515764 | 2 | 2 |
| 58 | 0x515766 | 0x51576a | 1 | 2 |
| 59 | 0x51576c | 0x515770 | 2 | 2 |
| 60 | 0x515776 | 0x51577a | 1 | 2 |
| 61 | 0x515780 | 0x515784 | 1 | 2 |
| 62 | 0x51578a | 0x51578e | 1 | 2 |
| 63 | 0x515794 | 0x515798 | 1 | 2 |
| 64 | 0x51579e | 0x5157a2 | 1 | 2 |
| 65 | 0x5157a8 | 0x5157ac | 1 | 2 |
| 66 | 0x51582c | 0x515840 | 7 | 1 |
| 67 | 0x5157ae | 0x5157b2 | 2 | 2 |
| 68 | 0x5157b4 | 0x5157d6 | 1 | 1 |
| 69 | 0x5157d8 | 0x5157dc | 1 | 2 |
| 70 | 0x5157de | 0x5157e2 | 1 | 2 |
| 71 | 0x5157e4 | 0x5157e8 | 1 | 2 |
| 72 | 0x5157ea | 0x5157ee | 1 | 2 |
| 73 | 0x515736 | 0x51573a | 1 | 2 |
| 74 | 0x515740 | 0x51575b | 1 | 1 |
| 75 | 0x5157f0 | 0x5157f4 | 5 | 2 |
| 76 | 0x5157f6 | 0x5157fa | 1 | 2 |
| 77 | 0x5157fc | 0x515800 | 1 | 2 |
| 78 | 0x515802 | 0x515806 | 1 | 2 |
| 79 | 0x51580d | 0x51582a | 4 | 1 |
| 80 | 0x515808 | 0x51580b | 2 | 1 |
| 81 | 0x515847 | 0x51585d | 9 | 2 |
| 82 | 0x5158cd | 0x515940 | 1 | 1 |
| 83 | 0x51585f | 0x5158cb | 1 | 1 |
| 84 | 0x515946 | 0x515a02 | 2 | 2 |
| 85 | 0x515a04 | 0x515a05 | 1 | 1 |
| 86 | 0x515a0a | 0x515ae3 | 2 | 2 |
| 87 | 0x515ae5 | 0x515ae9 | 1 | 2 |
| 88 | 0x515aeb | 0x515b09 | 1 | 1 |
| 89 | 0x515b0c | 0x515b30 | 2 | 0 |
| 90 | 0x515b33 | 0x515b60 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 4 |
| `fVar14` | local | 7 |
| `fVar3` | local | 3 |
| `fVar4` | local | 3 |
| `iVar12` | local | 1 |
| `iVar13` | local | 12 |
| `in_EAX` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `piVar2` | local | 2 |
| `puVar1` | local | 6 |
| `sVar5` | local | 1 |
| `sVar6` | local | 3 |
| `uVar10` | local | 1 |
| `uVar11` | local | 1 |
| `uVar7` | local | 2 |
| `uVar9` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0051520f["FUN_0051520f"]
    FUN_0040479b_caller["FUN_0040479b"]
    FUN_0040479b_caller --> FUN_0051520f
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0051520f -->|"call"| FUN_0053cc70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0051520f -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0051520f -->|"call"| FUN_00571b70_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0051520f -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0051520f -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0051520f -->|"call"| FUN_0056e0d0_callee
    None_callee[""]
    FUN_0051520f -->|"call"| None_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0051520f -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0051520f -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0051520f -->|"call"| FUN_0053cc70_callee
    FUN_0050e490_callee["FUN_0050e490"]
    FUN_0051520f -->|"call"| FUN_0050e490_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0051520f -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0051520f -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040479b` | `—` | `0x40479b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x5152a9` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x515310` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x515342` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5153ce` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5153dd` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5153e8` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x515417` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x515463` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x5154ca` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x5155bc` | No | No |  |
| `FUN_0050e490` | `—` | `0x50e490` | `0x515649` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x515a05` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x515a35` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4047a1` | FUN_0040479b | — | UNCONDITIONAL_CALL | Yes | Yes |
