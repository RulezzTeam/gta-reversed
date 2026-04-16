# Function: `FUN_00456f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x456f20` |
| **Signature** | `undefined FUN_00456f20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 110 | **Edges:** 170

```mermaid
flowchart TD
    BB0["Block 0\n0x456f20\n0x456f29"]
    BB1["Block 1\n0x456f2b\n0x456f2e"]
    BB2["Block 2\n0x456f30\n0x456f36"]
    BB3["Block 3\n0x456f3e\n0x456f43"]
    BB4["Block 4\n0x456f48\n0x456f4b"]
    BB5["Block 5\n0x456f5a\n0x456f5c"]
    BB6["Block 6\n0x456f4d\n0x456f56"]
    BB7["Block 7\n0x456f62\n0x456f69"]
    BB8["Block 8\n0x456f70\n0x456f74"]
    BB9["Block 9\n0x456f76\n0x456f79"]
    BB10["Block 10\n0x456fcb\n0x456fcc"]
    BB11["Block 11\n0x456f7b\n0x456f7f"]
    BB12["Block 12\n0x456fce\n0x456fd1"]
    BB13["Block 13\n0x456f81\n0x456f85"]
    BB14["Block 14\n0x456fd3\n0x456fd6"]
    BB15["Block 15\n0x456f87\n0x456f8b"]
    BB16["Block 16\n0x456fd8\n0x456fdb"]
    BB17["Block 17\n0x456f8d\n0x456f94"]
    BB18["Block 18\n0x456fdd\n0x456fe0"]
    BB19["Block 19\n0x456f96\n0x456f9d"]
    BB20["Block 20\n0x456fe2\n0x456fe5"]
    BB21["Block 21\n0x456f9f\n0x456fa6"]
    BB22["Block 22\n0x456fe7\n0x456fea"]
    BB23["Block 23\n0x456fa8\n0x456faf"]
    BB24["Block 24\n0x456fec\n0x456fef"]
    BB25["Block 25\n0x456fb1\n0x456fb8"]
    BB26["Block 26\n0x456ff1\n0x456ff1"]
    BB27["Block 27\n0x456ff4\n0x456ffa"]
    BB28["Block 28\n0x456fba\n0x456fc7"]
    BB29["Block 29\n0x457000\n0x457002"]
    BB30["Block 30\n0x457007\n0x45700b"]
    BB31["Block 31\n0x45700d\n0x457010"]
    BB32["Block 32\n0x457062\n0x457063"]
    BB33["Block 33\n0x457012\n0x457016"]
    BB34["Block 34\n0x457065\n0x457068"]
    BB35["Block 35\n0x457018\n0x45701c"]
    BB36["Block 36\n0x45706a\n0x45706d"]
    BB37["Block 37\n0x45701e\n0x457022"]
    BB38["Block 38\n0x45706f\n0x457072"]
    BB39["Block 39\n0x457024\n0x45702b"]
    BB40["Block 40\n0x457074\n0x457077"]
    BB41["Block 41\n0x45702d\n0x457034"]
    BB42["Block 42\n0x457079\n0x45707c"]
    BB43["Block 43\n0x457036\n0x45703d"]
    BB44["Block 44\n0x45707e\n0x457081"]
    BB45["Block 45\n0x45703f\n0x457046"]
    BB46["Block 46\n0x457083\n0x457086"]
    BB47["Block 47\n0x457048\n0x45704f"]
    BB48["Block 48\n0x457088\n0x457088"]
    BB49["Block 49\n0x45708b\n0x457091"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB27
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB27
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB27
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB27
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB27
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB27
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB27
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB8
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB49
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB49
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB49
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB49
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB49
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB49
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB49
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB49
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 60 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x456f20 | 0x456f29 | 0 | 2 |
| 1 | 0x456f2b | 0x456f2e | 1 | 2 |
| 2 | 0x456f30 | 0x456f36 | 1 | 2 |
| 3 | 0x456f3e | 0x456f43 | 3 | 1 |
| 4 | 0x456f48 | 0x456f4b | 2 | 2 |
| 5 | 0x456f5a | 0x456f5c | 1 | 2 |
| 6 | 0x456f4d | 0x456f56 | 1 | 2 |
| 7 | 0x456f62 | 0x456f69 | 3 | 1 |
| 8 | 0x456f70 | 0x456f74 | 2 | 2 |
| 9 | 0x456f76 | 0x456f79 | 1 | 2 |
| 10 | 0x456fcb | 0x456fcc | 1 | 1 |
| 11 | 0x456f7b | 0x456f7f | 1 | 2 |
| 12 | 0x456fce | 0x456fd1 | 1 | 1 |
| 13 | 0x456f81 | 0x456f85 | 1 | 2 |
| 14 | 0x456fd3 | 0x456fd6 | 1 | 1 |
| 15 | 0x456f87 | 0x456f8b | 1 | 2 |
| 16 | 0x456fd8 | 0x456fdb | 1 | 1 |
| 17 | 0x456f8d | 0x456f94 | 1 | 2 |
| 18 | 0x456fdd | 0x456fe0 | 1 | 1 |
| 19 | 0x456f96 | 0x456f9d | 1 | 2 |
| 20 | 0x456fe2 | 0x456fe5 | 1 | 1 |
| 21 | 0x456f9f | 0x456fa6 | 1 | 2 |
| 22 | 0x456fe7 | 0x456fea | 1 | 1 |
| 23 | 0x456fa8 | 0x456faf | 1 | 2 |
| 24 | 0x456fec | 0x456fef | 1 | 1 |
| 25 | 0x456fb1 | 0x456fb8 | 1 | 2 |
| 26 | 0x456ff1 | 0x456ff1 | 1 | 1 |
| 27 | 0x456ff4 | 0x456ffa | 10 | 2 |
| 28 | 0x456fba | 0x456fc7 | 1 | 2 |
| 29 | 0x457000 | 0x457002 | 2 | 1 |
| 30 | 0x457007 | 0x45700b | 2 | 2 |
| 31 | 0x45700d | 0x457010 | 1 | 2 |
| 32 | 0x457062 | 0x457063 | 1 | 1 |
| 33 | 0x457012 | 0x457016 | 1 | 2 |
| 34 | 0x457065 | 0x457068 | 1 | 1 |
| 35 | 0x457018 | 0x45701c | 1 | 2 |
| 36 | 0x45706a | 0x45706d | 1 | 1 |
| 37 | 0x45701e | 0x457022 | 1 | 2 |
| 38 | 0x45706f | 0x457072 | 1 | 1 |
| 39 | 0x457024 | 0x45702b | 1 | 2 |
| 40 | 0x457074 | 0x457077 | 1 | 1 |
| 41 | 0x45702d | 0x457034 | 1 | 2 |
| 42 | 0x457079 | 0x45707c | 1 | 1 |
| 43 | 0x457036 | 0x45703d | 1 | 2 |
| 44 | 0x45707e | 0x457081 | 1 | 1 |
| 45 | 0x45703f | 0x457046 | 1 | 2 |
| 46 | 0x457083 | 0x457086 | 1 | 1 |
| 47 | 0x457048 | 0x45704f | 1 | 2 |
| 48 | 0x457088 | 0x457088 | 1 | 1 |
| 49 | 0x45708b | 0x457091 | 10 | 2 |
| 50 | 0x457051 | 0x45705e | 1 | 2 |
| 51 | 0x457097 | 0x45709e | 2 | 1 |
| 52 | 0x4570a0 | 0x4570a6 | 2 | 2 |
| 53 | 0x4570ac | 0x4570af | 1 | 2 |
| 54 | 0x4570b5 | 0x4570ba | 1 | 2 |
| 55 | 0x4570c0 | 0x4570c3 | 1 | 2 |
| 56 | 0x457165 | 0x457166 | 2 | 1 |
| 57 | 0x4570c9 | 0x4570cf | 1 | 2 |
| 58 | 0x4570d5 | 0x4570d8 | 1 | 2 |
| 59 | 0x457168 | 0x45716b | 2 | 1 |
| 60 | 0x4570de | 0x4570e4 | 1 | 2 |
| 61 | 0x4570ea | 0x4570ed | 1 | 2 |
| 62 | 0x45716d | 0x457170 | 2 | 1 |
| 63 | 0x4570ef | 0x4570f5 | 1 | 2 |
| 64 | 0x4570f7 | 0x4570fa | 1 | 2 |
| 65 | 0x457172 | 0x457175 | 2 | 1 |
| 66 | 0x4570fc | 0x457105 | 1 | 2 |
| 67 | 0x457107 | 0x45710a | 1 | 2 |
| 68 | 0x457177 | 0x45717a | 2 | 1 |
| 69 | 0x45710c | 0x457115 | 1 | 2 |
| 70 | 0x457117 | 0x45711a | 1 | 2 |
| 71 | 0x45717c | 0x45717f | 2 | 1 |
| 72 | 0x45711c | 0x457125 | 1 | 2 |
| 73 | 0x457127 | 0x45712a | 1 | 2 |
| 74 | 0x457181 | 0x457184 | 2 | 1 |
| 75 | 0x45712c | 0x457135 | 1 | 2 |
| 76 | 0x457137 | 0x45713a | 1 | 2 |
| 77 | 0x457186 | 0x457189 | 2 | 1 |
| 78 | 0x45713c | 0x457145 | 1 | 2 |
| 79 | 0x457147 | 0x45714a | 1 | 2 |
| 80 | 0x45718b | 0x45718b | 2 | 1 |
| 81 | 0x45714c | 0x457159 | 1 | 2 |
| 82 | 0x45715f | 0x457164 | 1 | 0 |
| 83 | 0x45718e | 0x457194 | 11 | 2 |
| 84 | 0x4571d9 | 0x4571de | 1 | 0 |
| 85 | 0x45719a | 0x4571aa | 2 | 2 |
| 86 | 0x4571ac | 0x4571ba | 1 | 2 |
| 87 | 0x4571bc | 0x4571c0 | 1 | 1 |
| 88 | 0x4571c2 | 0x4571ca | 2 | 1 |
| 89 | 0x4571d1 | 0x4571d7 | 3 | 2 |
| 90 | 0x4571d9 | 0x4571de | 1 | 0 |
| 91 | 0x4571df | 0x457232 | 2 | 2 |
| 92 | 0x45723c | 0x45723f | 1 | 2 |
| 93 | 0x457249 | 0x45724c | 1 | 2 |
| 94 | 0x457256 | 0x457259 | 1 | 2 |
| 95 | 0x45725b | 0x45725e | 1 | 2 |
| 96 | 0x457260 | 0x45726d | 2 | 1 |
| 97 | 0x457273 | 0x457276 | 2 | 2 |
| 98 | 0x457278 | 0x45727b | 1 | 2 |
| 99 | 0x45727d | 0x457284 | 2 | 1 |
| 100 | 0x45724e | 0x457254 | 1 | 1 |
| 101 | 0x457241 | 0x457247 | 1 | 1 |
| 102 | 0x457234 | 0x45723a | 1 | 1 |
| 103 | 0x45728a | 0x45728a | 4 | 1 |
| 104 | 0x457290 | 0x457326 | 2 | 2 |
| 105 | 0x457328 | 0x457337 | 1 | 2 |
| 106 | 0x457339 | 0x45733f | 1 | 1 |
| 107 | 0x457342 | 0x457351 | 3 | 2 |
| 108 | 0x457366 | 0x45737d | 1 | 0 |
| 109 | 0x457353 | 0x457365 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 2 |
| `cVar2` | local | 2 |
| `iVar8` | local | 6 |
| `iVar9` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `pcVar5` | local | 12 |
| `piVar1` | local | 1 |
| `uVar3` | local | 3 |
| `uVar4` | local | 1 |
| `uVar7` | local | 45 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000207, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000020b, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x455500, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x454c70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4567e0, 8) |
| call_arg | callee: (ram, 0x563220, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00456f20["FUN_00456f20"]
    FUN_00458970_caller["FUN_00458970"]
    FUN_00458970_caller --> FUN_00456f20
    FUN_0156df10_caller["FUN_0156df10"]
    FUN_0156df10_caller --> FUN_00456f20
    FUN_0067b660_caller["FUN_0067b660"]
    FUN_0067b660_caller --> FUN_00456f20
    FUN_005b47b0_caller["FUN_005b47b0"]
    FUN_005b47b0_caller --> FUN_00456f20
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_00456f20
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_00456f20
    FUN_00591f90_caller["FUN_00591f90"]
    FUN_00591f90_caller --> FUN_00456f20
    FUN_00563280_callee["FUN_00563280"]
    FUN_00456f20 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00456f20 --->|"indirect"| None_callee
    thunk_FUN_0156ec50_callee["thunk_FUN_0156ec50"]
    FUN_00456f20 -->|"call"| thunk_FUN_0156ec50_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00456f20 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00456f20 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00456f20 -->|"call"| FUN_00821b40_callee
    FUN_00454c70_callee["FUN_00454c70"]
    FUN_00456f20 -->|"call"| FUN_00454c70_callee
    FUN_004567e0_callee["FUN_004567e0"]
    FUN_00456f20 -->|"call"| FUN_004567e0_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_00456f20 -->|"call"| FUN_00563220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00458970` | `—` | `0x458970` |
| `FUN_0156df10` | `—` | `0x156df10` |
| `FUN_0067b660` | `—` | `0x67b660` |
| `FUN_005b47b0` | `—` | `0x5b47b0` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_00591f90` | `—` | `0x591f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x4571ad` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4571c0` | Yes | No |  |
| `thunk_FUN_0156ec50` | `—` | `0x455500` | `0x4572a1` | No | Yes | FUN_0156ec50 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4572c8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4572db` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4572ee` | No | No |  |
| `FUN_00454c70` | `—` | `0x454c70` | `0x4572f9` | No | No |  |
| `FUN_004567e0` | `—` | `0x4567e0` | `0x45732d` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x45733a` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x458a58` | FUN_00458970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b49c6` | FUN_005b47b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592103` | FUN_00591f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156df52` | FUN_0156df10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445afd` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b6de` | FUN_0067b660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ceb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477983` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e636` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480658` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b243` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481744` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445098` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
