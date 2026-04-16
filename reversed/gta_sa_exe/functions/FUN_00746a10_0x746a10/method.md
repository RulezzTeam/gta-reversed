# Function: `FUN_00746a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746a10` |
| **Signature** | `undefined FUN_00746a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x746a10\n0x746a1f"]
    BB1["Block 1\n0x746a2c\n0x746a2f"]
    BB2["Block 2\n0x746a31\n0x746a37"]
    BB3["Block 3\n0x746a21\n0x746a2a"]
    BB4["Block 4\n0x746a3a\n0x746a3e"]
    BB5["Block 5\n0x746a44\n0x746a4c"]
    BB6["Block 6\n0x746a4e\n0x746a5b"]
    BB7["Block 7\n0x746a5b\n0x746a5b"]
    BB8["Block 8\n0x746a60\n0x746a6d"]
    BB9["Block 9\n0x746a6f\n0x746a71"]
    BB10["Block 10\n0x746d70\n0x746d77"]
    BB11["Block 11\n0x746a77\n0x746a81"]
    BB12["Block 12\n0x746d70\n0x746d77"]
    BB13["Block 13\n0x746a87\n0x746a9b"]
    BB14["Block 14\n0x746d70\n0x746d77"]
    BB15["Block 15\n0x746aa1\n0x746ab4"]
    BB16["Block 16\n0x746ad5\n0x746ad5"]
    BB17["Block 17\n0x746ada\n0x746ada"]
    BB18["Block 18\n0x746ada\n0x746ada"]
    BB19["Block 19\n0x746adc\n0x746ae5"]
    BB20["Block 20\n0x746aea\n0x746aea"]
    BB21["Block 21\n0x746aea\n0x746aea"]
    BB22["Block 22\n0x746ab6\n0x746ab6"]
    BB23["Block 23\n0x746aba\n0x746aba"]
    BB24["Block 24\n0x746aba\n0x746aba"]
    BB25["Block 25\n0x746abc\n0x746ac5"]
    BB26["Block 26\n0x746aca\n0x746aca"]
    BB27["Block 27\n0x746aca\n0x746aca"]
    BB28["Block 28\n0x746acc\n0x746ad3"]
    BB29["Block 29\n0x746aec\n0x746b02"]
    BB30["Block 30\n0x746b08\n0x746b30"]
    BB31["Block 31\n0x746b32\n0x746b3c"]
    BB32["Block 32\n0x746b3e\n0x746b3e"]
    BB33["Block 33\n0x746b44\n0x746b62"]
    BB34["Block 34\n0x746b68\n0x746b7a"]
    BB35["Block 35\n0x746b7c\n0x746b84"]
    BB36["Block 36\n0x746b86\n0x746ba0"]
    BB37["Block 37\n0x746ba6\n0x746c09"]
    BB38["Block 38\n0x746c0b\n0x746c12"]
    BB39["Block 39\n0x746c14\n0x746c1c"]
    BB40["Block 40\n0x746c22\n0x746c35"]
    BB41["Block 41\n0x746c45\n0x746c4a"]
    BB42["Block 42\n0x746c37\n0x746c43"]
    BB43["Block 43\n0x746c51\n0x746c64"]
    BB44["Block 44\n0x746c66\n0x746c6d"]
    BB45["Block 45\n0x746c6f\n0x746c77"]
    BB46["Block 46\n0x746c7d\n0x746c90"]
    BB47["Block 47\n0x746ca0\n0x746ca5"]
    BB48["Block 48\n0x746c92\n0x746c9e"]
    BB49["Block 49\n0x746cac\n0x746cbf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB22
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB21
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB24
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x746a10 | 0x746a1f | 0 | 2 |
| 1 | 0x746a2c | 0x746a2f | 1 | 2 |
| 2 | 0x746a31 | 0x746a37 | 1 | 1 |
| 3 | 0x746a21 | 0x746a2a | 1 | 1 |
| 4 | 0x746a3a | 0x746a3e | 3 | 2 |
| 5 | 0x746a44 | 0x746a4c | 1 | 2 |
| 6 | 0x746a4e | 0x746a5b | 1 | 1 |
| 7 | 0x746a5b | 0x746a5b | 2 | 2 |
| 8 | 0x746a60 | 0x746a6d | 1 | 1 |
| 9 | 0x746a6f | 0x746a71 | 1 | 2 |
| 10 | 0x746d70 | 0x746d77 | 1 | 0 |
| 11 | 0x746a77 | 0x746a81 | 1 | 2 |
| 12 | 0x746d70 | 0x746d77 | 1 | 0 |
| 13 | 0x746a87 | 0x746a9b | 2 | 2 |
| 14 | 0x746d70 | 0x746d77 | 1 | 0 |
| 15 | 0x746aa1 | 0x746ab4 | 1 | 2 |
| 16 | 0x746ad5 | 0x746ad5 | 1 | 1 |
| 17 | 0x746ada | 0x746ada | 2 | 2 |
| 18 | 0x746ada | 0x746ada | 1 | 1 |
| 19 | 0x746adc | 0x746ae5 | 1 | 1 |
| 20 | 0x746aea | 0x746aea | 2 | 2 |
| 21 | 0x746aea | 0x746aea | 1 | 1 |
| 22 | 0x746ab6 | 0x746ab6 | 1 | 1 |
| 23 | 0x746aba | 0x746aba | 2 | 2 |
| 24 | 0x746aba | 0x746aba | 1 | 1 |
| 25 | 0x746abc | 0x746ac5 | 1 | 1 |
| 26 | 0x746aca | 0x746aca | 2 | 2 |
| 27 | 0x746aca | 0x746aca | 1 | 1 |
| 28 | 0x746acc | 0x746ad3 | 1 | 1 |
| 29 | 0x746aec | 0x746b02 | 2 | 2 |
| 30 | 0x746b08 | 0x746b30 | 1 | 2 |
| 31 | 0x746b32 | 0x746b3c | 1 | 2 |
| 32 | 0x746b3e | 0x746b3e | 1 | 1 |
| 33 | 0x746b44 | 0x746b62 | 2 | 1 |
| 34 | 0x746b68 | 0x746b7a | 2 | 2 |
| 35 | 0x746b7c | 0x746b84 | 1 | 2 |
| 36 | 0x746b86 | 0x746ba0 | 1 | 1 |
| 37 | 0x746ba6 | 0x746c09 | 4 | 2 |
| 38 | 0x746c0b | 0x746c12 | 1 | 2 |
| 39 | 0x746c14 | 0x746c1c | 1 | 1 |
| 40 | 0x746c22 | 0x746c35 | 2 | 2 |
| 41 | 0x746c45 | 0x746c4a | 1 | 1 |
| 42 | 0x746c37 | 0x746c43 | 1 | 1 |
| 43 | 0x746c51 | 0x746c64 | 3 | 2 |
| 44 | 0x746c66 | 0x746c6d | 1 | 2 |
| 45 | 0x746c6f | 0x746c77 | 1 | 1 |
| 46 | 0x746c7d | 0x746c90 | 2 | 2 |
| 47 | 0x746ca0 | 0x746ca5 | 1 | 1 |
| 48 | 0x746c92 | 0x746c9e | 1 | 1 |
| 49 | 0x746cac | 0x746cbf | 3 | 2 |
| 50 | 0x746cc1 | 0x746cc8 | 1 | 2 |
| 51 | 0x746cca | 0x746cd2 | 1 | 1 |
| 52 | 0x746cd8 | 0x746ceb | 2 | 2 |
| 53 | 0x746cfb | 0x746d00 | 1 | 1 |
| 54 | 0x746ced | 0x746cf9 | 1 | 1 |
| 55 | 0x746d07 | 0x746d1a | 3 | 2 |
| 56 | 0x746d1c | 0x746d23 | 1 | 2 |
| 57 | 0x746d25 | 0x746d2d | 1 | 1 |
| 58 | 0x746d33 | 0x746d46 | 2 | 2 |
| 59 | 0x746d48 | 0x746d5f | 1 | 0 |
| 60 | 0x746d60 | 0x746d65 | 1 | 1 |
| 61 | 0x746d6e | 0x746d77 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apiStack_120` | local | 24 |
| `auStack_c` | local | 25 |
| `fVar7` | local | 5 |
| `fVar8` | local | 1 |
| `iStack_100` | local | 9 |
| `iStack_10c` | local | 9 |
| `iVar2` | local | 18 |
| `param_1` | param | 1 |
| `piVar3` | local | 4 |
| `ppiVar5` | local | 9 |
| `puVar4` | local | 12 |
| `puVar6` | local | 3 |
| `uVar1` | local | 8 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x6195a0, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x6195a0, 8) |
| call_arg | callee: (ram, 0x6195a0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00746a10["FUN_00746a10"]
    FUN_00541dd7_caller["FUN_00541dd7"]
    FUN_00541dd7_caller --> FUN_00746a10
    None_callee[""]
    FUN_00746a10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746a10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746a10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746a10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746a10 --->|"indirect"| None_callee
    FUN_006195a0_callee["FUN_006195a0"]
    FUN_00746a10 -->|"call"| FUN_006195a0_callee
    None_callee[""]
    FUN_00746a10 -->|"call"| None_callee
    None_callee[""]
    FUN_00746a10 -->|"call"| None_callee
    FUN_006195a0_callee["FUN_006195a0"]
    FUN_00746a10 -->|"call"| FUN_006195a0_callee
    FUN_006195a0_callee["FUN_006195a0"]
    FUN_00746a10 -->|"call"| FUN_006195a0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00746a10 -->|"call"| FUN_0053fb70_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00746a10 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00746a10 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00746a10 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00746a10 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00746a10 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00746a10 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00541dd7` | `—` | `0x541dd7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746a47` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746a53` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746a65` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746a7c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746a96` | Yes | No |  |
| `FUN_006195a0` | `—` | `0x6195a0` | `0x746af6` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x746b52` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x746b5a` | No | No |  |
| `FUN_006195a0` | `—` | `0x6195a0` | `0x746bc3` | No | No |  |
| `FUN_006195a0` | `—` | `0x6195a0` | `0x746bd2` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x746bec` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x746c37` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x746c45` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x746c92` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x746ca0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x746ced` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x746cfb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x746d48` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x746d60` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x541dde` | FUN_00541dd7 | — | UNCONDITIONAL_CALL | Yes | Yes |
