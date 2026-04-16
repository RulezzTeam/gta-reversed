# Function: `FUN_00432420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x432420` |
| **Signature** | `undefined FUN_00432420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x432420\n0x43242c"]
    BB1["Block 1\n0x43242c\n0x43242c"]
    BB2["Block 2\n0x432440\n0x432447"]
    BB3["Block 3\n0x43244d\n0x432457"]
    BB4["Block 4\n0x43245d\n0x432461"]
    BB5["Block 5\n0x432467\n0x432484"]
    BB6["Block 6\n0x43248a\n0x432497"]
    BB7["Block 7\n0x43249d\n0x4324aa"]
    BB8["Block 8\n0x4324b0\n0x4324bd"]
    BB9["Block 9\n0x4324c3\n0x4324cb"]
    BB10["Block 10\n0x4324cd\n0x4324cd"]
    BB11["Block 11\n0x4324d0\n0x4324e5"]
    BB12["Block 12\n0x4324f9\n0x4324fb"]
    BB13["Block 13\n0x4324fd\n0x4324fd"]
    BB14["Block 14\n0x432500\n0x432504"]
    BB15["Block 15\n0x4324e7\n0x4324e9"]
    BB16["Block 16\n0x4324eb\n0x4324eb"]
    BB17["Block 17\n0x4324ee\n0x4324f7"]
    BB18["Block 18\n0x432507\n0x432512"]
    BB19["Block 19\n0x432518\n0x43251d"]
    BB20["Block 20\n0x4325b5\n0x4325b8"]
    BB21["Block 21\n0x432523\n0x432526"]
    BB22["Block 22\n0x432529\n0x432556"]
    BB23["Block 23\n0x432558\n0x432558"]
    BB24["Block 24\n0x43255b\n0x432580"]
    BB25["Block 25\n0x432582\n0x432582"]
    BB26["Block 26\n0x432584\n0x43258f"]
    BB27["Block 27\n0x432591\n0x4325a2"]
    BB28["Block 28\n0x4325b0\n0x4325b4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB28
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB1
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB1
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x432420 | 0x43242c | 0 | 1 |
| 1 | 0x43242c | 0x43242c | 11 | 2 |
| 2 | 0x432440 | 0x432447 | 1 | 2 |
| 3 | 0x43244d | 0x432457 | 1 | 2 |
| 4 | 0x43245d | 0x432461 | 1 | 2 |
| 5 | 0x432467 | 0x432484 | 1 | 2 |
| 6 | 0x43248a | 0x432497 | 1 | 2 |
| 7 | 0x43249d | 0x4324aa | 1 | 2 |
| 8 | 0x4324b0 | 0x4324bd | 1 | 2 |
| 9 | 0x4324c3 | 0x4324cb | 1 | 2 |
| 10 | 0x4324cd | 0x4324cd | 1 | 1 |
| 11 | 0x4324d0 | 0x4324e5 | 2 | 2 |
| 12 | 0x4324f9 | 0x4324fb | 1 | 2 |
| 13 | 0x4324fd | 0x4324fd | 1 | 1 |
| 14 | 0x432500 | 0x432504 | 2 | 1 |
| 15 | 0x4324e7 | 0x4324e9 | 1 | 2 |
| 16 | 0x4324eb | 0x4324eb | 1 | 1 |
| 17 | 0x4324ee | 0x4324f7 | 2 | 1 |
| 18 | 0x432507 | 0x432512 | 2 | 2 |
| 19 | 0x432518 | 0x43251d | 1 | 2 |
| 20 | 0x4325b5 | 0x4325b8 | 1 | 1 |
| 21 | 0x432523 | 0x432526 | 1 | 1 |
| 22 | 0x432529 | 0x432556 | 2 | 2 |
| 23 | 0x432558 | 0x432558 | 1 | 1 |
| 24 | 0x43255b | 0x432580 | 2 | 2 |
| 25 | 0x432582 | 0x432582 | 1 | 1 |
| 26 | 0x432584 | 0x43258f | 2 | 2 |
| 27 | 0x432591 | 0x4325a2 | 1 | 1 |
| 28 | 0x4325b0 | 0x4325b4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 6 |
| `fStack_14` | local | 6 |
| `fStack_18` | local | 6 |
| `fVar3` | local | 6 |
| `fVar8` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 9 |
| `iVar5` | local | 5 |
| `iVar7` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `piVar1` | local | 3 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x412a80, 8) |
| call_arg | callee: (ram, 0x41ccb0, 8) |
| call_arg | callee: (ram, 0x42d0e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00432420["FUN_00432420"]
    FUN_00534250_callee["FUN_00534250"]
    FUN_00432420 -->|"call"| FUN_00534250_callee
    FUN_00412a80_callee["FUN_00412a80"]
    FUN_00432420 -->|"call"| FUN_00412a80_callee
    FUN_0041ccb0_callee["FUN_0041ccb0"]
    FUN_00432420 -->|"call"| FUN_0041ccb0_callee
    FUN_0042d0e0_callee["FUN_0042d0e0"]
    FUN_00432420 -->|"call"| FUN_0042d0e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00534250` | `—` | `0x534250` | `0x432472` | No | No |  |
| `FUN_00412a80` | `—` | `0x412a80` | `0x432542` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x432562` | No | No |  |
| `FUN_0042d0e0` | `—` | `0x42d0e0` | `0x43259d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43467a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
