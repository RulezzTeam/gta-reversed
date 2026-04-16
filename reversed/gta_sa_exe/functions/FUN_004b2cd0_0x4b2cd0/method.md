# Function: `FUN_004b2cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2cd0` |
| **Signature** | `undefined FUN_004b2cd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x4b2cd0\n0x4b2cdc"]
    BB1["Block 1\n0x4b2cde\n0x4b2ce5"]
    BB2["Block 2\n0x4b2ce8\n0x4b2cf6"]
    BB3["Block 3\n0x4b2cf8\n0x4b2d04"]
    BB4["Block 4\n0x4b2ed5\n0x4b2edd"]
    BB5["Block 5\n0x4b2d0a\n0x4b2d13"]
    BB6["Block 6\n0x4b2d15\n0x4b2d1d"]
    BB7["Block 7\n0x4b2d1f\n0x4b2d27"]
    BB8["Block 8\n0x4b2d29\n0x4b2d37"]
    BB9["Block 9\n0x4b2ed5\n0x4b2edd"]
    BB10["Block 10\n0x4b2d3d\n0x4b2d44"]
    BB11["Block 11\n0x4b2d46\n0x4b2d55"]
    BB12["Block 12\n0x4b2d57\n0x4b2d6b"]
    BB13["Block 13\n0x4b2d6d\n0x4b2d81"]
    BB14["Block 14\n0x4b2d83\n0x4b2d92"]
    BB15["Block 15\n0x4b2ed5\n0x4b2edd"]
    BB16["Block 16\n0x4b2d98\n0x4b2da1"]
    BB17["Block 17\n0x4b2ed5\n0x4b2edd"]
    BB18["Block 18\n0x4b2da7\n0x4b2daa"]
    BB19["Block 19\n0x4b2ed5\n0x4b2edd"]
    BB20["Block 20\n0x4b2db0\n0x4b2db9"]
    BB21["Block 21\n0x4b2ed5\n0x4b2edd"]
    BB22["Block 22\n0x4b2dbf\n0x4b2dc7"]
    BB23["Block 23\n0x4b2dce\n0x4b2dce"]
    BB24["Block 24\n0x4b2dc9\n0x4b2dcc"]
    BB25["Block 25\n0x4b2dd1\n0x4b2dd9"]
    BB26["Block 26\n0x4b2ddb\n0x4b2ddb"]
    BB27["Block 27\n0x4b2dde\n0x4b2e21"]
    BB28["Block 28\n0x4b2e2f\n0x4b2e31"]
    BB29["Block 29\n0x4b2e33\n0x4b2e3e"]
    BB30["Block 30\n0x4b2e23\n0x4b2e25"]
    BB31["Block 31\n0x4b2e40\n0x4b2e40"]
    BB32["Block 32\n0x4b2e27\n0x4b2e2d"]
    BB33["Block 33\n0x4b2e46\n0x4b2e57"]
    BB34["Block 34\n0x4b2e59\n0x4b2e5e"]
    BB35["Block 35\n0x4b2eca\n0x4b2ed2"]
    BB36["Block 36\n0x4b2e60\n0x4b2e65"]
    BB37["Block 37\n0x4b2e67\n0x4b2e67"]
    BB38["Block 38\n0x4b2e6a\n0x4b2ea0"]
    BB39["Block 39\n0x4b2ea2\n0x4b2ea4"]
    BB40["Block 40\n0x4b2eab\n0x4b2eab"]
    BB41["Block 41\n0x4b2ea6\n0x4b2ea9"]
    BB42["Block 42\n0x4b2eae\n0x4b2ec8"]
    BB43["Block 43\n0x4b2eca\n0x4b2ed2"]
    BB44["Block 44\n0x4b2ed5\n0x4b2edd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB44
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB44
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB44
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB44
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB44
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB44
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB44
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB43
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b2cd0 | 0x4b2cdc | 0 | 2 |
| 1 | 0x4b2cde | 0x4b2ce5 | 1 | 0 |
| 2 | 0x4b2ce8 | 0x4b2cf6 | 1 | 2 |
| 3 | 0x4b2cf8 | 0x4b2d04 | 1 | 2 |
| 4 | 0x4b2ed5 | 0x4b2edd | 1 | 0 |
| 5 | 0x4b2d0a | 0x4b2d13 | 2 | 2 |
| 6 | 0x4b2d15 | 0x4b2d1d | 1 | 2 |
| 7 | 0x4b2d1f | 0x4b2d27 | 1 | 2 |
| 8 | 0x4b2d29 | 0x4b2d37 | 1 | 2 |
| 9 | 0x4b2ed5 | 0x4b2edd | 1 | 0 |
| 10 | 0x4b2d3d | 0x4b2d44 | 4 | 2 |
| 11 | 0x4b2d46 | 0x4b2d55 | 1 | 2 |
| 12 | 0x4b2d57 | 0x4b2d6b | 1 | 2 |
| 13 | 0x4b2d6d | 0x4b2d81 | 1 | 2 |
| 14 | 0x4b2d83 | 0x4b2d92 | 2 | 2 |
| 15 | 0x4b2ed5 | 0x4b2edd | 1 | 0 |
| 16 | 0x4b2d98 | 0x4b2da1 | 4 | 2 |
| 17 | 0x4b2ed5 | 0x4b2edd | 1 | 0 |
| 18 | 0x4b2da7 | 0x4b2daa | 1 | 2 |
| 19 | 0x4b2ed5 | 0x4b2edd | 1 | 0 |
| 20 | 0x4b2db0 | 0x4b2db9 | 1 | 2 |
| 21 | 0x4b2ed5 | 0x4b2edd | 1 | 0 |
| 22 | 0x4b2dbf | 0x4b2dc7 | 1 | 2 |
| 23 | 0x4b2dce | 0x4b2dce | 1 | 1 |
| 24 | 0x4b2dc9 | 0x4b2dcc | 1 | 1 |
| 25 | 0x4b2dd1 | 0x4b2dd9 | 2 | 2 |
| 26 | 0x4b2ddb | 0x4b2ddb | 1 | 1 |
| 27 | 0x4b2dde | 0x4b2e21 | 2 | 2 |
| 28 | 0x4b2e2f | 0x4b2e31 | 1 | 2 |
| 29 | 0x4b2e33 | 0x4b2e3e | 1 | 1 |
| 30 | 0x4b2e23 | 0x4b2e25 | 1 | 2 |
| 31 | 0x4b2e40 | 0x4b2e40 | 2 | 1 |
| 32 | 0x4b2e27 | 0x4b2e2d | 1 | 1 |
| 33 | 0x4b2e46 | 0x4b2e57 | 3 | 2 |
| 34 | 0x4b2e59 | 0x4b2e5e | 1 | 2 |
| 35 | 0x4b2eca | 0x4b2ed2 | 1 | 0 |
| 36 | 0x4b2e60 | 0x4b2e65 | 1 | 2 |
| 37 | 0x4b2e67 | 0x4b2e67 | 1 | 1 |
| 38 | 0x4b2e6a | 0x4b2ea0 | 2 | 2 |
| 39 | 0x4b2ea2 | 0x4b2ea4 | 1 | 2 |
| 40 | 0x4b2eab | 0x4b2eab | 1 | 1 |
| 41 | 0x4b2ea6 | 0x4b2ea9 | 1 | 1 |
| 42 | 0x4b2eae | 0x4b2ec8 | 2 | 2 |
| 43 | 0x4b2eca | 0x4b2ed2 | 1 | 0 |
| 44 | 0x4b2ed5 | 0x4b2edd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 7 |
| `fStack_4` | local | 18 |
| `fStack_8` | local | 18 |
| `fStack_c` | local | 18 |
| `fVar1` | local | 2 |
| `fVar12` | local | 4 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar10` | local | 3 |
| `iVar8` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar11` | local | 3 |
| `pfVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x6d1bd0, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x562330, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x562fb0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x4abea0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b2cd0["FUN_004b2cd0"]
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_004b2cd0 -->|"call"| FUN_005f7f40_callee
    FUN_006d1bd0_callee["FUN_006d1bd0"]
    FUN_004b2cd0 -->|"call"| FUN_006d1bd0_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_004b2cd0 -->|"call"| FUN_0056e230_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_004b2cd0 -->|"call"| FUN_0056e230_callee
    FUN_00562330_callee["FUN_00562330"]
    FUN_004b2cd0 -->|"call"| FUN_00562330_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_004b2cd0 -->|"call"| FUN_0056e230_callee
    FUN_00562fb0_callee["FUN_00562fb0"]
    FUN_004b2cd0 -->|"call"| FUN_00562fb0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004b2cd0 -->|"call"| FUN_0056e210_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b2cd0 -->|"call"| FUN_005e0170_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b2cd0 -->|"call"| FUN_005df8f0_callee
    FUN_004abea0_callee["FUN_004abea0"]
    FUN_004b2cd0 -->|"call"| FUN_004abea0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_004b2cd0 -->|"call"| FUN_0040fe60_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_004b2cd0 -->|"call"| FUN_0056a490_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x4b2cfa` | No | No |  |
| `FUN_006d1bd0` | `—` | `0x6d1bd0` | `0x4b2d20` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x4b2d48` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x4b2d5a` | No | No |  |
| `FUN_00562330` | `—` | `0x562330` | `0x4b2d64` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x4b2d70` | No | No |  |
| `FUN_00562fb0` | `—` | `0x562fb0` | `0x4b2d7a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4b2d85` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b2d9a` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b2db2` | No | No |  |
| `FUN_004abea0` | `—` | `0x4abea0` | `0x4b2e39` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4b2e74` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x4b2ebe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85abf4` | — | — | DATA | No | Yes |
