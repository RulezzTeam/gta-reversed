# Function: `FUN_0070a470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70a470` |
| **Signature** | `undefined FUN_0070a470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x70a470\n0x70a47b"]
    BB1["Block 1\n0x70a47b\n0x70a47b"]
    BB2["Block 2\n0x70a4a0\n0x70a4b3"]
    BB3["Block 3\n0x70a4b9\n0x70a4c1"]
    BB4["Block 4\n0x70a4c7\n0x70a4cb"]
    BB5["Block 5\n0x70a4d1\n0x70a4df"]
    BB6["Block 6\n0x70a4e1\n0x70a4e3"]
    BB7["Block 7\n0x70a4e9\n0x70a4ee"]
    BB8["Block 8\n0x70a4f0\n0x70a4fe"]
    BB9["Block 9\n0x70a503\n0x70a514"]
    BB10["Block 10\n0x70a51a\n0x70a533"]
    BB11["Block 11\n0x70a539\n0x70a546"]
    BB12["Block 12\n0x70a54c\n0x70a559"]
    BB13["Block 13\n0x70a55f\n0x70a56c"]
    BB14["Block 14\n0x70a572\n0x70a57a"]
    BB15["Block 15\n0x70a57c\n0x70a57c"]
    BB16["Block 16\n0x70a57f\n0x70a5a1"]
    BB17["Block 17\n0x70a5a3\n0x70a5a8"]
    BB18["Block 18\n0x70a5aa\n0x70a5aa"]
    BB19["Block 19\n0x70a5ad\n0x70a5bb"]
    BB20["Block 20\n0x70a5bd\n0x70a611"]
    BB21["Block 21\n0x70a624\n0x70a627"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB1
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB1
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB1
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70a470 | 0x70a47b | 0 | 1 |
| 1 | 0x70a47b | 0x70a47b | 13 | 2 |
| 2 | 0x70a4a0 | 0x70a4b3 | 1 | 2 |
| 3 | 0x70a4b9 | 0x70a4c1 | 1 | 2 |
| 4 | 0x70a4c7 | 0x70a4cb | 1 | 2 |
| 5 | 0x70a4d1 | 0x70a4df | 1 | 2 |
| 6 | 0x70a4e1 | 0x70a4e3 | 1 | 2 |
| 7 | 0x70a4e9 | 0x70a4ee | 2 | 2 |
| 8 | 0x70a4f0 | 0x70a4fe | 1 | 1 |
| 9 | 0x70a503 | 0x70a514 | 2 | 2 |
| 10 | 0x70a51a | 0x70a533 | 1 | 2 |
| 11 | 0x70a539 | 0x70a546 | 1 | 2 |
| 12 | 0x70a54c | 0x70a559 | 1 | 2 |
| 13 | 0x70a55f | 0x70a56c | 1 | 2 |
| 14 | 0x70a572 | 0x70a57a | 1 | 2 |
| 15 | 0x70a57c | 0x70a57c | 1 | 1 |
| 16 | 0x70a57f | 0x70a5a1 | 2 | 2 |
| 17 | 0x70a5a3 | 0x70a5a8 | 1 | 2 |
| 18 | 0x70a5aa | 0x70a5aa | 1 | 1 |
| 19 | 0x70a5ad | 0x70a5bb | 2 | 2 |
| 20 | 0x70a5bd | 0x70a611 | 1 | 1 |
| 21 | 0x70a624 | 0x70a627 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 7 |
| `fStack_4` | local | 7 |
| `fStack_8` | local | 7 |
| `fStack_c` | local | 7 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_16` | param | 1 |
| `param_17` | param | 1 |
| `param_18` | param | 1 |
| `param_19` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `piVar1` | local | 3 |
| `piVar2` | local | 1 |
| `piVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_9 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_5 | float |
| parameter | param_6 | int |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_17 | undefined4 |
| parameter | param_18 | undefined4 |
| parameter | param_19 | undefined4 |
| parameter | param_13 | undefined4 |
| parameter | param_14 | undefined4 |
| parameter | param_15 | float |
| parameter | param_16 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001a4, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7086b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070a470["FUN_0070a470"]
    FUN_0070a960_caller["FUN_0070a960"]
    FUN_0070a960_caller --> FUN_0070a470
    FUN_0070b730_caller["FUN_0070b730"]
    FUN_0070b730_caller --> FUN_0070a470
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0070a470 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0070a470 -->|"call"| FUN_0054f1b0_callee
    None_callee[""]
    FUN_0070a470 --->|"indirect"| None_callee
    FUN_007086b0_callee["FUN_007086b0"]
    FUN_0070a470 -->|"call"| FUN_007086b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070a960` | `—` | `0x70a960` |
| `FUN_0070b730` | `—` | `0x70b730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70a4f2` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x70a4fe` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70a523` | Yes | No |  |
| `FUN_007086b0` | `—` | `0x7086b0` | `0x70a60c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70b9c2` | FUN_0070b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70adb8` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
