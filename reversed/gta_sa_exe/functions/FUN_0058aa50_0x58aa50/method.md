# Function: `FUN_0058aa50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58aa50` |
| **Signature** | `undefined FUN_0058aa50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x58aa50\n0x58aa5c"]
    BB1["Block 1\n0x58ae79\n0x58ae7b"]
    BB2["Block 2\n0x58aa62\n0x58aa76"]
    BB3["Block 3\n0x58aa78\n0x58aa7d"]
    BB4["Block 4\n0x58aadb\n0x58aae0"]
    BB5["Block 5\n0x58aae5\n0x58aae5"]
    BB6["Block 6\n0x58aa84\n0x58aa8c"]
    BB7["Block 7\n0x58aa8e\n0x58aa96"]
    BB8["Block 8\n0x58aa98\n0x58aaa1"]
    BB9["Block 9\n0x58aaa3\n0x58aaa6"]
    BB10["Block 10\n0x58aaa8\n0x58aacd"]
    BB11["Block 11\n0x58aacf\n0x58aad1"]
    BB12["Block 12\n0x58aad3\n0x58aad9"]
    BB13["Block 13\n0x58aaeb\n0x58aaed"]
    BB14["Block 14\n0x58aaf3\n0x58aafd"]
    BB15["Block 15\n0x58ae79\n0x58ae7b"]
    BB16["Block 16\n0x58ab03\n0x58ab0c"]
    BB17["Block 17\n0x58ac14\n0x58ac4a"]
    BB18["Block 18\n0x58ac4c\n0x58ac5c"]
    BB19["Block 19\n0x58ab95\n0x58aba1"]
    BB20["Block 20\n0x58aba3\n0x58abb0"]
    BB21["Block 21\n0x58abb2\n0x58abc9"]
    BB22["Block 22\n0x58abcf\n0x58abe0"]
    BB23["Block 23\n0x58abe2\n0x58abe8"]
    BB24["Block 24\n0x58abee\n0x58abfb"]
    BB25["Block 25\n0x58abfd\n0x58ac0f"]
    BB26["Block 26\n0x58ab13\n0x58ab1f"]
    BB27["Block 27\n0x58ab21\n0x58ab2e"]
    BB28["Block 28\n0x58ab30\n0x58ab47"]
    BB29["Block 29\n0x58ab4d\n0x58ab63"]
    BB30["Block 30\n0x58ab65\n0x58ab6b"]
    BB31["Block 31\n0x58ab75\n0x58ab82"]
    BB32["Block 32\n0x58ac62\n0x58ac78"]
    BB33["Block 33\n0x58ac7a\n0x58ac9e"]
    BB34["Block 34\n0x58aca0\n0x58aca6"]
    BB35["Block 35\n0x58acac\n0x58acb3"]
    BB36["Block 36\n0x58acb9\n0x58acca"]
    BB37["Block 37\n0x58acd0\n0x58ace1"]
    BB38["Block 38\n0x58ace7\n0x58adae"]
    BB39["Block 39\n0x58adb0\n0x58adb7"]
    BB40["Block 40\n0x58adb9\n0x58adbe"]
    BB41["Block 41\n0x58adc0\n0x58adc5"]
    BB42["Block 42\n0x58adc7\n0x58adcc"]
    BB43["Block 43\n0x58adee\n0x58ae01"]
    BB44["Block 44\n0x58adce\n0x58adec"]
    BB45["Block 45\n0x58ae02\n0x58ae70"]
    BB46["Block 46\n0x58ae71\n0x58ae7b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB13
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"switch case"| BB33
    BB16 -->|"switch case"| BB26
    BB16 -->|"switch case"| BB19
    BB16 -->|"switch case"| BB17
    BB16 -->|"switch case"| BB35
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB32
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB35
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB46
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB46
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB43
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58aa50 | 0x58aa5c | 0 | 2 |
| 1 | 0x58ae79 | 0x58ae7b | 1 | 0 |
| 2 | 0x58aa62 | 0x58aa76 | 1 | 2 |
| 3 | 0x58aa78 | 0x58aa7d | 1 | 4 |
| 4 | 0x58aadb | 0x58aae0 | 1 | 1 |
| 5 | 0x58aae5 | 0x58aae5 | 2 | 1 |
| 6 | 0x58aa84 | 0x58aa8c | 1 | 2 |
| 7 | 0x58aa8e | 0x58aa96 | 1 | 2 |
| 8 | 0x58aa98 | 0x58aaa1 | 2 | 2 |
| 9 | 0x58aaa3 | 0x58aaa6 | 1 | 2 |
| 10 | 0x58aaa8 | 0x58aacd | 3 | 2 |
| 11 | 0x58aacf | 0x58aad1 | 1 | 2 |
| 12 | 0x58aad3 | 0x58aad9 | 2 | 1 |
| 13 | 0x58aaeb | 0x58aaed | 5 | 1 |
| 14 | 0x58aaf3 | 0x58aafd | 2 | 2 |
| 15 | 0x58ae79 | 0x58ae7b | 1 | 0 |
| 16 | 0x58ab03 | 0x58ab0c | 1 | 5 |
| 17 | 0x58ac14 | 0x58ac4a | 1 | 2 |
| 18 | 0x58ac4c | 0x58ac5c | 1 | 1 |
| 19 | 0x58ab95 | 0x58aba1 | 1 | 2 |
| 20 | 0x58aba3 | 0x58abb0 | 1 | 2 |
| 21 | 0x58abb2 | 0x58abc9 | 1 | 1 |
| 22 | 0x58abcf | 0x58abe0 | 3 | 2 |
| 23 | 0x58abe2 | 0x58abe8 | 1 | 1 |
| 24 | 0x58abee | 0x58abfb | 2 | 2 |
| 25 | 0x58abfd | 0x58ac0f | 1 | 1 |
| 26 | 0x58ab13 | 0x58ab1f | 1 | 2 |
| 27 | 0x58ab21 | 0x58ab2e | 1 | 2 |
| 28 | 0x58ab30 | 0x58ab47 | 1 | 1 |
| 29 | 0x58ab4d | 0x58ab63 | 3 | 2 |
| 30 | 0x58ab65 | 0x58ab6b | 1 | 1 |
| 31 | 0x58ab75 | 0x58ab82 | 2 | 2 |
| 32 | 0x58ac62 | 0x58ac78 | 4 | 1 |
| 33 | 0x58ac7a | 0x58ac9e | 1 | 2 |
| 34 | 0x58aca0 | 0x58aca6 | 2 | 1 |
| 35 | 0x58acac | 0x58acb3 | 5 | 2 |
| 36 | 0x58acb9 | 0x58acca | 1 | 2 |
| 37 | 0x58acd0 | 0x58ace1 | 1 | 2 |
| 38 | 0x58ace7 | 0x58adae | 1 | 2 |
| 39 | 0x58adb0 | 0x58adb7 | 1 | 2 |
| 40 | 0x58adb9 | 0x58adbe | 1 | 2 |
| 41 | 0x58adc0 | 0x58adc5 | 1 | 2 |
| 42 | 0x58adc7 | 0x58adcc | 1 | 2 |
| 43 | 0x58adee | 0x58ae01 | 5 | 1 |
| 44 | 0x58adce | 0x58adec | 1 | 1 |
| 45 | 0x58ae02 | 0x58ae70 | 2 | 0 |
| 46 | 0x58ae71 | 0x58ae7b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `fStack_4` | local | 35 |
| `fVar1` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 8 |
| `puVar6` | local | 3 |
| `uVar3` | local | 1 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50ade0, 8) |
| call_arg | callee: (ram, 0x50ae20, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x50ae20, 8) |
| call_arg | callee: (ram, 0x50ade0, 8) |
| call_arg | callee: (ram, 0x50ae20, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x50ae20, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x7193a0, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7194f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x58fee0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x71a820, 8) |
| call_arg | callee: (ram, 0x719420, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0058aa50["FUN_0058aa50"]
    FUN_0058d490_caller["FUN_0058d490"]
    FUN_0058d490_caller --> FUN_0058aa50
    FUN_0050ade0_callee["FUN_0050ade0"]
    FUN_0058aa50 -->|"call"| FUN_0050ade0_callee
    FUN_0050ae20_callee["FUN_0050ae20"]
    FUN_0058aa50 -->|"call"| FUN_0050ae20_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058aa50 -->|"call"| FUN_00821b40_callee
    FUN_0050ae20_callee["FUN_0050ae20"]
    FUN_0058aa50 -->|"call"| FUN_0050ae20_callee
    FUN_0050ade0_callee["FUN_0050ade0"]
    FUN_0058aa50 -->|"call"| FUN_0050ade0_callee
    FUN_0050ae20_callee["FUN_0050ae20"]
    FUN_0058aa50 -->|"call"| FUN_0050ae20_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058aa50 -->|"call"| FUN_00821b40_callee
    FUN_0050ae20_callee["FUN_0050ae20"]
    FUN_0058aa50 -->|"call"| FUN_0050ae20_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058aa50 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058aa50 -->|"call"| FUN_00821b40_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_0058aa50 -->|"call"| FUN_007195b0_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0058aa50 -->|"call"| FUN_007195c0_callee
    FUN_007193a0_callee["FUN_007193a0"]
    FUN_0058aa50 -->|"call"| FUN_007193a0_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0058aa50 -->|"call"| FUN_00719590_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0058aa50 -->|"call"| FUN_00719610_callee
    FUN_007194f0_callee["FUN_007194f0"]
    FUN_0058aa50 -->|"call"| FUN_007194f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058aa50 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058d490` | `—` | `0x58d490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050ade0` | `—` | `0x50ade0` | `0x58ab18` | No | No |  |
| `FUN_0050ae20` | `—` | `0x50ae20` | `0x58ab26` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58ab42` | No | No |  |
| `FUN_0050ae20` | `—` | `0x50ae20` | `0x58ab7a` | No | No |  |
| `FUN_0050ade0` | `—` | `0x50ade0` | `0x58ab9a` | No | No |  |
| `FUN_0050ae20` | `—` | `0x50ae20` | `0x58aba8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58abc4` | No | No |  |
| `FUN_0050ae20` | `—` | `0x50ae20` | `0x58abf3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58ac26` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58acfa` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58ad0f` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58ad16` | No | No |  |
| `FUN_007193a0` | `—` | `0x7193a0` | `0x58ad49` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58ad50` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58ad57` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x58ad74` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58ad80` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58ad91` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58ad99` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58ad9f` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58ade4` | No | No |  |
| `FUN_0058fee0` | `—` | `0x58fee0` | `0x58adfa` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58ae02` | No | No |  |
| `FUN_0071a820` | `—` | `0x71a820` | `0x58ae5d` | No | No |  |
| `FUN_00719420` | `—` | `0x719420` | `0x58ae63` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58d542` | FUN_0058d490 | — | UNCONDITIONAL_CALL | Yes | Yes |
