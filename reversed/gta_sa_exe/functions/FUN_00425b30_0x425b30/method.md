# Function: `FUN_00425b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x425b30` |
| **Signature** | `undefined FUN_00425b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x425b30\n0x425b42"]
    BB1["Block 1\n0x425b44\n0x425b44"]
    BB2["Block 2\n0x425b47\n0x425b53"]
    BB3["Block 3\n0x425b55\n0x425b55"]
    BB4["Block 4\n0x425b58\n0x425b65"]
    BB5["Block 5\n0x425b67\n0x425b67"]
    BB6["Block 6\n0x425b6a\n0x425b6f"]
    BB7["Block 7\n0x425b71\n0x425b71"]
    BB8["Block 8\n0x425b74\n0x425bfa"]
    BB9["Block 9\n0x425c00\n0x425c05"]
    BB10["Block 10\n0x425c36\n0x425c5e"]
    BB11["Block 11\n0x425c07\n0x425c08"]
    BB12["Block 12\n0x425c0a\n0x425c34"]
    BB13["Block 13\n0x425c64\n0x425c9a"]
    BB14["Block 14\n0x425cfb\n0x425d16"]
    BB15["Block 15\n0x425d18\n0x425d1b"]
    BB16["Block 16\n0x425d1d\n0x425d3e"]
    BB17["Block 17\n0x425d40\n0x425d4e"]
    BB18["Block 18\n0x425d79\n0x425d7c"]
    BB19["Block 19\n0x425d8e\n0x425d9d"]
    BB20["Block 20\n0x425d9f\n0x425dad"]
    BB21["Block 21\n0x425d7e\n0x425d8c"]
    BB22["Block 22\n0x425c9c\n0x425cab"]
    BB23["Block 23\n0x425ce6\n0x425cf6"]
    BB24["Block 24\n0x425cad\n0x425cce"]
    BB25["Block 25\n0x425d6b\n0x425d77"]
    BB26["Block 26\n0x425cd4\n0x425ce4"]
    BB27["Block 27\n0x425d50\n0x425d61"]
    BB28["Block 28\n0x425d63\n0x425d69"]
    BB29["Block 29\n0x425daf\n0x425de5"]
    BB30["Block 30\n0x425e4e\n0x425e5d"]
    BB31["Block 31\n0x425e5f\n0x425e76"]
    BB32["Block 32\n0x425e78\n0x425e9d"]
    BB33["Block 33\n0x425e9f\n0x425eaf"]
    BB34["Block 34\n0x425ece\n0x425edd"]
    BB35["Block 35\n0x425ef1\n0x425f00"]
    BB36["Block 36\n0x425f02\n0x425f14"]
    BB37["Block 37\n0x425edf\n0x425eef"]
    BB38["Block 38\n0x425de7\n0x425dfe"]
    BB39["Block 39\n0x425e41\n0x425e49"]
    BB40["Block 40\n0x425e00\n0x425e25"]
    BB41["Block 41\n0x425ec6\n0x425ecc"]
    BB42["Block 42\n0x425e2b\n0x425e3f"]
    BB43["Block 43\n0x425eb3\n0x425ebe"]
    BB44["Block 44\n0x425ec0\n0x425ec4"]
    BB45["Block 45\n0x425f18\n0x425f23"]
    BB46["Block 46\n0x425f25\n0x425f27"]
    BB47["Block 47\n0x425f2b\n0x425f38"]
    BB48["Block 48\n0x425f3a\n0x425f47"]
    BB49["Block 49\n0x425f49\n0x425f52"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB25
    BB17 -->|"fallthrough"| BB27
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB29
    BB21 -->|"fallthrough"| BB29
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB41
    BB33 -->|"fallthrough"| BB43
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB45
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB45
    BB37 -->|"fallthrough"| BB45
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB45
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB45
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x425b30 | 0x425b42 | 0 | 2 |
| 1 | 0x425b44 | 0x425b44 | 1 | 1 |
| 2 | 0x425b47 | 0x425b53 | 2 | 2 |
| 3 | 0x425b55 | 0x425b55 | 1 | 1 |
| 4 | 0x425b58 | 0x425b65 | 2 | 2 |
| 5 | 0x425b67 | 0x425b67 | 1 | 1 |
| 6 | 0x425b6a | 0x425b6f | 2 | 2 |
| 7 | 0x425b71 | 0x425b71 | 1 | 1 |
| 8 | 0x425b74 | 0x425bfa | 2 | 1 |
| 9 | 0x425c00 | 0x425c05 | 2 | 2 |
| 10 | 0x425c36 | 0x425c5e | 1 | 1 |
| 11 | 0x425c07 | 0x425c08 | 1 | 2 |
| 12 | 0x425c0a | 0x425c34 | 1 | 1 |
| 13 | 0x425c64 | 0x425c9a | 3 | 2 |
| 14 | 0x425cfb | 0x425d16 | 1 | 2 |
| 15 | 0x425d18 | 0x425d1b | 1 | 2 |
| 16 | 0x425d1d | 0x425d3e | 1 | 2 |
| 17 | 0x425d40 | 0x425d4e | 1 | 1 |
| 18 | 0x425d79 | 0x425d7c | 1 | 2 |
| 19 | 0x425d8e | 0x425d9d | 1 | 2 |
| 20 | 0x425d9f | 0x425dad | 1 | 1 |
| 21 | 0x425d7e | 0x425d8c | 1 | 1 |
| 22 | 0x425c9c | 0x425cab | 1 | 2 |
| 23 | 0x425ce6 | 0x425cf6 | 2 | 1 |
| 24 | 0x425cad | 0x425cce | 1 | 2 |
| 25 | 0x425d6b | 0x425d77 | 2 | 1 |
| 26 | 0x425cd4 | 0x425ce4 | 1 | 1 |
| 27 | 0x425d50 | 0x425d61 | 2 | 2 |
| 28 | 0x425d63 | 0x425d69 | 1 | 1 |
| 29 | 0x425daf | 0x425de5 | 7 | 2 |
| 30 | 0x425e4e | 0x425e5d | 1 | 2 |
| 31 | 0x425e5f | 0x425e76 | 1 | 2 |
| 32 | 0x425e78 | 0x425e9d | 1 | 2 |
| 33 | 0x425e9f | 0x425eaf | 1 | 1 |
| 34 | 0x425ece | 0x425edd | 1 | 2 |
| 35 | 0x425ef1 | 0x425f00 | 1 | 2 |
| 36 | 0x425f02 | 0x425f14 | 1 | 1 |
| 37 | 0x425edf | 0x425eef | 1 | 1 |
| 38 | 0x425de7 | 0x425dfe | 1 | 2 |
| 39 | 0x425e41 | 0x425e49 | 2 | 1 |
| 40 | 0x425e00 | 0x425e25 | 1 | 2 |
| 41 | 0x425ec6 | 0x425ecc | 2 | 1 |
| 42 | 0x425e2b | 0x425e3f | 1 | 1 |
| 43 | 0x425eb3 | 0x425ebe | 2 | 2 |
| 44 | 0x425ec0 | 0x425ec4 | 1 | 1 |
| 45 | 0x425f18 | 0x425f23 | 7 | 2 |
| 46 | 0x425f25 | 0x425f27 | 1 | 1 |
| 47 | 0x425f2b | 0x425f38 | 2 | 2 |
| 48 | 0x425f3a | 0x425f47 | 1 | 2 |
| 49 | 0x425f49 | 0x425f52 | 1 | 2 |
| 50 | 0x425f54 | 0x425f56 | 1 | 1 |
| 51 | 0x425f5a | 0x425f5c | 4 | 2 |
| 52 | 0x425f62 | 0x425f68 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_34` | local | 6 |
| `fStack_38` | local | 7 |
| `fStack_8` | local | 5 |
| `fStack_c` | local | 5 |
| `fVar1` | local | 1 |
| `fVar10` | local | 8 |
| `fVar11` | local | 12 |
| `fVar12` | local | 8 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 7 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar14` | local | 3 |
| `iVar15` | local | 8 |
| `iVar17` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar13` | local | 3 |
| `pfVar16` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float * |
| parameter | param_5 | float * |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00425b30["FUN_00425b30"]
    FUN_0042d0e0_caller["FUN_0042d0e0"]
    FUN_0042d0e0_caller --> FUN_00425b30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042d0e0` | `—` | `0x42d0e0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42d2d7` | FUN_0042d0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
