# Function: `FUN_006bd090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bd090` |
| **Signature** | `undefined FUN_006bd090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 80 | **Edges:** 123

```mermaid
flowchart TD
    BB0["Block 0\n0x6bd090\n0x6bd0d2"]
    BB1["Block 1\n0x6bd0d8\n0x6bd105"]
    BB2["Block 2\n0x6bd10f\n0x6bd10f"]
    BB3["Block 3\n0x6bd107\n0x6bd10d"]
    BB4["Block 4\n0x6bd115\n0x6bd13c"]
    BB5["Block 5\n0x6bd13e\n0x6bd148"]
    BB6["Block 6\n0x6bd14a\n0x6bd185"]
    BB7["Block 7\n0x6bd18f\n0x6bd18f"]
    BB8["Block 8\n0x6bd187\n0x6bd18d"]
    BB9["Block 9\n0x6bd195\n0x6bd1bc"]
    BB10["Block 10\n0x6bd1be\n0x6bd1c8"]
    BB11["Block 11\n0x6bd1ca\n0x6bd1dc"]
    BB12["Block 12\n0x6bd1e2\n0x6bd1ea"]
    BB13["Block 13\n0x6bd1ec\n0x6bd1ee"]
    BB14["Block 14\n0x6bd1f0\n0x6bd1f2"]
    BB15["Block 15\n0x6bd1f4\n0x6bd1f6"]
    BB16["Block 16\n0x6bd1fc\n0x6bd232"]
    BB17["Block 17\n0x6bd236\n0x6bd238"]
    BB18["Block 18\n0x6bd269\n0x6bd27f"]
    BB19["Block 19\n0x6bd281\n0x6bd292"]
    BB20["Block 20\n0x6bd294\n0x6bd294"]
    BB21["Block 21\n0x6bd23a\n0x6bd24d"]
    BB22["Block 22\n0x6bd24f\n0x6bd260"]
    BB23["Block 23\n0x6bd262\n0x6bd267"]
    BB24["Block 24\n0x6bd299\n0x6bd29d"]
    BB25["Block 25\n0x6bd29f\n0x6bd2a5"]
    BB26["Block 26\n0x6bd2a7\n0x6bd2a7"]
    BB27["Block 27\n0x6bd2ac\n0x6bd322"]
    BB28["Block 28\n0x6bd324\n0x6bd324"]
    BB29["Block 29\n0x6bd325\n0x6bd32e"]
    BB30["Block 30\n0x6bd330\n0x6bd330"]
    BB31["Block 31\n0x6bd333\n0x6bd34c"]
    BB32["Block 32\n0x6bd34e\n0x6bd34e"]
    BB33["Block 33\n0x6bd356\n0x6bd395"]
    BB34["Block 34\n0x6bd39f\n0x6bd3d4"]
    BB35["Block 35\n0x6bd3d6\n0x6bd3e5"]
    BB36["Block 36\n0x6bd3e7\n0x6bd3f2"]
    BB37["Block 37\n0x6bd3f4\n0x6bd3fb"]
    BB38["Block 38\n0x6bd3fd\n0x6bd404"]
    BB39["Block 39\n0x6bd408\n0x6bd415"]
    BB40["Block 40\n0x6bd41b\n0x6bd423"]
    BB41["Block 41\n0x6bd429\n0x6bd430"]
    BB42["Block 42\n0x6bd436\n0x6bd43d"]
    BB43["Block 43\n0x6bd443\n0x6bd49c"]
    BB44["Block 44\n0x6bd4e7\n0x6bd539"]
    BB45["Block 45\n0x6bd49e\n0x6bd4e5"]
    BB46["Block 46\n0x6bd53b\n0x6bd581"]
    BB47["Block 47\n0x6bd583\n0x6bd583"]
    BB48["Block 48\n0x6bd586\n0x6bd650"]
    BB49["Block 49\n0x6bd654\n0x6bd700"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB34
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB17
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB49
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB49
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 30 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bd090 | 0x6bd0d2 | 0 | 2 |
| 1 | 0x6bd0d8 | 0x6bd105 | 1 | 2 |
| 2 | 0x6bd10f | 0x6bd10f | 1 | 1 |
| 3 | 0x6bd107 | 0x6bd10d | 1 | 1 |
| 4 | 0x6bd115 | 0x6bd13c | 2 | 2 |
| 5 | 0x6bd13e | 0x6bd148 | 1 | 1 |
| 6 | 0x6bd14a | 0x6bd185 | 2 | 2 |
| 7 | 0x6bd18f | 0x6bd18f | 1 | 1 |
| 8 | 0x6bd187 | 0x6bd18d | 1 | 1 |
| 9 | 0x6bd195 | 0x6bd1bc | 2 | 2 |
| 10 | 0x6bd1be | 0x6bd1c8 | 1 | 1 |
| 11 | 0x6bd1ca | 0x6bd1dc | 2 | 1 |
| 12 | 0x6bd1e2 | 0x6bd1ea | 2 | 2 |
| 13 | 0x6bd1ec | 0x6bd1ee | 1 | 2 |
| 14 | 0x6bd1f0 | 0x6bd1f2 | 1 | 2 |
| 15 | 0x6bd1f4 | 0x6bd1f6 | 1 | 2 |
| 16 | 0x6bd1fc | 0x6bd232 | 4 | 1 |
| 17 | 0x6bd236 | 0x6bd238 | 2 | 2 |
| 18 | 0x6bd269 | 0x6bd27f | 1 | 2 |
| 19 | 0x6bd281 | 0x6bd292 | 1 | 2 |
| 20 | 0x6bd294 | 0x6bd294 | 1 | 1 |
| 21 | 0x6bd23a | 0x6bd24d | 1 | 2 |
| 22 | 0x6bd24f | 0x6bd260 | 1 | 2 |
| 23 | 0x6bd262 | 0x6bd267 | 1 | 1 |
| 24 | 0x6bd299 | 0x6bd29d | 6 | 2 |
| 25 | 0x6bd29f | 0x6bd2a5 | 1 | 2 |
| 26 | 0x6bd2a7 | 0x6bd2a7 | 1 | 1 |
| 27 | 0x6bd2ac | 0x6bd322 | 3 | 2 |
| 28 | 0x6bd324 | 0x6bd324 | 1 | 1 |
| 29 | 0x6bd325 | 0x6bd32e | 2 | 2 |
| 30 | 0x6bd330 | 0x6bd330 | 1 | 1 |
| 31 | 0x6bd333 | 0x6bd34c | 2 | 2 |
| 32 | 0x6bd34e | 0x6bd34e | 1 | 1 |
| 33 | 0x6bd356 | 0x6bd395 | 2 | 2 |
| 34 | 0x6bd39f | 0x6bd3d4 | 2 | 2 |
| 35 | 0x6bd3d6 | 0x6bd3e5 | 1 | 2 |
| 36 | 0x6bd3e7 | 0x6bd3f2 | 1 | 2 |
| 37 | 0x6bd3f4 | 0x6bd3fb | 1 | 2 |
| 38 | 0x6bd3fd | 0x6bd404 | 1 | 1 |
| 39 | 0x6bd408 | 0x6bd415 | 5 | 2 |
| 40 | 0x6bd41b | 0x6bd423 | 1 | 2 |
| 41 | 0x6bd429 | 0x6bd430 | 1 | 2 |
| 42 | 0x6bd436 | 0x6bd43d | 1 | 2 |
| 43 | 0x6bd443 | 0x6bd49c | 1 | 2 |
| 44 | 0x6bd4e7 | 0x6bd539 | 1 | 1 |
| 45 | 0x6bd49e | 0x6bd4e5 | 1 | 1 |
| 46 | 0x6bd53b | 0x6bd581 | 2 | 2 |
| 47 | 0x6bd583 | 0x6bd583 | 1 | 1 |
| 48 | 0x6bd586 | 0x6bd650 | 2 | 1 |
| 49 | 0x6bd654 | 0x6bd700 | 5 | 2 |
| 50 | 0x6bd702 | 0x6bd713 | 1 | 2 |
| 51 | 0x6bd719 | 0x6bd745 | 2 | 2 |
| 52 | 0x6bd74f | 0x6bd74f | 1 | 1 |
| 53 | 0x6bd747 | 0x6bd74d | 1 | 1 |
| 54 | 0x6bd755 | 0x6bd7e6 | 2 | 1 |
| 55 | 0x6bd7ec | 0x6bd7fd | 2 | 2 |
| 56 | 0x6bd7ff | 0x6bd810 | 1 | 2 |
| 57 | 0x6bd816 | 0x6bd842 | 2 | 2 |
| 58 | 0x6bd84c | 0x6bd84c | 1 | 1 |
| 59 | 0x6bd844 | 0x6bd84a | 1 | 1 |
| 60 | 0x6bd852 | 0x6bd8e9 | 2 | 1 |
| 61 | 0x6bd8ef | 0x6bd8f7 | 2 | 2 |
| 62 | 0x6bd8fd | 0x6bda60 | 1 | 2 |
| 63 | 0x6bda66 | 0x6bda94 | 1 | 2 |
| 64 | 0x6bda96 | 0x6bda98 | 1 | 2 |
| 65 | 0x6bdaa8 | 0x6bdae2 | 2 | 1 |
| 66 | 0x6bda9a | 0x6bdaa6 | 1 | 1 |
| 67 | 0x6bdae6 | 0x6bdaea | 2 | 1 |
| 68 | 0x6bdaef | 0x6bdafe | 2 | 1 |
| 69 | 0x6bdb03 | 0x6bdb0b | 2 | 2 |
| 70 | 0x6bdb11 | 0x6bdb94 | 1 | 1 |
| 71 | 0x6bdb99 | 0x6bdc0a | 2 | 2 |
| 72 | 0x6bdc31 | 0x6bdc3c | 1 | 1 |
| 73 | 0x6bdc0c | 0x6bdc2f | 1 | 1 |
| 74 | 0x6bdc41 | 0x6bdcd6 | 2 | 2 |
| 75 | 0x6bdcfd | 0x6bdd08 | 1 | 1 |
| 76 | 0x6bdcd8 | 0x6bdcfb | 1 | 1 |
| 77 | 0x6bdd0d | 0x6bdd42 | 2 | 2 |
| 78 | 0x6bdd48 | 0x6bdde7 | 1 | 1 |
| 79 | 0x6bddec | 0x6bde18 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_1a5` | local | 3 |
| `bVar6` | local | 3 |
| `bVar7` | local | 3 |
| `fStack_118` | local | 71 |
| `fStack_11c` | local | 71 |
| `fStack_120` | local | 70 |
| `fStack_124` | local | 69 |
| `fStack_128` | local | 69 |
| `fStack_12c` | local | 69 |
| `fStack_144` | local | 75 |
| `fStack_148` | local | 75 |
| `fStack_158` | local | 80 |
| `fStack_15c` | local | 80 |
| `fStack_160` | local | 80 |
| `fStack_194` | local | 76 |
| `fStack_198` | local | 77 |
| `fStack_19c` | local | 82 |
| `fStack_1a0` | local | 82 |
| `fStack_1a4` | local | 82 |
| `fVar15` | local | 10 |
| `fVar16` | local | 2 |
| `fVar2` | local | 7 |
| `fVar3` | local | 14 |
| `iStack_114` | local | 71 |
| `iStack_13c` | local | 71 |
| `iVar12` | local | 12 |
| `iVar13` | local | 7 |
| `iVar14` | local | 6 |
| `iVar4` | local | 4 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 1 |
| `pfVar11` | local | 4 |
| `pfVar5` | local | 1 |
| `puStack_8` | local | 73 |
| `puStack_9c` | local | 73 |
| `puVar9` | local | 2 |
| `pvStack_c` | local | 73 |
| `uStack_100` | local | 74 |
| `uStack_104` | local | 74 |
| `uStack_108` | local | 51 |
| `uStack_10c` | local | 51 |
| `uStack_110` | local | 51 |
| `uStack_130` | local | 74 |
| `uStack_134` | local | 74 |
| `uStack_138` | local | 74 |
| `uStack_140` | local | 75 |
| `uStack_14c` | local | 52 |
| `uStack_150` | local | 52 |
| `uStack_4` | local | 67 |
| `uStack_98` | local | 73 |
| `uStack_fc` | local | 74 |
| `uVar10` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d6480, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x6de880, 8) |
| global_write | addr: (unique, 0x10000d24, 4) |
| call_arg | callee: (ram, 0x6b7150, 8) |
| call_arg | callee: (ram, 0x6de240, 8) |
| call_arg | callee: (ram, 0x6d2a80, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6fc580, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6fc580, 8) |
| call_arg | callee: (ram, 0x7000e0, 8) |
| call_arg | callee: (ram, 0x6e1a60, 8) |
| call_arg | callee: (ram, 0x70bda0, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x6d1230, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x6d1230, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006bd090["FUN_006bd090"]
    FUN_006d6480_callee["FUN_006d6480"]
    FUN_006bd090 -->|"call"| FUN_006d6480_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006bd090 -->|"call"| FUN_00535300_callee
    None_callee[""]
    FUN_006bd090 --->|"indirect"| None_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006bd090 -->|"call"| FUN_00535300_callee
    None_callee[""]
    FUN_006bd090 -->|"call"| None_callee
    thunk_FUN_00405876_callee["thunk_FUN_00405876"]
    FUN_006bd090 -->|"call"| thunk_FUN_00405876_callee
    thunk_FUN_004019fc_callee["thunk_FUN_004019fc"]
    FUN_006bd090 -->|"call"| thunk_FUN_004019fc_callee
    FUN_006de240_callee["FUN_006de240"]
    FUN_006bd090 -->|"call"| FUN_006de240_callee
    FUN_006d2a80_callee["FUN_006d2a80"]
    FUN_006bd090 -->|"call"| FUN_006d2a80_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006bd090 -->|"call"| FUN_00821b40_callee
    FUN_006fc580_callee["FUN_006fc580"]
    FUN_006bd090 -->|"call"| FUN_006fc580_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006bd090 -->|"call"| FUN_00821b40_callee
    FUN_006fc580_callee["FUN_006fc580"]
    FUN_006bd090 -->|"call"| FUN_006fc580_callee
    FUN_007000e0_callee["FUN_007000e0"]
    FUN_006bd090 -->|"call"| FUN_007000e0_callee
    FUN_006e1a60_callee["FUN_006e1a60"]
    FUN_006bd090 -->|"call"| FUN_006e1a60_callee
    FUN_0070bda0_callee["FUN_0070bda0"]
    FUN_006bd090 -->|"call"| FUN_0070bda0_callee
    None_callee[""]
    FUN_006bd090 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d6480` | `—` | `0x6d6480` | `0x6bd0b1` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6bd0b8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6bd0dc` | Yes | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6bd2ae` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6bd2b9` | No | No |  |
| `thunk_FUN_00405876` | `—` | `0x6de880` | `0x6bd38c` | No | Yes | FUN_00405876 |
| `thunk_FUN_004019fc` | `—` | `0x6b7150` | `0x6bd3a8` | No | Yes | FUN_004019fc |
| `FUN_006de240` | `—` | `0x6de240` | `0x6bd3ff` | No | No |  |
| `FUN_006d2a80` | `—` | `0x6d2a80` | `0x6bd40a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6bd4d2` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x6bd4dd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6bd522` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x6bd531` | No | No |  |
| `FUN_007000e0` | `—` | `0x7000e0` | `0x6bd641` | No | No |  |
| `FUN_006e1a60` | `—` | `0x6e1a60` | `0x6bd65f` | No | No |  |
| `FUN_0070bda0` | `—` | `0x70bda0` | `0x6bd667` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6bd67a` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6bd6b0` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6bd6c4` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6bd78d` | No | No |  |
| `FUN_006d1230` | `—` | `0x6d1230` | `0x6bd7cf` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6bd88a` | No | No |  |
| `FUN_006d1230` | `—` | `0x6d1230` | `0x6bd8d2` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6bd906` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x6bd947` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6bd953` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6bd96f` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6bd986` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6bd99a` | No | No |  |
| `FUN_0059c600` | `—` | `0x59c600` | `0x6bd9ba` | No | No |  |
| `FUN_0059c080` | `—` | `0x59c080` | `0x6bd9ce` | No | No |  |
| `FUN_0059bb60` | `—` | `0x59bb60` | `0x6bd9da` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x6bd9e3` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x6bd9fd` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x6bda12` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6bda26` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6bda53` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6bda6f` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x6bdaa1` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x6bdaac` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x6bdabd` | No | Yes | FUN_0156ff00 |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6bdaea` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6bdafe` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6bdb27` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6bdb3f` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x6bdb67` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6bdb94` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6bdba8` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6bdc18` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x6bdc2a` | No | No |  |
| `FUN_0059b060` | `—` | `0x59b060` | `0x6bdc3c` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6bdc69` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6bdc7d` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6bdc9e` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6bdcb2` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6bdce4` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x6bdcf6` | No | No |  |
| `FUN_0059b060` | `—` | `0x59b060` | `0x6bdd08` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6bdd35` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6bdd51` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6bdd5c` | No | No |  |
| `FUN_0059b060` | `—` | `0x59b060` | `0x6bddaa` | No | No |  |
| `FUN_0059b2c0` | `—` | `0x59b2c0` | `0x6bddba` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6bdde7` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6bddfb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8713a4` | — | — | DATA | No | Yes |
