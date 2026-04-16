# Function: `FUN_0041ac40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41ac40` |
| **Signature** | `undefined FUN_0041ac40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x41ac40\n0x41ad12"]
    BB1["Block 1\n0x41ad31\n0x41ad31"]
    BB2["Block 2\n0x41ad14\n0x41ad2f"]
    BB3["Block 3\n0x41ad35\n0x41ad5e"]
    BB4["Block 4\n0x41ad60\n0x41ad77"]
    BB5["Block 5\n0x41ad79\n0x41ada7"]
    BB6["Block 6\n0x41adc6\n0x41adc6"]
    BB7["Block 7\n0x41ada9\n0x41adc4"]
    BB8["Block 8\n0x41adca\n0x41adf3"]
    BB9["Block 9\n0x41ae12\n0x41ae12"]
    BB10["Block 10\n0x41adf5\n0x41ae10"]
    BB11["Block 11\n0x41ae16\n0x41ae42"]
    BB12["Block 12\n0x41ae4d\n0x41ae52"]
    BB13["Block 13\n0x41ae44\n0x41ae4b"]
    BB14["Block 14\n0x41ae5b\n0x41ae92"]
    BB15["Block 15\n0x41ae94\n0x41aeb4"]
    BB16["Block 16\n0x41aeb6\n0x41aecb"]
    BB17["Block 17\n0x41aecd\n0x41aed4"]
    BB18["Block 18\n0x41aed9\n0x41aeef"]
    BB19["Block 19\n0x41aef1\n0x41af13"]
    BB20["Block 20\n0x41af17\n0x41af1b"]
    BB21["Block 21\n0x41afe8\n0x41affc"]
    BB22["Block 22\n0x41af29\n0x41af29"]
    BB23["Block 23\n0x41af30\n0x41af36"]
    BB24["Block 24\n0x41af38\n0x41af57"]
    BB25["Block 25\n0x41af59\n0x41af59"]
    BB26["Block 26\n0x41af5e\n0x41af5e"]
    BB27["Block 27\n0x41af65\n0x41af6b"]
    BB28["Block 28\n0x41af6d\n0x41af8a"]
    BB29["Block 29\n0x41af8c\n0x41af8c"]
    BB30["Block 30\n0x41af91\n0x41af97"]
    BB31["Block 31\n0x41af99\n0x41afb1"]
    BB32["Block 32\n0x41afb3\n0x41afb3"]
    BB33["Block 33\n0x41afb8\n0x41afbf"]
    BB34["Block 34\n0x41afc5\n0x41afcc"]
    BB35["Block 35\n0x41afd2\n0x41afe7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB34
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB22
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41ac40 | 0x41ad12 | 0 | 2 |
| 1 | 0x41ad31 | 0x41ad31 | 1 | 1 |
| 2 | 0x41ad14 | 0x41ad2f | 1 | 1 |
| 3 | 0x41ad35 | 0x41ad5e | 2 | 2 |
| 4 | 0x41ad60 | 0x41ad77 | 1 | 1 |
| 5 | 0x41ad79 | 0x41ada7 | 2 | 2 |
| 6 | 0x41adc6 | 0x41adc6 | 1 | 1 |
| 7 | 0x41ada9 | 0x41adc4 | 1 | 1 |
| 8 | 0x41adca | 0x41adf3 | 2 | 2 |
| 9 | 0x41ae12 | 0x41ae12 | 1 | 1 |
| 10 | 0x41adf5 | 0x41ae10 | 1 | 1 |
| 11 | 0x41ae16 | 0x41ae42 | 2 | 2 |
| 12 | 0x41ae4d | 0x41ae52 | 1 | 1 |
| 13 | 0x41ae44 | 0x41ae4b | 1 | 1 |
| 14 | 0x41ae5b | 0x41ae92 | 2 | 2 |
| 15 | 0x41ae94 | 0x41aeb4 | 1 | 2 |
| 16 | 0x41aeb6 | 0x41aecb | 1 | 2 |
| 17 | 0x41aecd | 0x41aed4 | 2 | 1 |
| 18 | 0x41aed9 | 0x41aeef | 3 | 2 |
| 19 | 0x41aef1 | 0x41af13 | 1 | 1 |
| 20 | 0x41af17 | 0x41af1b | 2 | 2 |
| 21 | 0x41afe8 | 0x41affc | 1 | 0 |
| 22 | 0x41af29 | 0x41af29 | 3 | 2 |
| 23 | 0x41af30 | 0x41af36 | 1 | 2 |
| 24 | 0x41af38 | 0x41af57 | 1 | 2 |
| 25 | 0x41af59 | 0x41af59 | 1 | 1 |
| 26 | 0x41af5e | 0x41af5e | 2 | 1 |
| 27 | 0x41af65 | 0x41af6b | 2 | 2 |
| 28 | 0x41af6d | 0x41af8a | 1 | 2 |
| 29 | 0x41af8c | 0x41af8c | 1 | 1 |
| 30 | 0x41af91 | 0x41af97 | 3 | 2 |
| 31 | 0x41af99 | 0x41afb1 | 1 | 2 |
| 32 | 0x41afb3 | 0x41afb3 | 1 | 1 |
| 33 | 0x41afb8 | 0x41afbf | 3 | 1 |
| 34 | 0x41afc5 | 0x41afcc | 1 | 2 |
| 35 | 0x41afd2 | 0x41afe7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `cVar4` | local | 1 |
| `cVar5` | local | 1 |
| `cVar6` | local | 3 |
| `fStack_10` | local | 13 |
| `fStack_14` | local | 2 |
| `fStack_18` | local | 8 |
| `fStack_1c` | local | 3 |
| `fStack_34` | local | 41 |
| `fStack_40` | local | 40 |
| `fStack_44` | local | 40 |
| `fStack_48` | local | 40 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 18 |
| `fVar1` | local | 5 |
| `fVar2` | local | 1 |
| `iStack_54` | local | 3 |
| `iStack_58` | local | 3 |
| `iStack_5c` | local | 3 |
| `iVar10` | local | 5 |
| `iVar7` | local | 5 |
| `iVar8` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar9` | local | 1 |
| `uStack_38` | local | 41 |
| `uStack_3c` | local | 41 |
| `uStack_60` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x415230, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x63a690, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e090, 8) |
| call_arg | callee: (ram, 0x41a820, 8) |
| call_arg | callee: (ram, 0x41a990, 8) |
| call_arg | callee: (ram, 0x41ab20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0041ac40["FUN_0041ac40"]
    FUN_0041b000_caller["FUN_0041b000"]
    FUN_0041b000_caller --> FUN_0041ac40
    FUN_00415230_callee["FUN_00415230"]
    FUN_0041ac40 -->|"call"| FUN_00415230_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0041ac40 -->|"call"| FUN_0040fd10_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0041ac40 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0041ac40 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0041ac40 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0041ac40 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0041ac40 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0041ac40 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0041ac40 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0041ac40 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0041ac40 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0041ac40 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0041ac40 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0041ac40 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0041ac40 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0041ac40 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0041ac40 -->|"call"| FUN_008219f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041b000` | `—` | `0x41b000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00415230` | `—` | `0x415230` | `0x41ac56` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x41ace4` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x41ad03` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x41ad0b` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x41ad1e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x41ad26` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x41ad4f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x41ad57` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x41ad6a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x41ad72` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x41ad93` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x41ad9b` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x41adb3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x41adbb` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x41ade4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x41adec` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x41adff` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x41ae07` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x41ae4d` | No | Yes | FUN_00408258 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x41ae95` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x41aead` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x41aec4` | No | No |  |
| `FUN_0063a690` | `—` | `0x63a690` | `0x41aecf` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41aee5` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x41aef3` | No | No |  |
| `FUN_0041a820` | `—` | `0x41a820` | `0x41af4d` | No | No |  |
| `FUN_0041a990` | `—` | `0x41a990` | `0x41af80` | No | No |  |
| `FUN_0041ab20` | `—` | `0x41ab20` | `0x41afa7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41b02e` | FUN_0041b000 | — | UNCONDITIONAL_CALL | Yes | Yes |
