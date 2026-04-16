# Function: `FUN_00689640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x689640` |
| **Signature** | `undefined FUN_00689640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x689640\n0x689656"]
    BB1["Block 1\n0x68965c\n0x689661"]
    BB2["Block 2\n0x689668\n0x689668"]
    BB3["Block 3\n0x689663\n0x689666"]
    BB4["Block 4\n0x68966b\n0x689670"]
    BB5["Block 5\n0x689677\n0x689677"]
    BB6["Block 6\n0x689672\n0x689675"]
    BB7["Block 7\n0x68967a\n0x6896ad"]
    BB8["Block 8\n0x6896af\n0x6896cb"]
    BB9["Block 9\n0x6896ce\n0x6896f1"]
    BB10["Block 10\n0x6896f8\n0x6896f8"]
    BB11["Block 11\n0x6896f3\n0x6896f6"]
    BB12["Block 12\n0x6896fb\n0x68972f"]
    BB13["Block 13\n0x689732\n0x68974a"]
    BB14["Block 14\n0x68974c\n0x68975a"]
    BB15["Block 15\n0x68975c\n0x68976a"]
    BB16["Block 16\n0x689770\n0x689778"]
    BB17["Block 17\n0x68977a\n0x68977a"]
    BB18["Block 18\n0x68977d\n0x689785"]
    BB19["Block 19\n0x68978c\n0x68978c"]
    BB20["Block 20\n0x689787\n0x68978a"]
    BB21["Block 21\n0x68978f\n0x6897b2"]
    BB22["Block 22\n0x6897bc\n0x6897bc"]
    BB23["Block 23\n0x6897b4\n0x6897ba"]
    BB24["Block 24\n0x6897c0\n0x6897c5"]
    BB25["Block 25\n0x6897cc\n0x6897cc"]
    BB26["Block 26\n0x6897c7\n0x6897ca"]
    BB27["Block 27\n0x6897cf\n0x6897f2"]
    BB28["Block 28\n0x6897f8\n0x689803"]
    BB29["Block 29\n0x689809\n0x689814"]
    BB30["Block 30\n0x68981a\n0x689830"]
    BB31["Block 31\n0x6898ad\n0x6898bb"]
    BB32["Block 32\n0x6898bd\n0x6898c2"]
    BB33["Block 33\n0x6898c9\n0x6898c9"]
    BB34["Block 34\n0x6898c4\n0x6898c7"]
    BB35["Block 35\n0x6898cc\n0x6898f1"]
    BB36["Block 36\n0x6898f3\n0x6898f3"]
    BB37["Block 37\n0x689832\n0x689844"]
    BB38["Block 38\n0x68984a\n0x689861"]
    BB39["Block 39\n0x689867\n0x68986c"]
    BB40["Block 40\n0x689873\n0x689873"]
    BB41["Block 41\n0x68986e\n0x689871"]
    BB42["Block 42\n0x689876\n0x6898a5"]
    BB43["Block 43\n0x6898a7\n0x6898ab"]
    BB44["Block 44\n0x6898f9\n0x689905"]
    BB45["Block 45\n0x689907\n0x68990e"]
    BB46["Block 46\n0x689910\n0x689913"]
    BB47["Block 47\n0x689915\n0x68991e"]
    BB48["Block 48\n0x689920\n0x689923"]
    BB49["Block 49\n0x689925\n0x68992a"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB44
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB44
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB37
    BB31 -->|"branch false"| BB44
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB44
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x689640 | 0x689656 | 0 | 2 |
| 1 | 0x68965c | 0x689661 | 1 | 2 |
| 2 | 0x689668 | 0x689668 | 1 | 1 |
| 3 | 0x689663 | 0x689666 | 1 | 1 |
| 4 | 0x68966b | 0x689670 | 2 | 2 |
| 5 | 0x689677 | 0x689677 | 1 | 1 |
| 6 | 0x689672 | 0x689675 | 1 | 1 |
| 7 | 0x68967a | 0x6896ad | 2 | 2 |
| 8 | 0x6896af | 0x6896cb | 1 | 1 |
| 9 | 0x6896ce | 0x6896f1 | 2 | 2 |
| 10 | 0x6896f8 | 0x6896f8 | 1 | 1 |
| 11 | 0x6896f3 | 0x6896f6 | 1 | 1 |
| 12 | 0x6896fb | 0x68972f | 2 | 1 |
| 13 | 0x689732 | 0x68974a | 2 | 2 |
| 14 | 0x68974c | 0x68975a | 1 | 2 |
| 15 | 0x68975c | 0x68976a | 1 | 2 |
| 16 | 0x689770 | 0x689778 | 3 | 2 |
| 17 | 0x68977a | 0x68977a | 1 | 1 |
| 18 | 0x68977d | 0x689785 | 2 | 2 |
| 19 | 0x68978c | 0x68978c | 1 | 1 |
| 20 | 0x689787 | 0x68978a | 1 | 1 |
| 21 | 0x68978f | 0x6897b2 | 2 | 2 |
| 22 | 0x6897bc | 0x6897bc | 1 | 1 |
| 23 | 0x6897b4 | 0x6897ba | 1 | 1 |
| 24 | 0x6897c0 | 0x6897c5 | 2 | 2 |
| 25 | 0x6897cc | 0x6897cc | 1 | 1 |
| 26 | 0x6897c7 | 0x6897ca | 1 | 1 |
| 27 | 0x6897cf | 0x6897f2 | 2 | 2 |
| 28 | 0x6897f8 | 0x689803 | 1 | 2 |
| 29 | 0x689809 | 0x689814 | 1 | 2 |
| 30 | 0x68981a | 0x689830 | 1 | 2 |
| 31 | 0x6898ad | 0x6898bb | 3 | 2 |
| 32 | 0x6898bd | 0x6898c2 | 1 | 2 |
| 33 | 0x6898c9 | 0x6898c9 | 1 | 1 |
| 34 | 0x6898c4 | 0x6898c7 | 1 | 1 |
| 35 | 0x6898cc | 0x6898f1 | 2 | 2 |
| 36 | 0x6898f3 | 0x6898f3 | 1 | 1 |
| 37 | 0x689832 | 0x689844 | 1 | 2 |
| 38 | 0x68984a | 0x689861 | 1 | 2 |
| 39 | 0x689867 | 0x68986c | 1 | 2 |
| 40 | 0x689873 | 0x689873 | 1 | 1 |
| 41 | 0x68986e | 0x689871 | 1 | 1 |
| 42 | 0x689876 | 0x6898a5 | 2 | 2 |
| 43 | 0x6898a7 | 0x6898ab | 1 | 1 |
| 44 | 0x6898f9 | 0x689905 | 9 | 2 |
| 45 | 0x689907 | 0x68990e | 1 | 2 |
| 46 | 0x689910 | 0x689913 | 1 | 2 |
| 47 | 0x689915 | 0x68991e | 3 | 2 |
| 48 | 0x689920 | 0x689923 | 1 | 2 |
| 49 | 0x689925 | 0x68992a | 1 | 2 |
| 50 | 0x689931 | 0x689931 | 1 | 1 |
| 51 | 0x68992c | 0x68992f | 1 | 1 |
| 52 | 0x689934 | 0x689959 | 2 | 2 |
| 53 | 0x68995b | 0x68996c | 2 | 2 |
| 54 | 0x68996e | 0x689987 | 1 | 2 |
| 55 | 0x689989 | 0x689989 | 1 | 1 |
| 56 | 0x68998f | 0x68999d | 6 | 2 |
| 57 | 0x68999f | 0x6899a8 | 1 | 2 |
| 58 | 0x6899aa | 0x6899b8 | 1 | 2 |
| 59 | 0x6899ba | 0x6899d8 | 1 | 1 |
| 60 | 0x6899de | 0x6899e3 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 3 |
| `cVar9` | local | 2 |
| `fStack_8` | local | 15 |
| `fStack_c` | local | 15 |
| `fVar1` | local | 6 |
| `fVar15` | local | 1 |
| `fVar2` | local | 2 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iVar12` | local | 14 |
| `iVar13` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar11` | local | 16 |
| `pfVar14` | local | 7 |
| `uVar10` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6803a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00689640["FUN_00689640"]
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00689640 -->|"call"| FUN_0059c910_callee
    _rand_callee["_rand"]
    FUN_00689640 -->|"call"| _rand_callee
    None_callee[""]
    FUN_00689640 -->|"call"| None_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00689640 -->|"call"| FUN_005df8f0_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00689640 -->|"call"| FUN_005f7e80_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00689640 -->|"call"| FUN_005f7e80_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_00689640 -->|"call"| FUN_005f69a0_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_00689640 -->|"call"| FUN_00601070_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_00689640 -->|"call"| FUN_00601070_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00689640 -->|"call"| FUN_0040fe60_callee
    FUN_006803a0_callee["FUN_006803a0"]
    FUN_00689640 -->|"call"| FUN_006803a0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00689640 -->|"call"| FUN_005df8f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x68969a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6896af` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6897a3` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6897ab` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x68980a` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x68981b` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x689829` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x68983d` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x689853` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x68987d` | No | No |  |
| `FUN_006803a0` | `—` | `0x6803a0` | `0x68997d` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6899a1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68b277` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b3f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
