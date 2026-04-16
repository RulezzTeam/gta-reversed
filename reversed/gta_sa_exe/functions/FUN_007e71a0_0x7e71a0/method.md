# Function: `FUN_007e71a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e71a0` |
| **Signature** | `undefined FUN_007e71a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x7e71a0\n0x7e71c2"]
    BB1["Block 1\n0x7e71c8\n0x7e71d0"]
    BB2["Block 2\n0x7e71d6\n0x7e71f7"]
    BB3["Block 3\n0x7e71fa\n0x7e720d"]
    BB4["Block 4\n0x7e7213\n0x7e725d"]
    BB5["Block 5\n0x7e725f\n0x7e7289"]
    BB6["Block 6\n0x7e728f\n0x7e7292"]
    BB7["Block 7\n0x7e7528\n0x7e752f"]
    BB8["Block 8\n0x7e7298\n0x7e729c"]
    BB9["Block 9\n0x7e72a2\n0x7e72b6"]
    BB10["Block 10\n0x7e72b9\n0x7e72be"]
    BB11["Block 11\n0x7e72c4\n0x7e72cc"]
    BB12["Block 12\n0x7e72d2\n0x7e72d2"]
    BB13["Block 13\n0x7e72d8\n0x7e72e2"]
    BB14["Block 14\n0x7e72f7\n0x7e72fd"]
    BB15["Block 15\n0x7e72e4\n0x7e72f3"]
    BB16["Block 16\n0x7e72ff\n0x7e72ff"]
    BB17["Block 17\n0x7e7301\n0x7e7313"]
    BB18["Block 18\n0x7e7315\n0x7e735a"]
    BB19["Block 19\n0x7e735c\n0x7e7361"]
    BB20["Block 20\n0x7e7363\n0x7e7369"]
    BB21["Block 21\n0x7e736b\n0x7e736d"]
    BB22["Block 22\n0x7e736f\n0x7e7375"]
    BB23["Block 23\n0x7e7377\n0x7e7382"]
    BB24["Block 24\n0x7e7384\n0x7e738a"]
    BB25["Block 25\n0x7e7392\n0x7e7400"]
    BB26["Block 26\n0x7e7402\n0x7e740d"]
    BB27["Block 27\n0x7e7410\n0x7e7418"]
    BB28["Block 28\n0x7e741e\n0x7e7437"]
    BB29["Block 29\n0x7e7439\n0x7e7439"]
    BB30["Block 30\n0x7e743c\n0x7e745d"]
    BB31["Block 31\n0x7e7463\n0x7e7471"]
    BB32["Block 32\n0x7e7473\n0x7e7475"]
    BB33["Block 33\n0x7e7477\n0x7e747f"]
    BB34["Block 34\n0x7e7481\n0x7e7481"]
    BB35["Block 35\n0x7e7486\n0x7e748d"]
    BB36["Block 36\n0x7e7490\n0x7e7498"]
    BB37["Block 37\n0x7e749e\n0x7e74ac"]
    BB38["Block 38\n0x7e74b1\n0x7e74b9"]
    BB39["Block 39\n0x7e74bb\n0x7e74c0"]
    BB40["Block 40\n0x7e74c2\n0x7e74ca"]
    BB41["Block 41\n0x7e74cc\n0x7e74d7"]
    BB42["Block 42\n0x7e74da\n0x7e74eb"]
    BB43["Block 43\n0x7e74f5\n0x7e74fd"]
    BB44["Block 44\n0x7e74ff\n0x7e7504"]
    BB45["Block 45\n0x7e7506\n0x7e7511"]
    BB46["Block 46\n0x7e7514\n0x7e7525"]
    BB47["Block 47\n0x7e7528\n0x7e752f"]
    BB0 -->|"branch false"| BB47
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB47
    BB8 -->|"branch false"| BB43
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB13
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB10
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB10
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e71a0 | 0x7e71c2 | 0 | 2 |
| 1 | 0x7e71c8 | 0x7e71d0 | 1 | 2 |
| 2 | 0x7e71d6 | 0x7e71f7 | 1 | 1 |
| 3 | 0x7e71fa | 0x7e720d | 2 | 2 |
| 4 | 0x7e7213 | 0x7e725d | 1 | 2 |
| 5 | 0x7e725f | 0x7e7289 | 1 | 2 |
| 6 | 0x7e728f | 0x7e7292 | 2 | 2 |
| 7 | 0x7e7528 | 0x7e752f | 1 | 0 |
| 8 | 0x7e7298 | 0x7e729c | 3 | 2 |
| 9 | 0x7e72a2 | 0x7e72b6 | 1 | 1 |
| 10 | 0x7e72b9 | 0x7e72be | 3 | 2 |
| 11 | 0x7e72c4 | 0x7e72cc | 1 | 2 |
| 12 | 0x7e72d2 | 0x7e72d2 | 1 | 1 |
| 13 | 0x7e72d8 | 0x7e72e2 | 2 | 2 |
| 14 | 0x7e72f7 | 0x7e72fd | 1 | 2 |
| 15 | 0x7e72e4 | 0x7e72f3 | 1 | 2 |
| 16 | 0x7e72ff | 0x7e72ff | 2 | 1 |
| 17 | 0x7e7301 | 0x7e7313 | 3 | 2 |
| 18 | 0x7e7315 | 0x7e735a | 1 | 2 |
| 19 | 0x7e735c | 0x7e7361 | 1 | 2 |
| 20 | 0x7e7363 | 0x7e7369 | 1 | 2 |
| 21 | 0x7e736b | 0x7e736d | 2 | 2 |
| 22 | 0x7e736f | 0x7e7375 | 1 | 2 |
| 23 | 0x7e7377 | 0x7e7382 | 2 | 1 |
| 24 | 0x7e7384 | 0x7e738a | 2 | 1 |
| 25 | 0x7e7392 | 0x7e7400 | 4 | 2 |
| 26 | 0x7e7402 | 0x7e740d | 1 | 1 |
| 27 | 0x7e7410 | 0x7e7418 | 2 | 2 |
| 28 | 0x7e741e | 0x7e7437 | 2 | 2 |
| 29 | 0x7e7439 | 0x7e7439 | 1 | 1 |
| 30 | 0x7e743c | 0x7e745d | 2 | 1 |
| 31 | 0x7e7463 | 0x7e7471 | 2 | 2 |
| 32 | 0x7e7473 | 0x7e7475 | 1 | 2 |
| 33 | 0x7e7477 | 0x7e747f | 1 | 2 |
| 34 | 0x7e7481 | 0x7e7481 | 1 | 1 |
| 35 | 0x7e7486 | 0x7e748d | 2 | 1 |
| 36 | 0x7e7490 | 0x7e7498 | 2 | 2 |
| 37 | 0x7e749e | 0x7e74ac | 1 | 1 |
| 38 | 0x7e74b1 | 0x7e74b9 | 1 | 2 |
| 39 | 0x7e74bb | 0x7e74c0 | 1 | 2 |
| 40 | 0x7e74c2 | 0x7e74ca | 1 | 2 |
| 41 | 0x7e74cc | 0x7e74d7 | 3 | 1 |
| 42 | 0x7e74da | 0x7e74eb | 2 | 1 |
| 43 | 0x7e74f5 | 0x7e74fd | 2 | 2 |
| 44 | 0x7e74ff | 0x7e7504 | 1 | 2 |
| 45 | 0x7e7506 | 0x7e7511 | 2 | 1 |
| 46 | 0x7e7514 | 0x7e7525 | 2 | 1 |
| 47 | 0x7e7528 | 0x7e752f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_5` | local | 23 |
| `bStack_d` | local | 23 |
| `bVar4` | local | 3 |
| `bVar8` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `param_1` | param | 29 |
| `pbVar1` | local | 1 |
| `pcVar7` | local | 3 |
| `uStack_10` | local | 23 |
| `uStack_6` | local | 23 |
| `uStack_7` | local | 23 |
| `uStack_8` | local | 23 |
| `uStack_e` | local | 23 |
| `uStack_f` | local | 23 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7decf0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| call_arg | callee: (ram, 0x7d3550, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7e1410, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007e71a0["FUN_007e71a0"]
    FUN_007d3e90_caller["FUN_007d3e90"]
    FUN_007d3e90_caller --> FUN_007e71a0
    FUN_007decf0_callee["FUN_007decf0"]
    FUN_007e71a0 -->|"call"| FUN_007decf0_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e71a0 -->|"call"| FUN_007da850_callee
    FUN_007d3620_callee["FUN_007d3620"]
    FUN_007e71a0 -->|"call"| FUN_007d3620_callee
    FUN_007d3550_callee["FUN_007d3550"]
    FUN_007e71a0 -->|"call"| FUN_007d3550_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e71a0 -->|"call"| FUN_007da850_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007e71a0 -->|"call"| FUN_007d2e10_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e71a0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e71a0 -->|"call"| FUN_007d2e30_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e71a0 -->|"call"| FUN_007d34f0_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e71a0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e71a0 -->|"call"| FUN_007d2e30_callee
    FUN_007e1410_callee["FUN_007e1410"]
    FUN_007e71a0 -->|"call"| FUN_007e1410_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e71a0 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e71a0 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e71a0 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e71a0 -->|"call"| FUN_007d34f0_callee
    FUN_007e11e0_callee["FUN_007e11e0"]
    FUN_007e71a0 -->|"call"| FUN_007e11e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d3e90` | `—` | `0x7d3e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007decf0` | `—` | `0x7decf0` | `0x7e71f2` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e7309` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e737d` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e738a` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e739a` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7e73dc` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e73e5` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e73ee` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e7408` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e7442` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e744a` | No | No |  |
| `FUN_007e1410` | `—` | `0x7e1410` | `0x7e7466` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e7488` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e74a4` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e74d2` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e750c` | No | No |  |
| `FUN_007e11e0` | `—` | `0x7e11e0` | `0x7e7518` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d42a0` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3efb` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3f5e` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3fcf` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
