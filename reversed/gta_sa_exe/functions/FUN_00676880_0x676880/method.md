# Function: `FUN_00676880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x676880` |
| **Signature** | `undefined FUN_00676880(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x676880\n0x67689e"]
    BB1["Block 1\n0x6768a0\n0x6768b1"]
    BB2["Block 2\n0x6768b4\n0x6768c2"]
    BB3["Block 3\n0x6768c8\n0x6768cf"]
    BB4["Block 4\n0x6768d1\n0x6768e9"]
    BB5["Block 5\n0x6768ef\n0x676916"]
    BB6["Block 6\n0x676cf7\n0x676d09"]
    BB7["Block 7\n0x676919\n0x67691b"]
    BB8["Block 8\n0x67691d\n0x676935"]
    BB9["Block 9\n0x67693b\n0x676962"]
    BB10["Block 10\n0x676cf7\n0x676d09"]
    BB11["Block 11\n0x676965\n0x676967"]
    BB12["Block 12\n0x676969\n0x676981"]
    BB13["Block 13\n0x676987\n0x6769ac"]
    BB14["Block 14\n0x676cf7\n0x676d09"]
    BB15["Block 15\n0x6769af\n0x6769b1"]
    BB16["Block 16\n0x6769b3\n0x6769cb"]
    BB17["Block 17\n0x6769d1\n0x6769f6"]
    BB18["Block 18\n0x676cf7\n0x676d09"]
    BB19["Block 19\n0x6769f9\n0x6769fb"]
    BB20["Block 20\n0x676a77\n0x676a79"]
    BB21["Block 21\n0x676a7b\n0x676a93"]
    BB22["Block 22\n0x676a99\n0x676abe"]
    BB23["Block 23\n0x676cf7\n0x676d09"]
    BB24["Block 24\n0x676ac1\n0x676ac3"]
    BB25["Block 25\n0x676b1f\n0x676b21"]
    BB26["Block 26\n0x676b98\n0x676b9a"]
    BB27["Block 27\n0x676c9c\n0x676c9e"]
    BB28["Block 28\n0x676ca0\n0x676cb8"]
    BB29["Block 29\n0x676cba\n0x676cdc"]
    BB30["Block 30\n0x676cf7\n0x676d09"]
    BB31["Block 31\n0x676ba0\n0x676bae"]
    BB32["Block 32\n0x676bb4\n0x676bd6"]
    BB33["Block 33\n0x676bdc\n0x676c13"]
    BB34["Block 34\n0x676c20\n0x676c20"]
    BB35["Block 35\n0x676c15\n0x676c1e"]
    BB36["Block 36\n0x676c22\n0x676c41"]
    BB37["Block 37\n0x676c43\n0x676c76"]
    BB38["Block 38\n0x676c79\n0x676c99"]
    BB39["Block 39\n0x676b23\n0x676b31"]
    BB40["Block 40\n0x676b37\n0x676b6a"]
    BB41["Block 41\n0x676b70\n0x676b95"]
    BB42["Block 42\n0x676cf7\n0x676d09"]
    BB43["Block 43\n0x676ac5\n0x676ad3"]
    BB44["Block 44\n0x676ad9\n0x676af1"]
    BB45["Block 45\n0x676af7\n0x676b1c"]
    BB46["Block 46\n0x676cf7\n0x676d09"]
    BB47["Block 47\n0x6769fd\n0x676a0b"]
    BB48["Block 48\n0x676a11\n0x676a1e"]
    BB49["Block 49\n0x676a20\n0x676a20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB47
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB43
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB39
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 6 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x676880 | 0x67689e | 0 | 2 |
| 1 | 0x6768a0 | 0x6768b1 | 1 | 0 |
| 2 | 0x6768b4 | 0x6768c2 | 1 | 2 |
| 3 | 0x6768c8 | 0x6768cf | 1 | 2 |
| 4 | 0x6768d1 | 0x6768e9 | 1 | 2 |
| 5 | 0x6768ef | 0x676916 | 1 | 0 |
| 6 | 0x676cf7 | 0x676d09 | 1 | 0 |
| 7 | 0x676919 | 0x67691b | 1 | 2 |
| 8 | 0x67691d | 0x676935 | 1 | 2 |
| 9 | 0x67693b | 0x676962 | 1 | 0 |
| 10 | 0x676cf7 | 0x676d09 | 1 | 0 |
| 11 | 0x676965 | 0x676967 | 1 | 2 |
| 12 | 0x676969 | 0x676981 | 1 | 2 |
| 13 | 0x676987 | 0x6769ac | 1 | 0 |
| 14 | 0x676cf7 | 0x676d09 | 1 | 0 |
| 15 | 0x6769af | 0x6769b1 | 1 | 2 |
| 16 | 0x6769b3 | 0x6769cb | 1 | 2 |
| 17 | 0x6769d1 | 0x6769f6 | 1 | 0 |
| 18 | 0x676cf7 | 0x676d09 | 1 | 0 |
| 19 | 0x6769f9 | 0x6769fb | 1 | 2 |
| 20 | 0x676a77 | 0x676a79 | 1 | 2 |
| 21 | 0x676a7b | 0x676a93 | 1 | 2 |
| 22 | 0x676a99 | 0x676abe | 1 | 0 |
| 23 | 0x676cf7 | 0x676d09 | 1 | 0 |
| 24 | 0x676ac1 | 0x676ac3 | 1 | 2 |
| 25 | 0x676b1f | 0x676b21 | 1 | 2 |
| 26 | 0x676b98 | 0x676b9a | 1 | 2 |
| 27 | 0x676c9c | 0x676c9e | 1 | 2 |
| 28 | 0x676ca0 | 0x676cb8 | 1 | 2 |
| 29 | 0x676cba | 0x676cdc | 1 | 0 |
| 30 | 0x676cf7 | 0x676d09 | 1 | 0 |
| 31 | 0x676ba0 | 0x676bae | 1 | 2 |
| 32 | 0x676bb4 | 0x676bd6 | 1 | 2 |
| 33 | 0x676bdc | 0x676c13 | 1 | 2 |
| 34 | 0x676c20 | 0x676c20 | 1 | 1 |
| 35 | 0x676c15 | 0x676c1e | 1 | 1 |
| 36 | 0x676c22 | 0x676c41 | 2 | 2 |
| 37 | 0x676c43 | 0x676c76 | 1 | 0 |
| 38 | 0x676c79 | 0x676c99 | 1 | 0 |
| 39 | 0x676b23 | 0x676b31 | 1 | 2 |
| 40 | 0x676b37 | 0x676b6a | 1 | 2 |
| 41 | 0x676b70 | 0x676b95 | 1 | 0 |
| 42 | 0x676cf7 | 0x676d09 | 1 | 0 |
| 43 | 0x676ac5 | 0x676ad3 | 1 | 2 |
| 44 | 0x676ad9 | 0x676af1 | 1 | 2 |
| 45 | 0x676af7 | 0x676b1c | 1 | 0 |
| 46 | 0x676cf7 | 0x676d09 | 1 | 0 |
| 47 | 0x6769fd | 0x676a0b | 1 | 2 |
| 48 | 0x676a11 | 0x676a1e | 1 | 2 |
| 49 | 0x676a20 | 0x676a20 | 1 | 1 |
| 50 | 0x676a28 | 0x676a40 | 2 | 2 |
| 51 | 0x676a46 | 0x676a74 | 1 | 0 |
| 52 | 0x676cf7 | 0x676d09 | 1 | 0 |
| 53 | 0x676cdf | 0x676ce7 | 7 | 2 |
| 54 | 0x676ce9 | 0x676ced | 1 | 1 |
| 55 | 0x676cf7 | 0x676d09 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 5 |
| `iVar3` | local | 14 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 35 |
| `pvStack_c` | local | 36 |
| `pvVar6` | local | 4 |
| `uStack_4` | local | 48 |
| `uVar4` | local | 12 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x675e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x675e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x675c30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5980f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61ab70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x676010, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5980f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5980f0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00676880["FUN_00676880"]
    None_callee[""]
    FUN_00676880 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00676880 -->|"call"| FUN_0061a5a0_callee
    FUN_00675e20_callee["FUN_00675e20"]
    FUN_00676880 -->|"call"| FUN_00675e20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00676880 -->|"call"| FUN_0061a5a0_callee
    FUN_00675e20_callee["FUN_00675e20"]
    FUN_00676880 -->|"call"| FUN_00675e20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00676880 -->|"call"| FUN_0061a5a0_callee
    FUN_00675c30_callee["FUN_00675c30"]
    FUN_00676880 -->|"call"| FUN_00675c30_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00676880 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00676880 -->|"call"| FUN_0062f310_callee
    FUN_005980f0_callee["FUN_005980f0"]
    FUN_00676880 -->|"call"| FUN_005980f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00676880 -->|"call"| FUN_0061a5a0_callee
    FUN_0061ab70_callee["FUN_0061ab70"]
    FUN_00676880 -->|"call"| FUN_0061ab70_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00676880 -->|"call"| FUN_0061a5a0_callee
    FUN_00676010_callee["FUN_00676010"]
    FUN_00676880 -->|"call"| FUN_00676010_callee
    FUN_005980f0_callee["FUN_005980f0"]
    FUN_00676880 -->|"call"| FUN_005980f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00676880 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00676880 -->|"call"| FUN_0062f310_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6768ba` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6768d3` | No | No |  |
| `FUN_00675e20` | `—` | `0x675e20` | `0x676901` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67691f` | No | No |  |
| `FUN_00675e20` | `—` | `0x675e20` | `0x67694d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67696b` | No | No |  |
| `FUN_00675c30` | `—` | `0x675c30` | `0x676997` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6769b5` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x6769e1` | No | No |  |
| `FUN_005980f0` | `—` | `0x5980f0` | `0x676a04` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x676a2a` | No | No |  |
| `FUN_0061ab70` | `—` | `0x61ab70` | `0x676a5f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x676a7d` | No | No |  |
| `FUN_00676010` | `—` | `0x676010` | `0x676aa9` | No | No |  |
| `FUN_005980f0` | `—` | `0x5980f0` | `0x676acc` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x676adb` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x676b07` | No | No |  |
| `FUN_005980f0` | `—` | `0x5980f0` | `0x676b2a` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x676b4d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x676b54` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x676b80` | No | No |  |
| `FUN_005980f0` | `—` | `0x5980f0` | `0x676ba7` | No | No |  |
| `FUN_00594b90` | `—` | `0x594b90` | `0x676bbc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x676bce` | Yes | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x676bf6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x676bfd` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x676c17` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x676c2b` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x676c53` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x676c5f` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x676c82` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x676ca2` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x676cc7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870308` | — | — | DATA | No | Yes |
