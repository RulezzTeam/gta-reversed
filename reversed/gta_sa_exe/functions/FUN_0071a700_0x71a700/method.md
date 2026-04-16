# Function: `FUN_0071a700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71a700` |
| **Signature** | `undefined FUN_0071a700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x71a700\n0x71a70c"]
    BB1["Block 1\n0x71a712\n0x71a714"]
    BB2["Block 2\n0x71a71a\n0x71a72b"]
    BB3["Block 3\n0x71a731\n0x71a78a"]
    BB4["Block 4\n0x71a7e4\n0x71a7f3"]
    BB5["Block 5\n0x71a78c\n0x71a7e2"]
    BB6["Block 6\n0x71a7f6\n0x71a7f6"]
    BB7["Block 7\n0x71a7fd\n0x71a80b"]
    BB8["Block 8\n0x71a80c\n0x71a810"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71a700 | 0x71a70c | 0 | 2 |
| 1 | 0x71a712 | 0x71a714 | 1 | 2 |
| 2 | 0x71a71a | 0x71a72b | 1 | 2 |
| 3 | 0x71a731 | 0x71a78a | 1 | 2 |
| 4 | 0x71a7e4 | 0x71a7f3 | 1 | 1 |
| 5 | 0x71a78c | 0x71a7e2 | 1 | 1 |
| 6 | 0x71a7f6 | 0x71a7f6 | 2 | 1 |
| 7 | 0x71a7fd | 0x71a80b | 2 | 1 |
| 8 | 0x71a80c | 0x71a810 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 9 |
| `fStack_4` | local | 9 |
| `fStack_8` | local | 9 |
| `fStack_c` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71a620, 8) |
| call_arg | callee: (ram, 0x573ee0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x71a220, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071a700["FUN_0071a700"]
    FUN_0057d8d0_caller["FUN_0057d8d0"]
    FUN_0057d8d0_caller --> FUN_0071a700
    FUN_00447790_caller["FUN_00447790"]
    FUN_00447790_caller --> FUN_0071a700
    FUN_0071a820_caller["FUN_0071a820"]
    FUN_0071a820_caller --> FUN_0071a700
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> FUN_0071a700
    FUN_00744ae0_caller["FUN_00744ae0"]
    FUN_00744ae0_caller --> FUN_0071a700
    FUN_0043cec0_caller["FUN_0043cec0"]
    FUN_0043cec0_caller --> FUN_0071a700
    FUN_0058c250_caller["FUN_0058c250"]
    FUN_0058c250_caller --> FUN_0071a700
    FUN_0058d12f_caller["FUN_0058d12f"]
    FUN_0058d12f_caller --> FUN_0071a700
    FUN_00574010_caller["FUN_00574010"]
    FUN_00574010_caller --> FUN_0071a700
    FUN_0057f300_caller["FUN_0057f300"]
    FUN_0057f300_caller --> FUN_0071a700
    FUN_0058c6a0_caller["FUN_0058c6a0"]
    FUN_0058c6a0_caller --> FUN_0071a700
    FUN_00574900_caller["FUN_00574900"]
    FUN_00574900_caller --> FUN_0071a700
    FUN_0045c210_caller["FUN_0045c210"]
    FUN_0045c210_caller --> FUN_0071a700
    FUN_00580e00_caller["FUN_00580e00"]
    FUN_00580e00_caller --> FUN_0071a700
    FUN_00721660_caller["FUN_00721660"]
    FUN_00721660_caller --> FUN_0071a700
    FUN_00578f50_caller["FUN_00578f50"]
    FUN_00578f50_caller --> FUN_0071a700
    FUN_0057e6e0_caller["FUN_0057e6e0"]
    FUN_0057e6e0_caller --> FUN_0071a700
    FUN_0071a620_callee["FUN_0071a620"]
    FUN_0071a700 -->|"call"| FUN_0071a620_callee
    FUN_00573ee0_callee["FUN_00573ee0"]
    FUN_0071a700 -->|"call"| FUN_00573ee0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_0071a700 -->|"call"| thunk_FUN_00409737_callee
    FUN_0071a220_callee["FUN_0071a220"]
    FUN_0071a700 -->|"call"| FUN_0071a220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057d8d0` | `—` | `0x57d8d0` |
| `FUN_00447790` | `—` | `0x447790` |
| `FUN_0071a820` | `—` | `0x71a820` |
| `FUN_00579fa4` | `—` | `0x579fa4` |
| `FUN_00744ae0` | `—` | `0x744ae0` |
| `FUN_0043cec0` | `—` | `0x43cec0` |
| `FUN_0058c250` | `—` | `0x58c250` |
| `FUN_0058d12f` | `—` | `0x58d12f` |
| `FUN_00574010` | `—` | `0x574010` |
| `FUN_0057f300` | `—` | `0x57f300` |
| `FUN_0058c6a0` | `—` | `0x58c6a0` |
| `FUN_00574900` | `—` | `0x574900` |
| `FUN_0045c210` | `—` | `0x45c210` |
| `FUN_00580e00` | `—` | `0x580e00` |
| `FUN_00721660` | `—` | `0x721660` |
| `FUN_00578f50` | `—` | `0x578f50` |
| `FUN_0057e6e0` | `—` | `0x57e6e0` |
| `FUN_00573ee0` | `—` | `0x573ee0` |
| `FUN_0058cc80` | `—` | `0x58cc80` |
| `FUN_005893b0` | `—` | `0x5893b0` |
| `FUN_0058c080` | `—` | `0x58c080` |
| `FUN_0058a160` | `—` | `0x58a160` |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |
| `FUN_004e9e50` | `—` | `0x4e9e50` |
| `FUN_005a8660` | `—` | `0x5a8660` |
| `FUN_00455000` | `—` | `0x455000` |
| `FUN_005828a0` | `—` | `0x5828a0` |
| `FUN_00728640` | `—` | `0x728640` |
| `FUN_0058b180` | `—` | `0x58b180` |
| `FUN_00581408` | `—` | `0x581408` |
| `FUN_0058aea0` | `—` | `0x58aea0` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_0058d9a0` | `—` | `0x58d9a0` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_00589650` | `—` | `0x589650` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_00576320` | `—` | `0x576320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0071a620` | `—` | `0x71a620` | `0x71a77b` | No | No |  |
| `FUN_00573ee0` | `—` | `0x573ee0` | `0x71a7dd` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x71a7ee` | No | Yes | FUN_00409737 |
| `FUN_0071a220` | `—` | `0x71a220` | `0x71a802` | No | No |  |

## Reference Graph

**Incoming:** 71 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x574313` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574001` | FUN_00573ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728a7f` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ebaf` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ec9a` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ed53` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a8a3` | FUN_0071a820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58962a` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8707` | FUN_005a8660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8785` | FUN_005a8660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d125` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d184` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5791c4` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579311` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4478d6` | FUN_00447790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447940` | FUN_00447790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44797e` | FUN_00447790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45518b` | FUN_00455000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c330` | FUN_0045c210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9ff1` | FUN_004e9e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575f89` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579698` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579878` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a1fa` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a405` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574dc1` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574e4d` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5750ba` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57511b` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5764e7` | FUN_00576320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d9a1` | FUN_0057d8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57da52` | FUN_0057d8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57db00` | FUN_0057d8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f737` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f78c` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f7cb` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fad1` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fd5f` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5811ef` | FUN_00580e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58165b` | FUN_00581408 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582dee` | FUN_005828a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c229` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c68a` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ce9e` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cfa0` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d21a` | FUN_0058d12f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58998a` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589aad` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589b8b` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589ce4` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589dcc` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589eb4` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589f9c` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a149` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a324` | FUN_0058a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b156` | FUN_0058aea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b3d2` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b420` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b58d` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b6a6` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bd67` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c00f` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ca30` | FUN_0058c6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dfd3` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ec21` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f607` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721762` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744bc5` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744c32` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744cb3` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744d20` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
