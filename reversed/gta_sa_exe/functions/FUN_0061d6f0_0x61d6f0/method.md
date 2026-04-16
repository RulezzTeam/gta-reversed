# Function: `FUN_0061d6f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61d6f0` |
| **Signature** | `undefined FUN_0061d6f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x61d6f0\n0x61d6fd"]
    BB1["Block 1\n0x61d6ff\n0x61d703"]
    BB2["Block 2\n0x61d706\n0x61d758"]
    BB3["Block 3\n0x61d75e\n0x61d767"]
    BB4["Block 4\n0x61d8bb\n0x61d8c1"]
    BB5["Block 5\n0x61d76d\n0x61d787"]
    BB6["Block 6\n0x61d789\n0x61d78e"]
    BB7["Block 7\n0x61d795\n0x61d795"]
    BB8["Block 8\n0x61d790\n0x61d793"]
    BB9["Block 9\n0x61d798\n0x61d7aa"]
    BB10["Block 10\n0x61d7ac\n0x61d7b9"]
    BB11["Block 11\n0x61d7bf\n0x61d7c9"]
    BB12["Block 12\n0x61d7cd\n0x61d7e2"]
    BB13["Block 13\n0x61d7e4\n0x61d7f0"]
    BB14["Block 14\n0x61d7f2\n0x61d7f7"]
    BB15["Block 15\n0x61d7f9\n0x61d809"]
    BB16["Block 16\n0x61d80f\n0x61d81f"]
    BB17["Block 17\n0x61d821\n0x61d821"]
    BB18["Block 18\n0x61d824\n0x61d82c"]
    BB19["Block 19\n0x61d833\n0x61d833"]
    BB20["Block 20\n0x61d82e\n0x61d831"]
    BB21["Block 21\n0x61d836\n0x61d862"]
    BB22["Block 22\n0x61d864\n0x61d873"]
    BB23["Block 23\n0x61d875\n0x61d875"]
    BB24["Block 24\n0x61d878\n0x61d880"]
    BB25["Block 25\n0x61d887\n0x61d887"]
    BB26["Block 26\n0x61d882\n0x61d885"]
    BB27["Block 27\n0x61d88a\n0x61d8ae"]
    BB28["Block 28\n0x61d8c3\n0x61d8c5"]
    BB29["Block 29\n0x61d8cb\n0x61d8d4"]
    BB30["Block 30\n0x61d8da\n0x61d8ff"]
    BB31["Block 31\n0x61d901\n0x61d907"]
    BB32["Block 32\n0x61d90d\n0x61d924"]
    BB33["Block 33\n0x61d926\n0x61d92b"]
    BB34["Block 34\n0x61d932\n0x61d932"]
    BB35["Block 35\n0x61d92d\n0x61d930"]
    BB36["Block 36\n0x61d935\n0x61d947"]
    BB37["Block 37\n0x61d94d\n0x61d955"]
    BB38["Block 38\n0x61d957\n0x61d957"]
    BB39["Block 39\n0x61d95a\n0x61d962"]
    BB40["Block 40\n0x61d964\n0x61d964"]
    BB41["Block 41\n0x61d967\n0x61d9a1"]
    BB42["Block 42\n0x61d9a7\n0x61d9c6"]
    BB43["Block 43\n0x61d9cc\n0x61d9f1"]
    BB44["Block 44\n0x61d9fb\n0x61da06"]
    BB45["Block 45\n0x61da08\n0x61da08"]
    BB46["Block 46\n0x61d9f3\n0x61d9f9"]
    BB47["Block 47\n0x61da0e\n0x61da19"]
    BB48["Block 48\n0x61da1b\n0x61da1b"]
    BB49["Block 49\n0x61da21\n0x61da2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB29
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB28
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB28
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61d6f0 | 0x61d6fd | 0 | 2 |
| 1 | 0x61d6ff | 0x61d703 | 1 | 0 |
| 2 | 0x61d706 | 0x61d758 | 1 | 2 |
| 3 | 0x61d75e | 0x61d767 | 1 | 2 |
| 4 | 0x61d8bb | 0x61d8c1 | 1 | 2 |
| 5 | 0x61d76d | 0x61d787 | 1 | 2 |
| 6 | 0x61d789 | 0x61d78e | 1 | 2 |
| 7 | 0x61d795 | 0x61d795 | 1 | 1 |
| 8 | 0x61d790 | 0x61d793 | 1 | 1 |
| 9 | 0x61d798 | 0x61d7aa | 2 | 2 |
| 10 | 0x61d7ac | 0x61d7b9 | 1 | 2 |
| 11 | 0x61d7bf | 0x61d7c9 | 1 | 1 |
| 12 | 0x61d7cd | 0x61d7e2 | 3 | 2 |
| 13 | 0x61d7e4 | 0x61d7f0 | 1 | 2 |
| 14 | 0x61d7f2 | 0x61d7f7 | 1 | 2 |
| 15 | 0x61d7f9 | 0x61d809 | 1 | 2 |
| 16 | 0x61d80f | 0x61d81f | 4 | 2 |
| 17 | 0x61d821 | 0x61d821 | 1 | 1 |
| 18 | 0x61d824 | 0x61d82c | 2 | 2 |
| 19 | 0x61d833 | 0x61d833 | 1 | 1 |
| 20 | 0x61d82e | 0x61d831 | 1 | 1 |
| 21 | 0x61d836 | 0x61d862 | 2 | 2 |
| 22 | 0x61d864 | 0x61d873 | 1 | 2 |
| 23 | 0x61d875 | 0x61d875 | 1 | 1 |
| 24 | 0x61d878 | 0x61d880 | 2 | 2 |
| 25 | 0x61d887 | 0x61d887 | 1 | 1 |
| 26 | 0x61d882 | 0x61d885 | 1 | 1 |
| 27 | 0x61d88a | 0x61d8ae | 2 | 2 |
| 28 | 0x61d8c3 | 0x61d8c5 | 4 | 2 |
| 29 | 0x61d8cb | 0x61d8d4 | 2 | 2 |
| 30 | 0x61d8da | 0x61d8ff | 1 | 1 |
| 31 | 0x61d901 | 0x61d907 | 2 | 2 |
| 32 | 0x61d90d | 0x61d924 | 1 | 2 |
| 33 | 0x61d926 | 0x61d92b | 1 | 2 |
| 34 | 0x61d932 | 0x61d932 | 1 | 1 |
| 35 | 0x61d92d | 0x61d930 | 1 | 1 |
| 36 | 0x61d935 | 0x61d947 | 2 | 2 |
| 37 | 0x61d94d | 0x61d955 | 2 | 2 |
| 38 | 0x61d957 | 0x61d957 | 1 | 1 |
| 39 | 0x61d95a | 0x61d962 | 2 | 2 |
| 40 | 0x61d964 | 0x61d964 | 1 | 1 |
| 41 | 0x61d967 | 0x61d9a1 | 2 | 2 |
| 42 | 0x61d9a7 | 0x61d9c6 | 1 | 2 |
| 43 | 0x61d9cc | 0x61d9f1 | 1 | 2 |
| 44 | 0x61d9fb | 0x61da06 | 1 | 2 |
| 45 | 0x61da08 | 0x61da08 | 1 | 1 |
| 46 | 0x61d9f3 | 0x61d9f9 | 1 | 1 |
| 47 | 0x61da0e | 0x61da19 | 3 | 2 |
| 48 | 0x61da1b | 0x61da1b | 1 | 1 |
| 49 | 0x61da21 | 0x61da2c | 2 | 2 |
| 50 | 0x61da2e | 0x61da34 | 1 | 2 |
| 51 | 0x61da36 | 0x61da47 | 1 | 2 |
| 52 | 0x61da49 | 0x61da5a | 1 | 2 |
| 53 | 0x61da5c | 0x61da65 | 2 | 2 |
| 54 | 0x61da67 | 0x61da77 | 3 | 1 |
| 55 | 0x61da7b | 0x61da7f | 7 | 2 |
| 56 | 0x61da85 | 0x61da8c | 1 | 2 |
| 57 | 0x61da8e | 0x61daa0 | 1 | 0 |
| 58 | 0x61daa3 | 0x61daab | 1 | 2 |
| 59 | 0x61daad | 0x61dab6 | 1 | 2 |
| 60 | 0x61dab8 | 0x61dac0 | 1 | 2 |
| 61 | 0x61d8b0 | 0x61d8b8 | 3 | 0 |
| 62 | 0x61dac6 | 0x61dace | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 1 |
| `extraout_var` | local | 1 |
| `fStack_14` | local | 18 |
| `fStack_18` | local | 18 |
| `fStack_1c` | local | 7 |
| `fStack_20` | local | 7 |
| `fStack_2c` | local | 5 |
| `fStack_4` | local | 16 |
| `fVar1` | local | 9 |
| `fVar16` | local | 2 |
| `fVar17` | local | 2 |
| `fVar2` | local | 1 |
| `fVar4` | local | 1 |
| `iVar10` | local | 7 |
| `iVar12` | local | 3 |
| `iVar14` | local | 4 |
| `iVar5` | local | 1 |
| `iVar8` | local | 11 |
| `in_ECX` | local | 1 |
| `param_1` | param | 8 |
| `pfVar13` | local | 6 |
| `pfVar15` | local | 6 |
| `pfVar3` | local | 1 |
| `piVar9` | local | 1 |
| `uStack_8` | local | 16 |
| `uStack_c` | local | 16 |
| `uVar11` | local | 2 |
| `uVar7` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56d270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061d6f0["FUN_0061d6f0"]
    FUN_00624a40_caller["FUN_00624a40"]
    FUN_00624a40_caller --> FUN_0061d6f0
    FUN_00624726_caller["FUN_00624726"]
    FUN_00624726_caller --> FUN_0061d6f0
    FUN_0056d270_callee["FUN_0056d270"]
    FUN_0061d6f0 -->|"call"| FUN_0056d270_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_0061d6f0 -->|"call"| FUN_005e4280_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_0061d6f0 -->|"call"| FUN_005e0170_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_0061d6f0 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_0061d6f0 --->|"indirect"| None_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_0061d6f0 -->|"call"| FUN_00411990_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_0061d6f0 -->|"call"| FUN_00411990_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0061d6f0 -->|"call"| FUN_0040fe60_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_0061d6f0 -->|"call"| FUN_0040fdb0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0061d6f0 -->|"call"| FUN_005df8f0_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_0061d6f0 -->|"call"| FUN_005e4280_callee
    None_callee[""]
    FUN_0061d6f0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00624a40` | `—` | `0x624a40` |
| `FUN_00624726` | `—` | `0x624726` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056d270` | `—` | `0x56d270` | `0x61d6f6` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x61d778` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x61d780` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x61d7d9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61d7e8` | Yes | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x61d812` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x61d866` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x61d892` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x61d89b` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x61d8cd` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x61d918` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x61d9d6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x624ae1` | FUN_00624a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6247bb` | FUN_00624726 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624851` | FUN_00624726 | — | UNCONDITIONAL_CALL | Yes | Yes |
