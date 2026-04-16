# Function: `FUN_00723750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723750` |
| **Signature** | `undefined FUN_00723750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 74 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x723750\n0x72375a"]
    BB1["Block 1\n0x723760\n0x723765"]
    BB2["Block 2\n0x723767\n0x723767"]
    BB3["Block 3\n0x723768\n0x72376b"]
    BB4["Block 4\n0x72376d\n0x72376d"]
    BB5["Block 5\n0x72376e\n0x723773"]
    BB6["Block 6\n0x723775\n0x723775"]
    BB7["Block 7\n0x723776\n0x72377b"]
    BB8["Block 8\n0x72377d\n0x72377d"]
    BB9["Block 9\n0x72377e\n0x723786"]
    BB10["Block 10\n0x723788\n0x723788"]
    BB11["Block 11\n0x723789\n0x723791"]
    BB12["Block 12\n0x723793\n0x723793"]
    BB13["Block 13\n0x723794\n0x72379c"]
    BB14["Block 14\n0x72379e\n0x72379e"]
    BB15["Block 15\n0x72379f\n0x7237a7"]
    BB16["Block 16\n0x7237a9\n0x7237a9"]
    BB17["Block 17\n0x7237aa\n0x7237b4"]
    BB18["Block 18\n0x7237b6\n0x7237bc"]
    BB19["Block 19\n0x7237df\n0x7237e2"]
    BB20["Block 20\n0x7237e4\n0x723803"]
    BB21["Block 21\n0x7237be\n0x7237dd"]
    BB22["Block 22\n0x723809\n0x72380b"]
    BB23["Block 23\n0x723810\n0x72381d"]
    BB24["Block 24\n0x72381f\n0x723822"]
    BB25["Block 25\n0x723870\n0x723871"]
    BB26["Block 26\n0x723824\n0x723829"]
    BB27["Block 27\n0x723873\n0x723876"]
    BB28["Block 28\n0x72382b\n0x723830"]
    BB29["Block 29\n0x723878\n0x72387b"]
    BB30["Block 30\n0x723832\n0x72383a"]
    BB31["Block 31\n0x72387d\n0x723880"]
    BB32["Block 32\n0x72383c\n0x723844"]
    BB33["Block 33\n0x723882\n0x723885"]
    BB34["Block 34\n0x723846\n0x72384e"]
    BB35["Block 35\n0x723887\n0x72388a"]
    BB36["Block 36\n0x723850\n0x723858"]
    BB37["Block 37\n0x72388c\n0x72388c"]
    BB38["Block 38\n0x72388f\n0x723892"]
    BB39["Block 39\n0x723894\n0x7238f6"]
    BB40["Block 40\n0x72385a\n0x723869"]
    BB41["Block 41\n0x7238f7\n0x723901"]
    BB42["Block 42\n0x723903\n0x723903"]
    BB43["Block 43\n0x723908\n0x72393b"]
    BB44["Block 44\n0x72393d\n0x72393d"]
    BB45["Block 45\n0x723942\n0x72397d"]
    BB46["Block 46\n0x72397f\n0x72397f"]
    BB47["Block 47\n0x723984\n0x7239b9"]
    BB48["Block 48\n0x7239bb\n0x7239bb"]
    BB49["Block 49\n0x7239c0\n0x7239f5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB1
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB38
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB38
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB38
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB38
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB38
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB38
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB23
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 24 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723750 | 0x72375a | 0 | 1 |
| 1 | 0x723760 | 0x723765 | 2 | 2 |
| 2 | 0x723767 | 0x723767 | 1 | 1 |
| 3 | 0x723768 | 0x72376b | 2 | 2 |
| 4 | 0x72376d | 0x72376d | 1 | 1 |
| 5 | 0x72376e | 0x723773 | 2 | 2 |
| 6 | 0x723775 | 0x723775 | 1 | 1 |
| 7 | 0x723776 | 0x72377b | 2 | 2 |
| 8 | 0x72377d | 0x72377d | 1 | 1 |
| 9 | 0x72377e | 0x723786 | 2 | 2 |
| 10 | 0x723788 | 0x723788 | 1 | 1 |
| 11 | 0x723789 | 0x723791 | 2 | 2 |
| 12 | 0x723793 | 0x723793 | 1 | 1 |
| 13 | 0x723794 | 0x72379c | 2 | 2 |
| 14 | 0x72379e | 0x72379e | 1 | 1 |
| 15 | 0x72379f | 0x7237a7 | 2 | 2 |
| 16 | 0x7237a9 | 0x7237a9 | 1 | 1 |
| 17 | 0x7237aa | 0x7237b4 | 2 | 2 |
| 18 | 0x7237b6 | 0x7237bc | 1 | 2 |
| 19 | 0x7237df | 0x7237e2 | 1 | 2 |
| 20 | 0x7237e4 | 0x723803 | 1 | 1 |
| 21 | 0x7237be | 0x7237dd | 1 | 1 |
| 22 | 0x723809 | 0x72380b | 3 | 1 |
| 23 | 0x723810 | 0x72381d | 2 | 2 |
| 24 | 0x72381f | 0x723822 | 1 | 2 |
| 25 | 0x723870 | 0x723871 | 1 | 1 |
| 26 | 0x723824 | 0x723829 | 1 | 2 |
| 27 | 0x723873 | 0x723876 | 1 | 1 |
| 28 | 0x72382b | 0x723830 | 1 | 2 |
| 29 | 0x723878 | 0x72387b | 1 | 1 |
| 30 | 0x723832 | 0x72383a | 1 | 2 |
| 31 | 0x72387d | 0x723880 | 1 | 1 |
| 32 | 0x72383c | 0x723844 | 1 | 2 |
| 33 | 0x723882 | 0x723885 | 1 | 1 |
| 34 | 0x723846 | 0x72384e | 1 | 2 |
| 35 | 0x723887 | 0x72388a | 1 | 1 |
| 36 | 0x723850 | 0x723858 | 1 | 2 |
| 37 | 0x72388c | 0x72388c | 1 | 1 |
| 38 | 0x72388f | 0x723892 | 8 | 2 |
| 39 | 0x723894 | 0x7238f6 | 1 | 1 |
| 40 | 0x72385a | 0x723869 | 1 | 2 |
| 41 | 0x7238f7 | 0x723901 | 3 | 2 |
| 42 | 0x723903 | 0x723903 | 1 | 1 |
| 43 | 0x723908 | 0x72393b | 2 | 2 |
| 44 | 0x72393d | 0x72393d | 1 | 1 |
| 45 | 0x723942 | 0x72397d | 2 | 2 |
| 46 | 0x72397f | 0x72397f | 1 | 1 |
| 47 | 0x723984 | 0x7239b9 | 2 | 2 |
| 48 | 0x7239bb | 0x7239bb | 1 | 1 |
| 49 | 0x7239c0 | 0x7239f5 | 2 | 2 |
| 50 | 0x7239f7 | 0x7239f7 | 1 | 1 |
| 51 | 0x7239fc | 0x723a34 | 2 | 2 |
| 52 | 0x723a3b | 0x723a3b | 1 | 1 |
| 53 | 0x723a36 | 0x723a39 | 1 | 1 |
| 54 | 0x723a40 | 0x723a8a | 2 | 2 |
| 55 | 0x723a90 | 0x723a9d | 1 | 2 |
| 56 | 0x723a9f | 0x723ab2 | 1 | 1 |
| 57 | 0x723ab4 | 0x723ac7 | 2 | 2 |
| 58 | 0x723ac9 | 0x723ac9 | 1 | 1 |
| 59 | 0x723acb | 0x723b1a | 2 | 2 |
| 60 | 0x723b20 | 0x723b43 | 1 | 2 |
| 61 | 0x723ba2 | 0x723ba5 | 1 | 2 |
| 62 | 0x723bb3 | 0x723bbf | 1 | 1 |
| 63 | 0x723ba7 | 0x723bb1 | 1 | 1 |
| 64 | 0x723bc3 | 0x723bd3 | 2 | 2 |
| 65 | 0x723bd5 | 0x723be9 | 1 | 0 |
| 66 | 0x723bea | 0x723bfe | 1 | 0 |
| 67 | 0x723b45 | 0x723b48 | 1 | 2 |
| 68 | 0x723b56 | 0x723b62 | 1 | 1 |
| 69 | 0x723b4a | 0x723b54 | 1 | 1 |
| 70 | 0x723b66 | 0x723b76 | 2 | 2 |
| 71 | 0x723b78 | 0x723b8c | 1 | 0 |
| 72 | 0x723b8d | 0x723ba1 | 1 | 0 |
| 73 | 0x723c01 | 0x723c06 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 4 |
| `fVar5` | local | 3 |
| `iVar8` | local | 29 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `param_5` | param | 1 |
| `pcVar6` | local | 6 |
| `pfVar10` | local | 6 |
| `pfVar7` | local | 3 |
| `pfVar9` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |
| parameter | param_5 | undefined1 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x506ea0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x506ea0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x506ea0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00723750["FUN_00723750"]
    FUN_00726af0_caller["FUN_00726af0"]
    FUN_00726af0_caller --> FUN_00723750
    FUN_0073af18_caller["FUN_0073af18"]
    FUN_0073af18_caller --> FUN_00723750
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00723750 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00723750 -->|"call"| FUN_00821b40_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_00723750 -->|"call"| FUN_00506ea0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_00723750 -->|"call"| FUN_00506ea0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_00723750 -->|"call"| FUN_00506ea0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_00723750 -->|"call"| FUN_00506ea0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726af0` | `—` | `0x726af0` |
| `FUN_0073af18` | `—` | `0x73af18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7237d6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7237fc` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x723b84` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x723b99` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x723be1` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x723bf6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x726d2b` | FUN_00726af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73afc7` | FUN_0073af18 | — | UNCONDITIONAL_CALL | Yes | Yes |
