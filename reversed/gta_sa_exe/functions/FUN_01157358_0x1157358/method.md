# Function: `FUN_01157358`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1157358` |
| **Signature** | `undefined FUN_01157358(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x1157358\n0x115735b"]
    BB1["Block 1\n0x1157360\n0x1157395"]
    BB2["Block 2\n0x1157455\n0x1157461"]
    BB3["Block 3\n0x115739b\n0x11573a1"]
    BB4["Block 4\n0x11573b0\n0x11573b3"]
    BB5["Block 5\n0x11573c2\n0x11573c8"]
    BB6["Block 6\n0x11573b5\n0x11573c0"]
    BB7["Block 7\n0x11573a3\n0x11573ae"]
    BB8["Block 8\n0x11573cd\n0x11573d2"]
    BB9["Block 9\n0x1157427\n0x1157436"]
    BB10["Block 10\n0x11573d4\n0x11573e4"]
    BB11["Block 11\n0x11573e6\n0x11573e9"]
    BB12["Block 12\n0x11573eb\n0x11573ed"]
    BB13["Block 13\n0x1157437\n0x1157444"]
    BB14["Block 14\n0x11573ef\n0x11573f6"]
    BB15["Block 15\n0x11573f8\n0x11573fb"]
    BB16["Block 16\n0x11573fd\n0x11573ff"]
    BB17["Block 17\n0x1157401\n0x1157404"]
    BB18["Block 18\n0x1157406\n0x1157408"]
    BB19["Block 19\n0x115740a\n0x1157411"]
    BB20["Block 20\n0x1157413\n0x1157415"]
    BB21["Block 21\n0x1157445\n0x1157454"]
    BB22["Block 22\n0x1157417\n0x1157422"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1157358 | 0x115735b | 0 | 1 |
| 1 | 0x1157360 | 0x1157395 | 2 | 2 |
| 2 | 0x1157455 | 0x1157461 | 1 | 0 |
| 3 | 0x115739b | 0x11573a1 | 1 | 2 |
| 4 | 0x11573b0 | 0x11573b3 | 1 | 2 |
| 5 | 0x11573c2 | 0x11573c8 | 1 | 1 |
| 6 | 0x11573b5 | 0x11573c0 | 1 | 1 |
| 7 | 0x11573a3 | 0x11573ae | 1 | 1 |
| 8 | 0x11573cd | 0x11573d2 | 3 | 2 |
| 9 | 0x1157427 | 0x1157436 | 1 | 0 |
| 10 | 0x11573d4 | 0x11573e4 | 1 | 2 |
| 11 | 0x11573e6 | 0x11573e9 | 1 | 2 |
| 12 | 0x11573eb | 0x11573ed | 1 | 2 |
| 13 | 0x1157437 | 0x1157444 | 1 | 0 |
| 14 | 0x11573ef | 0x11573f6 | 2 | 2 |
| 15 | 0x11573f8 | 0x11573fb | 1 | 2 |
| 16 | 0x11573fd | 0x11573ff | 3 | 2 |
| 17 | 0x1157401 | 0x1157404 | 1 | 2 |
| 18 | 0x1157406 | 0x1157408 | 1 | 2 |
| 19 | 0x115740a | 0x1157411 | 2 | 2 |
| 20 | 0x1157413 | 0x1157415 | 1 | 2 |
| 21 | 0x1157445 | 0x1157454 | 3 | 0 |
| 22 | 0x1157417 | 0x1157422 | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `param_1` | param | 7 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `param_6` | param | 1 |
| `sVar1` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1156bd0, 8) |
| call_arg | callee: (ram, 0x1159b90, 8) |
| call_arg | callee: (ram, 0x1159460, 8) |
| call_arg | callee: (ram, 0x11584f0, 8) |
| call_arg | callee: (ram, 0x155767e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01157358["FUN_01157358"]
    FUN_01156bd0_callee["FUN_01156bd0"]
    FUN_01157358 -->|"call"| FUN_01156bd0_callee
    FUN_01159b90_callee["FUN_01159b90"]
    FUN_01157358 -->|"call"| FUN_01159b90_callee
    FUN_01159460_callee["FUN_01159460"]
    FUN_01157358 -->|"call"| FUN_01159460_callee
    FUN_011584f0_callee["FUN_011584f0"]
    FUN_01157358 -->|"call"| FUN_011584f0_callee
    None_callee[""]
    FUN_01157358 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01156bd0` | `—` | `0x1156bd0` | `0x1157388` | No | No |  |
| `FUN_01159b90` | `—` | `0x1159b90` | `0x11573a9` | No | No |  |
| `FUN_01159460` | `—` | `0x1159460` | `0x11573bb` | No | No |  |
| `FUN_011584f0` | `—` | `0x11584f0` | `0x11573c8` | No | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x115741c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157322` | FUN_01157310 | — | CONDITIONAL_JUMP | No | Yes |
