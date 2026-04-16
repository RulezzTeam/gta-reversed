# Function: `FUN_00679b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x679b80` |
| **Signature** | `undefined FUN_00679b80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x679b80\n0x679ba8"]
    BB1["Block 1\n0x679bc1\n0x679bd1"]
    BB2["Block 2\n0x679bd3\n0x679be2"]
    BB3["Block 3\n0x679baa\n0x679bbf"]
    BB4["Block 4\n0x679bec\n0x679bfe"]
    BB5["Block 5\n0x679c00\n0x679c05"]
    BB6["Block 6\n0x679c07\n0x679c0d"]
    BB7["Block 7\n0x679c11\n0x679c17"]
    BB8["Block 8\n0x679c19\n0x679c36"]
    BB9["Block 9\n0x679c3a\n0x679c41"]
    BB10["Block 10\n0x679c43\n0x679c4c"]
    BB11["Block 11\n0x679c4e\n0x679c58"]
    BB12["Block 12\n0x679c5c\n0x679c99"]
    BB13["Block 13\n0x679ca3\n0x679cc6"]
    BB14["Block 14\n0x679cc8\n0x679cce"]
    BB15["Block 15\n0x679cd0\n0x679cd3"]
    BB16["Block 16\n0x679cd5\n0x679ce9"]
    BB17["Block 17\n0x679d02\n0x679d0f"]
    BB18["Block 18\n0x679ceb\n0x679d00"]
    BB19["Block 19\n0x679d13\n0x679d13"]
    BB20["Block 20\n0x679c9b\n0x679ca1"]
    BB21["Block 21\n0x679d16\n0x679d2e"]
    BB22["Block 22\n0x679d30\n0x679d3a"]
    BB23["Block 23\n0x679d54\n0x679d60"]
    BB24["Block 24\n0x679d3c\n0x679d52"]
    BB25["Block 25\n0x679d63\n0x679d6d"]
    BB26["Block 26\n0x679d73\n0x679d7a"]
    BB27["Block 27\n0x679d80\n0x679fe4"]
    BB28["Block 28\n0x679fe6\n0x679ff6"]
    BB29["Block 29\n0x679ff9\n0x67a00e"]
    BB30["Block 30\n0x67a014\n0x67a01b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x679b80 | 0x679ba8 | 0 | 2 |
| 1 | 0x679bc1 | 0x679bd1 | 1 | 2 |
| 2 | 0x679bd3 | 0x679be2 | 1 | 1 |
| 3 | 0x679baa | 0x679bbf | 1 | 1 |
| 4 | 0x679bec | 0x679bfe | 3 | 2 |
| 5 | 0x679c00 | 0x679c05 | 1 | 2 |
| 6 | 0x679c07 | 0x679c0d | 2 | 1 |
| 7 | 0x679c11 | 0x679c17 | 2 | 2 |
| 8 | 0x679c19 | 0x679c36 | 1 | 1 |
| 9 | 0x679c3a | 0x679c41 | 2 | 2 |
| 10 | 0x679c43 | 0x679c4c | 1 | 2 |
| 11 | 0x679c4e | 0x679c58 | 1 | 1 |
| 12 | 0x679c5c | 0x679c99 | 3 | 2 |
| 13 | 0x679ca3 | 0x679cc6 | 1 | 2 |
| 14 | 0x679cc8 | 0x679cce | 1 | 2 |
| 15 | 0x679cd0 | 0x679cd3 | 2 | 2 |
| 16 | 0x679cd5 | 0x679ce9 | 1 | 2 |
| 17 | 0x679d02 | 0x679d0f | 1 | 1 |
| 18 | 0x679ceb | 0x679d00 | 1 | 1 |
| 19 | 0x679d13 | 0x679d13 | 2 | 1 |
| 20 | 0x679c9b | 0x679ca1 | 1 | 1 |
| 21 | 0x679d16 | 0x679d2e | 4 | 2 |
| 22 | 0x679d30 | 0x679d3a | 1 | 2 |
| 23 | 0x679d54 | 0x679d60 | 1 | 1 |
| 24 | 0x679d3c | 0x679d52 | 1 | 1 |
| 25 | 0x679d63 | 0x679d6d | 3 | 2 |
| 26 | 0x679d73 | 0x679d7a | 1 | 2 |
| 27 | 0x679d80 | 0x679fe4 | 1 | 2 |
| 28 | 0x679fe6 | 0x679ff6 | 1 | 0 |
| 29 | 0x679ff9 | 0x67a00e | 1 | 1 |
| 30 | 0x67a014 | 0x67a01b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar10` | local | 3 |
| `fStack_10` | local | 7 |
| `fStack_14` | local | 7 |
| `fStack_18` | local | 7 |
| `fStack_1c` | local | 18 |
| `fStack_20` | local | 18 |
| `fStack_24` | local | 18 |
| `fStack_28` | local | 14 |
| `fStack_2c` | local | 14 |
| `fStack_30` | local | 14 |
| `fStack_4` | local | 8 |
| `fStack_48` | local | 6 |
| `fVar14` | local | 8 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `iVar11` | local | 6 |
| `iVar13` | local | 2 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 8 |
| `pfVar1` | local | 1 |
| `uVar12` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x559af0, 8) |
| call_arg | callee: (ram, 0x559af0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x56d230, 8) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x706f60, 8) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x706f60, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00679b80["FUN_00679b80"]
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_00679b80 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_00679b80 -->|"call"| FUN_004d68b0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00679b80 -->|"call"| FUN_005df8f0_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_00679b80 -->|"call"| FUN_00559af0_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_00679b80 -->|"call"| FUN_00559af0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00679b80 -->|"call"| FUN_005df8f0_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_00679b80 -->|"call"| FUN_005429f0_callee
    None_callee[""]
    FUN_00679b80 -->|"call"| None_callee
    None_callee[""]
    FUN_00679b80 -->|"call"| None_callee
    None_callee[""]
    FUN_00679b80 -->|"call"| None_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00679b80 -->|"call"| FUN_004d4610_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00679b80 -->|"call"| FUN_004d4610_callee
    FUN_0056d230_callee["FUN_0056d230"]
    FUN_00679b80 -->|"call"| FUN_0056d230_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_00679b80 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_00679b80 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_00679b80 -->|"call"| FUN_007c5120_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_00679b80 -->|"call"| FUN_007edd90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x679b9c` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x679bc7` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x679bf7` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x679c1b` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x679c2a` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x679c45` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x679c8f` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x679ce3` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x679cf7` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x679d0d` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x679d46` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x679d5b` | No | No |  |
| `FUN_0056d230` | `—` | `0x56d230` | `0x679d73` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x679d9c` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x679dae` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x679db6` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x679dcd` | No | No |  |
| `FUN_00706f60` | `—` | `0x706f60` | `0x679edd` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x679f22` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x679f34` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x679f3c` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x679f53` | No | No |  |
| `FUN_00706f60` | `—` | `0x706f60` | `0x679fd3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x680cd9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
