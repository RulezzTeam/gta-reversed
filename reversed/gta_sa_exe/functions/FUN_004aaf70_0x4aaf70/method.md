# Function: `FUN_004aaf70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aaf70` |
| **Signature** | `undefined FUN_004aaf70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x4aaf70\n0x4aaf7e"]
    BB1["Block 1\n0x4aaf80\n0x4aaf89"]
    BB2["Block 2\n0x4aaf8c\n0x4aaf8e"]
    BB3["Block 3\n0x4aaf90\n0x4aaf9d"]
    BB4["Block 4\n0x4aafa0\n0x4aafb1"]
    BB5["Block 5\n0x4aafc1\n0x4aafcc"]
    BB6["Block 6\n0x4aafb3\n0x4aafbb"]
    BB7["Block 7\n0x4aafbd\n0x4aafbd"]
    BB8["Block 8\n0x4aafbd\n0x4aafbd"]
    BB9["Block 9\n0x4aafcf\n0x4ab03a"]
    BB10["Block 10\n0x4ab040\n0x4ab049"]
    BB11["Block 11\n0x4ab04b\n0x4ab054"]
    BB12["Block 12\n0x4ab0ce\n0x4ab0d3"]
    BB13["Block 13\n0x4ab0d5\n0x4ab0f4"]
    BB14["Block 14\n0x4ab10a\n0x4ab10e"]
    BB15["Block 15\n0x4ab0f6\n0x4ab108"]
    BB16["Block 16\n0x4ab111\n0x4ab11d"]
    BB17["Block 17\n0x4ab11f\n0x4ab12d"]
    BB18["Block 18\n0x4ab194\n0x4ab19f"]
    BB19["Block 19\n0x4ab1a1\n0x4ab1a3"]
    BB20["Block 20\n0x4ab1b8\n0x4ab1bb"]
    BB21["Block 21\n0x4ab1c5\n0x4ab1c8"]
    BB22["Block 22\n0x4ab1d5\n0x4ab1d8"]
    BB23["Block 23\n0x4ab1ca\n0x4ab1d3"]
    BB24["Block 24\n0x4ab1bd\n0x4ab1c3"]
    BB25["Block 25\n0x4ab1a5\n0x4ab1ab"]
    BB26["Block 26\n0x4ab1dc\n0x4ab1e1"]
    BB27["Block 27\n0x4ab1ad\n0x4ab1b6"]
    BB28["Block 28\n0x4ab12f\n0x4ab13a"]
    BB29["Block 29\n0x4ab13c\n0x4ab13c"]
    BB30["Block 30\n0x4ab140\n0x4ab14e"]
    BB31["Block 31\n0x4ab154\n0x4ab192"]
    BB32["Block 32\n0x4ab1e5\n0x4ab1e9"]
    BB33["Block 33\n0x4ab1eb\n0x4ab1f5"]
    BB34["Block 34\n0x4ab1f9\n0x4ab203"]
    BB35["Block 35\n0x4ab210\n0x4ab22e"]
    BB36["Block 36\n0x4ab056\n0x4ab056"]
    BB37["Block 37\n0x4ab058\n0x4ab05c"]
    BB38["Block 38\n0x4ab05e\n0x4ab06a"]
    BB39["Block 39\n0x4ab06c\n0x4ab079"]
    BB40["Block 40\n0x4ab07b\n0x4ab082"]
    BB41["Block 41\n0x4ab084\n0x4ab086"]
    BB42["Block 42\n0x4ab08b\n0x4ab0a2"]
    BB43["Block 43\n0x4ab0a4\n0x4ab0bb"]
    BB44["Block 44\n0x4ab0c0\n0x4ab0c9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB36
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB36
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB37
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB26
    BB23 -->|"fallthrough"| BB32
    BB24 -->|"fallthrough"| BB32
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB32
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB42
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aaf70 | 0x4aaf7e | 0 | 2 |
| 1 | 0x4aaf80 | 0x4aaf89 | 1 | 0 |
| 2 | 0x4aaf8c | 0x4aaf8e | 1 | 2 |
| 3 | 0x4aaf90 | 0x4aaf9d | 1 | 0 |
| 4 | 0x4aafa0 | 0x4aafb1 | 1 | 2 |
| 5 | 0x4aafc1 | 0x4aafcc | 1 | 1 |
| 6 | 0x4aafb3 | 0x4aafbb | 1 | 1 |
| 7 | 0x4aafbd | 0x4aafbd | 2 | 2 |
| 8 | 0x4aafbd | 0x4aafbd | 1 | 1 |
| 9 | 0x4aafcf | 0x4ab03a | 2 | 2 |
| 10 | 0x4ab040 | 0x4ab049 | 1 | 2 |
| 11 | 0x4ab04b | 0x4ab054 | 1 | 2 |
| 12 | 0x4ab0ce | 0x4ab0d3 | 2 | 2 |
| 13 | 0x4ab0d5 | 0x4ab0f4 | 1 | 2 |
| 14 | 0x4ab10a | 0x4ab10e | 1 | 1 |
| 15 | 0x4ab0f6 | 0x4ab108 | 1 | 1 |
| 16 | 0x4ab111 | 0x4ab11d | 2 | 2 |
| 17 | 0x4ab11f | 0x4ab12d | 1 | 2 |
| 18 | 0x4ab194 | 0x4ab19f | 2 | 2 |
| 19 | 0x4ab1a1 | 0x4ab1a3 | 1 | 2 |
| 20 | 0x4ab1b8 | 0x4ab1bb | 1 | 2 |
| 21 | 0x4ab1c5 | 0x4ab1c8 | 1 | 2 |
| 22 | 0x4ab1d5 | 0x4ab1d8 | 1 | 2 |
| 23 | 0x4ab1ca | 0x4ab1d3 | 1 | 1 |
| 24 | 0x4ab1bd | 0x4ab1c3 | 1 | 1 |
| 25 | 0x4ab1a5 | 0x4ab1ab | 1 | 2 |
| 26 | 0x4ab1dc | 0x4ab1e1 | 2 | 1 |
| 27 | 0x4ab1ad | 0x4ab1b6 | 1 | 1 |
| 28 | 0x4ab12f | 0x4ab13a | 1 | 2 |
| 29 | 0x4ab13c | 0x4ab13c | 1 | 1 |
| 30 | 0x4ab140 | 0x4ab14e | 2 | 2 |
| 31 | 0x4ab154 | 0x4ab192 | 1 | 1 |
| 32 | 0x4ab1e5 | 0x4ab1e9 | 8 | 2 |
| 33 | 0x4ab1eb | 0x4ab1f5 | 1 | 1 |
| 34 | 0x4ab1f9 | 0x4ab203 | 2 | 2 |
| 35 | 0x4ab210 | 0x4ab22e | 2 | 2 |
| 36 | 0x4ab056 | 0x4ab056 | 2 | 1 |
| 37 | 0x4ab058 | 0x4ab05c | 2 | 2 |
| 38 | 0x4ab05e | 0x4ab06a | 1 | 2 |
| 39 | 0x4ab06c | 0x4ab079 | 1 | 2 |
| 40 | 0x4ab07b | 0x4ab082 | 1 | 2 |
| 41 | 0x4ab084 | 0x4ab086 | 1 | 1 |
| 42 | 0x4ab08b | 0x4ab0a2 | 7 | 2 |
| 43 | 0x4ab0a4 | 0x4ab0bb | 1 | 1 |
| 44 | 0x4ab0c0 | 0x4ab0c9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 5 |
| `cVar8` | local | 3 |
| `fStack_4` | local | 15 |
| `fStack_8` | local | 15 |
| `fStack_c` | local | 15 |
| `fVar1` | local | 2 |
| `fVar11` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 6 |
| `iVar6` | local | 1 |
| `iVar7` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `puVar10` | local | 3 |
| `puVar5` | local | 1 |
| `puVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4a9440, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (ram, 0x4a9460, 8) |
| call_arg | callee: (ram, 0x7edac0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aaf30, 8) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aac90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa390, 8) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004aaf70["FUN_004aaf70"]
    FUN_004a9a80_caller["FUN_004a9a80"]
    FUN_004a9a80_caller --> FUN_004aaf70
    FUN_004a9440_callee["FUN_004a9440"]
    FUN_004aaf70 -->|"call"| FUN_004a9440_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_004aaf70 -->|"call"| FUN_007f18b0_callee
    FUN_004a9460_callee["FUN_004a9460"]
    FUN_004aaf70 -->|"call"| FUN_004a9460_callee
    FUN_007edac0_callee["FUN_007edac0"]
    FUN_004aaf70 -->|"call"| FUN_007edac0_callee
    FUN_004aaf30_callee["FUN_004aaf30"]
    FUN_004aaf70 -->|"call"| FUN_004aaf30_callee
    FUN_004aa2f0_callee["FUN_004aa2f0"]
    FUN_004aaf70 -->|"call"| FUN_004aa2f0_callee
    FUN_004aac90_callee["FUN_004aac90"]
    FUN_004aaf70 -->|"call"| FUN_004aac90_callee
    _rand_callee["_rand"]
    FUN_004aaf70 -->|"call"| _rand_callee
    FUN_004aa390_callee["FUN_004aa390"]
    FUN_004aaf70 -->|"call"| FUN_004aa390_callee
    FUN_004aa390_callee["FUN_004aa390"]
    FUN_004aaf70 -->|"call"| FUN_004aa390_callee
    None_callee[""]
    FUN_004aaf70 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a9a80` | `—` | `0x4a9a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9440` | `—` | `0x4a9440` | `0x4aafa5` | No | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x4aafc7` | No | No |  |
| `FUN_004a9460` | `—` | `0x4a9460` | `0x4aafe9` | No | No |  |
| `FUN_007edac0` | `—` | `0x7edac0` | `0x4ab00f` | No | No |  |
| `FUN_004aaf30` | `—` | `0x4aaf30` | `0x4ab04d` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x4ab086` | No | No |  |
| `FUN_004aac90` | `—` | `0x4aac90` | `0x4ab0bb` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4ab161` | No | No |  |
| `FUN_004aa390` | `—` | `0x4aa390` | `0x4ab1ad` | No | No |  |
| `FUN_004aa390` | `—` | `0x4aa390` | `0x4ab1dc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab221` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9ac2` | FUN_004a9a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
