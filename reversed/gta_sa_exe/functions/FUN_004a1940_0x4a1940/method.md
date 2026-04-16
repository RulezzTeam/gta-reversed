# Function: `FUN_004a1940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a1940` |
| **Signature** | `undefined FUN_004a1940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x4a1940\n0x4a195a"]
    BB1["Block 1\n0x4a1960\n0x4a1973"]
    BB2["Block 2\n0x4a1979\n0x4a19c3"]
    BB3["Block 3\n0x4a19c3\n0x4a19c3"]
    BB4["Block 4\n0x4a19d0\n0x4a19d5"]
    BB5["Block 5\n0x4a1a0d\n0x4a1a20"]
    BB6["Block 6\n0x4a19d7\n0x4a1a0b"]
    BB7["Block 7\n0x4a1a24\n0x4a1a98"]
    BB8["Block 8\n0x4a1bed\n0x4a1bfd"]
    BB9["Block 9\n0x4a1c2b\n0x4a1c33"]
    BB10["Block 10\n0x4a1c36\n0x4a1c36"]
    BB11["Block 11\n0x4a1c36\n0x4a1c36"]
    BB12["Block 12\n0x4a1c38\n0x4a1c48"]
    BB13["Block 13\n0x4a1bff\n0x4a1bff"]
    BB14["Block 14\n0x4a1c06\n0x4a1c06"]
    BB15["Block 15\n0x4a1c06\n0x4a1c06"]
    BB16["Block 16\n0x4a1c08\n0x4a1c29"]
    BB17["Block 17\n0x4a1a9e\n0x4a1aa7"]
    BB18["Block 18\n0x4a1abe\n0x4a1ad7"]
    BB19["Block 19\n0x4a1aa9\n0x4a1abc"]
    BB20["Block 20\n0x4a1adb\n0x4a1beb"]
    BB21["Block 21\n0x4a1c4e\n0x4a1c53"]
    BB22["Block 22\n0x4a1c55\n0x4a1c62"]
    BB23["Block 23\n0x4a1c65\n0x4a1c73"]
    BB24["Block 24\n0x4a1c75\n0x4a1c78"]
    BB25["Block 25\n0x4a1c80\n0x4a1c91"]
    BB26["Block 26\n0x4a1c93\n0x4a1c93"]
    BB27["Block 27\n0x4a1c96\n0x4a1ca4"]
    BB28["Block 28\n0x4a1ca6\n0x4a1ca9"]
    BB29["Block 29\n0x4a1cb0\n0x4a1cc1"]
    BB30["Block 30\n0x4a1cc3\n0x4a1cc3"]
    BB31["Block 31\n0x4a1cc6\n0x4a1cd4"]
    BB32["Block 32\n0x4a1d3a\n0x4a1d61"]
    BB33["Block 33\n0x4a1cd6\n0x4a1d38"]
    BB34["Block 34\n0x4a1d65\n0x4a1dcf"]
    BB35["Block 35\n0x4a1dd1\n0x4a1e09"]
    BB36["Block 36\n0x4a1e10\n0x4a1e31"]
    BB37["Block 37\n0x4a1e33\n0x4a1e3c"]
    BB38["Block 38\n0x4a1e88\n0x4a1e8c"]
    BB39["Block 39\n0x4a1e3e\n0x4a1e40"]
    BB40["Block 40\n0x4a1e55\n0x4a1e57"]
    BB41["Block 41\n0x4a1e6c\n0x4a1e6e"]
    BB42["Block 42\n0x4a1e70\n0x4a1e79"]
    BB43["Block 43\n0x4a1e7b\n0x4a1e81"]
    BB44["Block 44\n0x4a1e59\n0x4a1e62"]
    BB45["Block 45\n0x4a1e64\n0x4a1e6a"]
    BB46["Block 46\n0x4a1e42\n0x4a1e4b"]
    BB47["Block 47\n0x4a1e83\n0x4a1e86"]
    BB48["Block 48\n0x4a1e8f\n0x4a1e91"]
    BB49["Block 49\n0x4a1e4d\n0x4a1e53"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB21
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB48
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB46
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB47
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a1940 | 0x4a195a | 0 | 2 |
| 1 | 0x4a1960 | 0x4a1973 | 1 | 2 |
| 2 | 0x4a1979 | 0x4a19c3 | 1 | 1 |
| 3 | 0x4a19c3 | 0x4a19c3 | 2 | 2 |
| 4 | 0x4a19d0 | 0x4a19d5 | 1 | 2 |
| 5 | 0x4a1a0d | 0x4a1a20 | 1 | 1 |
| 6 | 0x4a19d7 | 0x4a1a0b | 1 | 1 |
| 7 | 0x4a1a24 | 0x4a1a98 | 2 | 2 |
| 8 | 0x4a1bed | 0x4a1bfd | 1 | 2 |
| 9 | 0x4a1c2b | 0x4a1c33 | 1 | 1 |
| 10 | 0x4a1c36 | 0x4a1c36 | 2 | 2 |
| 11 | 0x4a1c36 | 0x4a1c36 | 1 | 1 |
| 12 | 0x4a1c38 | 0x4a1c48 | 1 | 1 |
| 13 | 0x4a1bff | 0x4a1bff | 1 | 1 |
| 14 | 0x4a1c06 | 0x4a1c06 | 2 | 2 |
| 15 | 0x4a1c06 | 0x4a1c06 | 1 | 1 |
| 16 | 0x4a1c08 | 0x4a1c29 | 1 | 1 |
| 17 | 0x4a1a9e | 0x4a1aa7 | 1 | 2 |
| 18 | 0x4a1abe | 0x4a1ad7 | 1 | 1 |
| 19 | 0x4a1aa9 | 0x4a1abc | 1 | 1 |
| 20 | 0x4a1adb | 0x4a1beb | 2 | 1 |
| 21 | 0x4a1c4e | 0x4a1c53 | 3 | 2 |
| 22 | 0x4a1c55 | 0x4a1c62 | 1 | 1 |
| 23 | 0x4a1c65 | 0x4a1c73 | 2 | 2 |
| 24 | 0x4a1c75 | 0x4a1c78 | 1 | 1 |
| 25 | 0x4a1c80 | 0x4a1c91 | 2 | 2 |
| 26 | 0x4a1c93 | 0x4a1c93 | 1 | 1 |
| 27 | 0x4a1c96 | 0x4a1ca4 | 2 | 2 |
| 28 | 0x4a1ca6 | 0x4a1ca9 | 1 | 1 |
| 29 | 0x4a1cb0 | 0x4a1cc1 | 2 | 2 |
| 30 | 0x4a1cc3 | 0x4a1cc3 | 1 | 1 |
| 31 | 0x4a1cc6 | 0x4a1cd4 | 2 | 2 |
| 32 | 0x4a1d3a | 0x4a1d61 | 1 | 1 |
| 33 | 0x4a1cd6 | 0x4a1d38 | 1 | 1 |
| 34 | 0x4a1d65 | 0x4a1dcf | 2 | 2 |
| 35 | 0x4a1dd1 | 0x4a1e09 | 1 | 1 |
| 36 | 0x4a1e10 | 0x4a1e31 | 2 | 2 |
| 37 | 0x4a1e33 | 0x4a1e3c | 1 | 2 |
| 38 | 0x4a1e88 | 0x4a1e8c | 2 | 1 |
| 39 | 0x4a1e3e | 0x4a1e40 | 1 | 2 |
| 40 | 0x4a1e55 | 0x4a1e57 | 1 | 2 |
| 41 | 0x4a1e6c | 0x4a1e6e | 1 | 2 |
| 42 | 0x4a1e70 | 0x4a1e79 | 1 | 2 |
| 43 | 0x4a1e7b | 0x4a1e81 | 1 | 1 |
| 44 | 0x4a1e59 | 0x4a1e62 | 1 | 2 |
| 45 | 0x4a1e64 | 0x4a1e6a | 1 | 1 |
| 46 | 0x4a1e42 | 0x4a1e4b | 1 | 2 |
| 47 | 0x4a1e83 | 0x4a1e86 | 3 | 1 |
| 48 | 0x4a1e8f | 0x4a1e91 | 2 | 1 |
| 49 | 0x4a1e4d | 0x4a1e53 | 1 | 1 |
| 50 | 0x4a1e95 | 0x4a1e9d | 5 | 2 |
| 51 | 0x4a1e9f | 0x4a1eb1 | 1 | 1 |
| 52 | 0x4a1eb4 | 0x4a21b7 | 2 | 1 |
| 53 | 0x4a21bd | 0x4a21c2 | 1 | 1 |
| 54 | 0x4a21c4 | 0x4a21cc | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_2a` | local | 26 |
| `cStack_2b` | local | 26 |
| `cStack_2c` | local | 26 |
| `cStack_6f` | local | 26 |
| `cStack_70` | local | 26 |
| `fStack_104` | local | 28 |
| `fStack_108` | local | 28 |
| `fStack_10c` | local | 28 |
| `fStack_114` | local | 29 |
| `fStack_118` | local | 29 |
| `fStack_11c` | local | 29 |
| `fStack_120` | local | 32 |
| `fStack_124` | local | 32 |
| `fStack_128` | local | 32 |
| `fStack_20` | local | 26 |
| `fStack_24` | local | 26 |
| `fStack_28` | local | 26 |
| `fStack_44` | local | 26 |
| `fStack_48` | local | 26 |
| `fStack_4c` | local | 26 |
| `fStack_7c` | local | 26 |
| `fStack_80` | local | 26 |
| `fStack_84` | local | 26 |
| `fStack_88` | local | 26 |
| `fStack_8c` | local | 26 |
| `fStack_90` | local | 26 |
| `fStack_94` | local | 30 |
| `fStack_98` | local | 30 |
| `fStack_ac` | local | 27 |
| `fStack_b0` | local | 27 |
| `fStack_b4` | local | 27 |
| `fStack_b8` | local | 27 |
| `fStack_bc` | local | 28 |
| `fStack_c0` | local | 27 |
| `fStack_c4` | local | 27 |
| `fStack_c8` | local | 27 |
| `fStack_cc` | local | 28 |
| `fStack_d0` | local | 27 |
| `fStack_d4` | local | 27 |
| `fStack_d8` | local | 27 |
| `fStack_dc` | local | 27 |
| `fStack_e4` | local | 28 |
| `fStack_e8` | local | 28 |
| `fStack_ec` | local | 28 |
| `fStack_f4` | local | 30 |
| `fStack_f8` | local | 30 |
| `fStack_fc` | local | 30 |
| `fVar1` | local | 8 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iStack_100` | local | 26 |
| `iStack_110` | local | 32 |
| `iStack_e0` | local | 27 |
| `iVar4` | local | 5 |
| `iVar5` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfStack_f0` | local | 21 |
| `pfVar10` | local | 6 |
| `pfVar7` | local | 1 |
| `pfVar9` | local | 6 |
| `piVar8` | local | 3 |
| `uStack_a1` | local | 26 |
| `uStack_a2` | local | 28 |
| `uStack_a3` | local | 28 |
| `uStack_a4` | local | 28 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8ec0, 8) |
| call_arg | callee: (ram, 0x4a8ec0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4a13b0, 8) |
| call_arg | callee: (ram, 0x4a9440, 8) |
| call_arg | callee: (ram, 0x4aa8c0, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x4a9460, 8) |
| call_arg | callee: (ram, 0x4a4a80, 8) |
| call_arg | callee: (ram, 0x4a9440, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004a1940["FUN_004a1940"]
    FUN_004a8ec0_callee["FUN_004a8ec0"]
    FUN_004a1940 -->|"call"| FUN_004a8ec0_callee
    FUN_004a8ec0_callee["FUN_004a8ec0"]
    FUN_004a1940 -->|"call"| FUN_004a8ec0_callee
    None_callee[""]
    FUN_004a1940 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004a1940 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004a1940 --->|"indirect"| None_callee
    FUN_004a13b0_callee["FUN_004a13b0"]
    FUN_004a1940 -->|"call"| FUN_004a13b0_callee
    FUN_004a9440_callee["FUN_004a9440"]
    FUN_004a1940 -->|"call"| FUN_004a9440_callee
    FUN_004aa8c0_callee["FUN_004aa8c0"]
    FUN_004a1940 -->|"call"| FUN_004aa8c0_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_004a1940 -->|"call"| FUN_007edd90_callee
    FUN_004a9460_callee["FUN_004a9460"]
    FUN_004a1940 -->|"call"| FUN_004a9460_callee
    FUN_004a4a80_callee["FUN_004a4a80"]
    FUN_004a1940 -->|"call"| FUN_004a4a80_callee
    FUN_004a9440_callee["FUN_004a9440"]
    FUN_004a1940 -->|"call"| FUN_004a9440_callee
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_004a1940 -->|"call"| FUN_007ed9b0_callee
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_004a1940 -->|"call"| FUN_007ed9b0_callee
    FUN_004a1780_callee["FUN_004a1780"]
    FUN_004a1940 -->|"call"| FUN_004a1780_callee
    FUN_004a9460_callee["FUN_004a9460"]
    FUN_004a1940 -->|"call"| FUN_004a9460_callee
    thunk_FUN_004059d7_callee["thunk_FUN_004059d7"]
    FUN_004a1940 -->|"call"| thunk_FUN_004059d7_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8ec0` | `—` | `0x4a8ec0` | `0x4a1953` | No | No |  |
| `FUN_004a8ec0` | `—` | `0x4a8ec0` | `0x4a196c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4a1984` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4a1991` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4a199d` | Yes | No |  |
| `FUN_004a13b0` | `—` | `0x4a13b0` | `0x4a19a6` | No | No |  |
| `FUN_004a9440` | `—` | `0x4a9440` | `0x4a19dc` | No | No |  |
| `FUN_004aa8c0` | `—` | `0x4aa8c0` | `0x4a19e7` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x4a19f8` | No | No |  |
| `FUN_004a9460` | `—` | `0x4a9460` | `0x4a1a06` | No | No |  |
| `FUN_004a4a80` | `—` | `0x4a4a80` | `0x4a1a49` | No | No |  |
| `FUN_004a9440` | `—` | `0x4a9440` | `0x4a1a53` | No | No |  |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x4a1ae9` | No | No |  |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x4a1b1f` | No | No |  |
| `FUN_004a1780` | `—` | `0x4a1780` | `0x4a1cee` | No | No |  |
| `FUN_004a9460` | `—` | `0x4a9460` | `0x4a1d6b` | No | No |  |
| `thunk_FUN_004059d7` | `—` | `0x4a1600` | `0x4a1e9f` | No | Yes | FUN_004059d7 |
| `FUN_004a13b0` | `—` | `0x4a13b0` | `0x4a1eac` | No | No |  |
| `FUN_004a1410` | `—` | `0x4a1410` | `0x4a20ae` | No | No |  |
| `FUN_004a1410` | `—` | `0x4a1410` | `0x4a21aa` | No | No |  |
| `thunk_FUN_004059d7` | `—` | `0x4a1600` | `0x4a21bd` | No | Yes | FUN_004059d7 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a2ca2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
