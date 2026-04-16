# Function: `FUN_0069de90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69de90` |
| **Signature** | `undefined FUN_0069de90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x69de90\n0x69de9a"]
    BB1["Block 1\n0x69de9c\n0x69dea7"]
    BB2["Block 2\n0x69dea8\n0x69decb"]
    BB3["Block 3\n0x69ded0\n0x69ded5"]
    BB4["Block 4\n0x69ded7\n0x69defb"]
    BB5["Block 5\n0x69defd\n0x69defd"]
    BB6["Block 6\n0x69df00\n0x69df07"]
    BB7["Block 7\n0x69df0d\n0x69df17"]
    BB8["Block 8\n0x69df20\n0x69df25"]
    BB9["Block 9\n0x69df2b\n0x69df30"]
    BB10["Block 10\n0x69df36\n0x69df3a"]
    BB11["Block 11\n0x69e007\n0x69e013"]
    BB12["Block 12\n0x69df40\n0x69df45"]
    BB13["Block 13\n0x69df47\n0x69df55"]
    BB14["Block 14\n0x69df59\n0x69df59"]
    BB15["Block 15\n0x69df59\n0x69df59"]
    BB16["Block 16\n0x69df5b\n0x69df60"]
    BB17["Block 17\n0x69df62\n0x69df62"]
    BB18["Block 18\n0x69df62\n0x69df62"]
    BB19["Block 19\n0x69df6c\n0x69df7f"]
    BB20["Block 20\n0x69dfbf\n0x69dfbf"]
    BB21["Block 21\n0x69dfae\n0x69dfbd"]
    BB22["Block 22\n0x69df9d\n0x69dfac"]
    BB23["Block 23\n0x69df97\n0x69df9b"]
    BB24["Block 24\n0x69df86\n0x69df95"]
    BB25["Block 25\n0x69dfce\n0x69dfd3"]
    BB26["Block 26\n0x69dfd6\n0x69dfdd"]
    BB27["Block 27\n0x69dfe0\n0x69dfe5"]
    BB28["Block 28\n0x69dfe7\n0x69e005"]
    BB29["Block 29\n0x69e014\n0x69e016"]
    BB30["Block 30\n0x69e01d\n0x69e02b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB29
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"switch case"| BB24
    BB19 -->|"switch case"| BB23
    BB19 -->|"switch case"| BB22
    BB19 -->|"switch case"| BB21
    BB19 -->|"switch case"| BB20
    BB19 -->|"switch case"| BB26
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69de90 | 0x69de9a | 0 | 2 |
| 1 | 0x69de9c | 0x69dea7 | 1 | 0 |
| 2 | 0x69dea8 | 0x69decb | 1 | 1 |
| 3 | 0x69ded0 | 0x69ded5 | 2 | 2 |
| 4 | 0x69ded7 | 0x69defb | 1 | 2 |
| 5 | 0x69defd | 0x69defd | 1 | 1 |
| 6 | 0x69df00 | 0x69df07 | 2 | 2 |
| 7 | 0x69df0d | 0x69df17 | 2 | 2 |
| 8 | 0x69df20 | 0x69df25 | 2 | 2 |
| 9 | 0x69df2b | 0x69df30 | 1 | 2 |
| 10 | 0x69df36 | 0x69df3a | 1 | 2 |
| 11 | 0x69e007 | 0x69e013 | 3 | 1 |
| 12 | 0x69df40 | 0x69df45 | 1 | 2 |
| 13 | 0x69df47 | 0x69df55 | 1 | 1 |
| 14 | 0x69df59 | 0x69df59 | 2 | 2 |
| 15 | 0x69df59 | 0x69df59 | 1 | 1 |
| 16 | 0x69df5b | 0x69df60 | 1 | 1 |
| 17 | 0x69df62 | 0x69df62 | 2 | 2 |
| 18 | 0x69df62 | 0x69df62 | 1 | 1 |
| 19 | 0x69df6c | 0x69df7f | 2 | 6 |
| 20 | 0x69dfbf | 0x69dfbf | 1 | 1 |
| 21 | 0x69dfae | 0x69dfbd | 1 | 1 |
| 22 | 0x69df9d | 0x69dfac | 1 | 1 |
| 23 | 0x69df97 | 0x69df9b | 1 | 1 |
| 24 | 0x69df86 | 0x69df95 | 1 | 1 |
| 25 | 0x69dfce | 0x69dfd3 | 5 | 1 |
| 26 | 0x69dfd6 | 0x69dfdd | 2 | 1 |
| 27 | 0x69dfe0 | 0x69dfe5 | 2 | 2 |
| 28 | 0x69dfe7 | 0x69e005 | 1 | 1 |
| 29 | 0x69e014 | 0x69e016 | 2 | 2 |
| 30 | 0x69e01d | 0x69e02b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_21` | local | 4 |
| `cVar2` | local | 2 |
| `iStack_20` | local | 6 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar3` | local | 9 |
| `puVar8` | local | 6 |
| `puVar9` | local | 6 |
| `uStack_1c` | local | 5 |
| `uVar10` | local | 6 |
| `uVar4` | local | 7 |
| `uVar5` | local | 3 |
| `uVar7` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_8 | undefined1 * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x20, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000159, 4) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069de90["FUN_0069de90"]
    FUN_0052fe1d_caller["FUN_0052fe1d"]
    FUN_0052fe1d_caller --> FUN_0069de90
    FUN_0058c080_caller["FUN_0058c080"]
    FUN_0058c080_caller --> FUN_0069de90
    FUN_0069e5f0_caller["FUN_0069e5f0"]
    FUN_0069e5f0_caller --> FUN_0069de90
    FUN_00447790_caller["FUN_00447790"]
    FUN_00447790_caller --> FUN_0069de90
    FUN_0052f450_caller["FUN_0052f450"]
    FUN_0052f450_caller --> FUN_0069de90
    FUN_0069e4ee_caller["FUN_0069e4ee"]
    FUN_0069e4ee_caller --> FUN_0069de90
    FUN_00455000_caller["FUN_00455000"]
    FUN_00455000_caller --> FUN_0069de90
    FUN_00619140_caller["FUN_00619140"]
    FUN_00619140_caller --> FUN_0069de90
    FUN_0069efc0_caller["FUN_0069efc0"]
    FUN_0069efc0_caller --> FUN_0069de90
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_0069de90
    FUN_00588e30_caller["FUN_00588e30"]
    FUN_00588e30_caller --> FUN_0069de90
    FUN_00581408_caller["FUN_00581408"]
    FUN_00581408_caller --> FUN_0069de90
    FUN_0069e360_caller["FUN_0069e360"]
    FUN_0069e360_caller --> FUN_0069de90
    FUN_005303d0_caller["FUN_005303d0"]
    FUN_005303d0_caller --> FUN_0069de90
    FUN_00576320_caller["FUN_00576320"]
    FUN_00576320_caller --> FUN_0069de90
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_0069de90 -->|"call"| FUN_00821bb5_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_0069de90 -->|"call"| FUN_00718600_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_0069de90 -->|"call"| FUN_00821bb5_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_0069de90 -->|"call"| FUN_00718600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052fe1d` | `—` | `0x52fe1d` |
| `FUN_0058c080` | `—` | `0x58c080` |
| `FUN_0069e5f0` | `—` | `0x69e5f0` |
| `FUN_00447790` | `—` | `0x447790` |
| `FUN_0052f450` | `—` | `0x52f450` |
| `FUN_0069e4ee` | `—` | `0x69e4ee` |
| `FUN_00455000` | `—` | `0x455000` |
| `FUN_00619140` | `—` | `0x619140` |
| `FUN_0069efc0` | `—` | `0x69efc0` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_00588e30` | `—` | `0x588e30` |
| `FUN_00581408` | `—` | `0x581408` |
| `FUN_0069e360` | `—` | `0x69e360` |
| `FUN_005303d0` | `—` | `0x5303d0` |
| `FUN_00576320` | `—` | `0x576320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x69debc` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x69dee7` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x69dfce` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x69dff5` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x530413` | FUN_005303d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53016d` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619284` | FUN_00619140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f485` | FUN_0052f450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588e8b` | FUN_00588e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e631` | FUN_0069e5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e3a1` | FUN_0069e360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e521` | FUN_0069e4ee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b729` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45815d` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44789b` | FUN_00447790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447905` | FUN_00447790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4550d3` | FUN_00455000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576468` | FUN_00576320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581444` | FUN_00581408 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c1ce` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f000` | FUN_0069efc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f077` | FUN_0069efc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
