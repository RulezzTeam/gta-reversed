# Function: `FUN_006b6950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b6950` |
| **Signature** | `undefined FUN_006b6950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6950\n0x6b69ac"]
    BB1["Block 1\n0x6b69b2\n0x6b69b5"]
    BB2["Block 2\n0x6b69b7\n0x6b69bc"]
    BB3["Block 3\n0x6b69c1\n0x6b69ca"]
    BB4["Block 4\n0x6b69eb\n0x6b69ed"]
    BB5["Block 5\n0x6b69f3\n0x6b6a30"]
    BB6["Block 6\n0x6b6a36\n0x6b6a65"]
    BB7["Block 7\n0x6b6a67\n0x6b6a69"]
    BB8["Block 8\n0x6b6a6f\n0x6b6a88"]
    BB9["Block 9\n0x6b6a8a\n0x6b6a8c"]
    BB10["Block 10\n0x6b6a92\n0x6b6a99"]
    BB11["Block 11\n0x6b6a9e\n0x6b6ab0"]
    BB12["Block 12\n0x6b6ab2\n0x6b6abf"]
    BB13["Block 13\n0x6b6ac1\n0x6b6ad3"]
    BB14["Block 14\n0x6b6ad9\n0x6b6ae6"]
    BB15["Block 15\n0x6b6aec\n0x6b6aee"]
    BB16["Block 16\n0x6b6af5\n0x6b6af5"]
    BB17["Block 17\n0x6b6af0\n0x6b6af3"]
    BB18["Block 18\n0x6b6af8\n0x6b6b13"]
    BB19["Block 19\n0x6b6b15\n0x6b6b1f"]
    BB20["Block 20\n0x6b6b21\n0x6b6b8e"]
    BB21["Block 21\n0x6b6b90\n0x6b6b99"]
    BB22["Block 22\n0x6b6b9b\n0x6b6bad"]
    BB23["Block 23\n0x6b6baf\n0x6b6bb8"]
    BB24["Block 24\n0x6b6bbe\n0x6b6bed"]
    BB25["Block 25\n0x6b6bef\n0x6b6bf1"]
    BB26["Block 26\n0x6b6bf7\n0x6b6c10"]
    BB27["Block 27\n0x6b6c12\n0x6b6c14"]
    BB28["Block 28\n0x6b6c1a\n0x6b6c21"]
    BB29["Block 29\n0x6b69cc\n0x6b69e6"]
    BB30["Block 30\n0x6b6c25\n0x6b6c2a"]
    BB31["Block 31\n0x6b6c2f\n0x6b6c33"]
    BB32["Block 32\n0x6b6c39\n0x6b6c47"]
    BB33["Block 33\n0x6b6c50\n0x6b6c56"]
    BB34["Block 34\n0x6b6c5c\n0x6b6c69"]
    BB35["Block 35\n0x6b6c6f\n0x6b6c80"]
    BB36["Block 36\n0x6b6c86\n0x6b6c8c"]
    BB37["Block 37\n0x6b6c92\n0x6b6ca3"]
    BB38["Block 38\n0x6b6caf\n0x6b6cb4"]
    BB39["Block 39\n0x6b6cb6\n0x6b6cb8"]
    BB40["Block 40\n0x6b6ca5\n0x6b6cad"]
    BB41["Block 41\n0x6b6cbe\n0x6b6cef"]
    BB42["Block 42\n0x6b6cf1\n0x6b6cf3"]
    BB43["Block 43\n0x6b6cf9\n0x6b6d19"]
    BB44["Block 44\n0x6b6d1b\n0x6b6d21"]
    BB45["Block 45\n0x6b6d23\n0x6b6d2d"]
    BB46["Block 46\n0x6b6d33\n0x6b6d3a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB29
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB30
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB31
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB31
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB1
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB45
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB45
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB45
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b6950 | 0x6b69ac | 0 | 1 |
| 1 | 0x6b69b2 | 0x6b69b5 | 2 | 2 |
| 2 | 0x6b69b7 | 0x6b69bc | 1 | 1 |
| 3 | 0x6b69c1 | 0x6b69ca | 2 | 2 |
| 4 | 0x6b69eb | 0x6b69ed | 1 | 2 |
| 5 | 0x6b69f3 | 0x6b6a30 | 1 | 2 |
| 6 | 0x6b6a36 | 0x6b6a65 | 1 | 2 |
| 7 | 0x6b6a67 | 0x6b6a69 | 1 | 1 |
| 8 | 0x6b6a6f | 0x6b6a88 | 2 | 2 |
| 9 | 0x6b6a8a | 0x6b6a8c | 1 | 1 |
| 10 | 0x6b6a92 | 0x6b6a99 | 2 | 1 |
| 11 | 0x6b6a9e | 0x6b6ab0 | 1 | 2 |
| 12 | 0x6b6ab2 | 0x6b6abf | 1 | 2 |
| 13 | 0x6b6ac1 | 0x6b6ad3 | 2 | 2 |
| 14 | 0x6b6ad9 | 0x6b6ae6 | 1 | 2 |
| 15 | 0x6b6aec | 0x6b6aee | 2 | 2 |
| 16 | 0x6b6af5 | 0x6b6af5 | 1 | 1 |
| 17 | 0x6b6af0 | 0x6b6af3 | 1 | 1 |
| 18 | 0x6b6af8 | 0x6b6b13 | 2 | 2 |
| 19 | 0x6b6b15 | 0x6b6b1f | 1 | 1 |
| 20 | 0x6b6b21 | 0x6b6b8e | 2 | 2 |
| 21 | 0x6b6b90 | 0x6b6b99 | 1 | 2 |
| 22 | 0x6b6b9b | 0x6b6bad | 2 | 2 |
| 23 | 0x6b6baf | 0x6b6bb8 | 1 | 2 |
| 24 | 0x6b6bbe | 0x6b6bed | 2 | 2 |
| 25 | 0x6b6bef | 0x6b6bf1 | 1 | 1 |
| 26 | 0x6b6bf7 | 0x6b6c10 | 2 | 2 |
| 27 | 0x6b6c12 | 0x6b6c14 | 1 | 1 |
| 28 | 0x6b6c1a | 0x6b6c21 | 2 | 1 |
| 29 | 0x6b69cc | 0x6b69e6 | 1 | 1 |
| 30 | 0x6b6c25 | 0x6b6c2a | 6 | 1 |
| 31 | 0x6b6c2f | 0x6b6c33 | 3 | 2 |
| 32 | 0x6b6c39 | 0x6b6c47 | 1 | 1 |
| 33 | 0x6b6c50 | 0x6b6c56 | 2 | 2 |
| 34 | 0x6b6c5c | 0x6b6c69 | 1 | 2 |
| 35 | 0x6b6c6f | 0x6b6c80 | 1 | 2 |
| 36 | 0x6b6c86 | 0x6b6c8c | 1 | 2 |
| 37 | 0x6b6c92 | 0x6b6ca3 | 1 | 2 |
| 38 | 0x6b6caf | 0x6b6cb4 | 1 | 2 |
| 39 | 0x6b6cb6 | 0x6b6cb8 | 1 | 1 |
| 40 | 0x6b6ca5 | 0x6b6cad | 1 | 1 |
| 41 | 0x6b6cbe | 0x6b6cef | 3 | 2 |
| 42 | 0x6b6cf1 | 0x6b6cf3 | 1 | 1 |
| 43 | 0x6b6cf9 | 0x6b6d19 | 2 | 2 |
| 44 | 0x6b6d1b | 0x6b6d21 | 1 | 1 |
| 45 | 0x6b6d23 | 0x6b6d2d | 6 | 2 |
| 46 | 0x6b6d33 | 0x6b6d3a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_1c` | local | 13 |
| `cVar2` | local | 1 |
| `fStack_10` | local | 19 |
| `fStack_14` | local | 12 |
| `fStack_18` | local | 15 |
| `fVar1` | local | 16 |
| `fVar10` | local | 2 |
| `fVar3` | local | 9 |
| `iStack_c` | local | 12 |
| `iVar5` | local | 4 |
| `iVar6` | local | 4 |
| `iVar7` | local | 5 |
| `iVar8` | local | 4 |
| `in_ECX` | local | 1 |
| `pfVar9` | local | 3 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x55e5c0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b6950["FUN_006b6950"]
    _rand_callee["_rand"]
    FUN_006b6950 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b6950 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b6950 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b6950 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b6950 -->|"call"| FUN_008219f0_callee
    FUN_0055e5c0_callee["FUN_0055e5c0"]
    FUN_006b6950 -->|"call"| FUN_0055e5c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6b69f3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b6a15` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b6a28` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b6b44` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b6b70` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6b6c78` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871430` | — | — | DATA | No | Yes |
| `0x8715f8` | — | — | DATA | No | Yes |
