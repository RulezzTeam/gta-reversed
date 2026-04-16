# Function: `FUN_0042aeb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42aeb0` |
| **Signature** | `undefined FUN_0042aeb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x42aeb0\n0x42aec7"]
    BB1["Block 1\n0x42aec9\n0x42aec9"]
    BB2["Block 2\n0x42aecc\n0x42aed6"]
    BB3["Block 3\n0x42aed8\n0x42aed8"]
    BB4["Block 4\n0x42aedb\n0x42aee0"]
    BB5["Block 5\n0x42aee7\n0x42aee7"]
    BB6["Block 6\n0x42aee2\n0x42aee5"]
    BB7["Block 7\n0x42aeea\n0x42aeef"]
    BB8["Block 8\n0x42aef1\n0x42aef1"]
    BB9["Block 9\n0x42aef4\n0x42af1b"]
    BB10["Block 10\n0x42af22\n0x42af22"]
    BB11["Block 11\n0x42af1d\n0x42af20"]
    BB12["Block 12\n0x42af25\n0x42af2e"]
    BB13["Block 13\n0x42af39\n0x42af3c"]
    BB14["Block 14\n0x42af30\n0x42af37"]
    BB15["Block 15\n0x42af40\n0x42af45"]
    BB16["Block 16\n0x42af50\n0x42af53"]
    BB17["Block 17\n0x42af47\n0x42af4e"]
    BB18["Block 18\n0x42af57\n0x42af5c"]
    BB19["Block 19\n0x42af5e\n0x42af5e"]
    BB20["Block 20\n0x42af61\n0x42af69"]
    BB21["Block 21\n0x42af6b\n0x42af6b"]
    BB22["Block 22\n0x42af6e\n0x42af73"]
    BB23["Block 23\n0x42af75\n0x42af75"]
    BB24["Block 24\n0x42af78\n0x42af7d"]
    BB25["Block 25\n0x42af84\n0x42af84"]
    BB26["Block 26\n0x42af7f\n0x42af82"]
    BB27["Block 27\n0x42af87\n0x42af8c"]
    BB28["Block 28\n0x42af8e\n0x42af8e"]
    BB29["Block 29\n0x42af91\n0x42afda"]
    BB30["Block 30\n0x42afdc\n0x42afec"]
    BB31["Block 31\n0x42afed\n0x42b016"]
    BB32["Block 32\n0x42b020\n0x42b031"]
    BB33["Block 33\n0x42b033\n0x42b03e"]
    BB34["Block 34\n0x42b040\n0x42b051"]
    BB35["Block 35\n0x42b053\n0x42b06a"]
    BB36["Block 36\n0x42b06c\n0x42b07d"]
    BB37["Block 37\n0x42b089\n0x42b094"]
    BB38["Block 38\n0x42b096\n0x42b098"]
    BB39["Block 39\n0x42b07f\n0x42b087"]
    BB40["Block 40\n0x42b09e\n0x42b0af"]
    BB41["Block 41\n0x42b0b6\n0x42b0b6"]
    BB42["Block 42\n0x42b0b1\n0x42b0b4"]
    BB43["Block 43\n0x42b0b9\n0x42b0cd"]
    BB44["Block 44\n0x42b0d4\n0x42b0d4"]
    BB45["Block 45\n0x42b0cf\n0x42b0d2"]
    BB46["Block 46\n0x42b0d7\n0x42b0fe"]
    BB47["Block 47\n0x42b105\n0x42b105"]
    BB48["Block 48\n0x42b100\n0x42b103"]
    BB49["Block 49\n0x42b108\n0x42b12b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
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
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42aeb0 | 0x42aec7 | 0 | 2 |
| 1 | 0x42aec9 | 0x42aec9 | 1 | 1 |
| 2 | 0x42aecc | 0x42aed6 | 2 | 2 |
| 3 | 0x42aed8 | 0x42aed8 | 1 | 1 |
| 4 | 0x42aedb | 0x42aee0 | 2 | 2 |
| 5 | 0x42aee7 | 0x42aee7 | 1 | 1 |
| 6 | 0x42aee2 | 0x42aee5 | 1 | 1 |
| 7 | 0x42aeea | 0x42aeef | 2 | 2 |
| 8 | 0x42aef1 | 0x42aef1 | 1 | 1 |
| 9 | 0x42aef4 | 0x42af1b | 2 | 2 |
| 10 | 0x42af22 | 0x42af22 | 1 | 1 |
| 11 | 0x42af1d | 0x42af20 | 1 | 1 |
| 12 | 0x42af25 | 0x42af2e | 2 | 2 |
| 13 | 0x42af39 | 0x42af3c | 1 | 1 |
| 14 | 0x42af30 | 0x42af37 | 1 | 1 |
| 15 | 0x42af40 | 0x42af45 | 2 | 2 |
| 16 | 0x42af50 | 0x42af53 | 1 | 1 |
| 17 | 0x42af47 | 0x42af4e | 1 | 1 |
| 18 | 0x42af57 | 0x42af5c | 2 | 2 |
| 19 | 0x42af5e | 0x42af5e | 1 | 1 |
| 20 | 0x42af61 | 0x42af69 | 2 | 2 |
| 21 | 0x42af6b | 0x42af6b | 1 | 1 |
| 22 | 0x42af6e | 0x42af73 | 2 | 2 |
| 23 | 0x42af75 | 0x42af75 | 1 | 1 |
| 24 | 0x42af78 | 0x42af7d | 2 | 2 |
| 25 | 0x42af84 | 0x42af84 | 1 | 1 |
| 26 | 0x42af7f | 0x42af82 | 1 | 1 |
| 27 | 0x42af87 | 0x42af8c | 2 | 2 |
| 28 | 0x42af8e | 0x42af8e | 1 | 1 |
| 29 | 0x42af91 | 0x42afda | 2 | 2 |
| 30 | 0x42afdc | 0x42afec | 1 | 0 |
| 31 | 0x42afed | 0x42b016 | 1 | 2 |
| 32 | 0x42b020 | 0x42b031 | 2 | 2 |
| 33 | 0x42b033 | 0x42b03e | 2 | 2 |
| 34 | 0x42b040 | 0x42b051 | 2 | 2 |
| 35 | 0x42b053 | 0x42b06a | 2 | 2 |
| 36 | 0x42b06c | 0x42b07d | 1 | 2 |
| 37 | 0x42b089 | 0x42b094 | 2 | 2 |
| 38 | 0x42b096 | 0x42b098 | 1 | 1 |
| 39 | 0x42b07f | 0x42b087 | 1 | 1 |
| 40 | 0x42b09e | 0x42b0af | 3 | 2 |
| 41 | 0x42b0b6 | 0x42b0b6 | 1 | 1 |
| 42 | 0x42b0b1 | 0x42b0b4 | 1 | 1 |
| 43 | 0x42b0b9 | 0x42b0cd | 2 | 2 |
| 44 | 0x42b0d4 | 0x42b0d4 | 1 | 1 |
| 45 | 0x42b0cf | 0x42b0d2 | 1 | 1 |
| 46 | 0x42b0d7 | 0x42b0fe | 2 | 2 |
| 47 | 0x42b105 | 0x42b105 | 1 | 1 |
| 48 | 0x42b100 | 0x42b103 | 1 | 1 |
| 49 | 0x42b108 | 0x42b12b | 2 | 2 |
| 50 | 0x42b135 | 0x42b135 | 1 | 1 |
| 51 | 0x42b12d | 0x42b133 | 1 | 1 |
| 52 | 0x42b13b | 0x42b17a | 2 | 2 |
| 53 | 0x42b17c | 0x42b18d | 1 | 2 |
| 54 | 0x42b199 | 0x42b1a4 | 2 | 2 |
| 55 | 0x42b1a6 | 0x42b1a8 | 1 | 1 |
| 56 | 0x42b18f | 0x42b197 | 1 | 1 |
| 57 | 0x42b1ae | 0x42b1d4 | 3 | 2 |
| 58 | 0x42b1e2 | 0x42b1ed | 1 | 2 |
| 59 | 0x42b1fb | 0x42b213 | 1 | 1 |
| 60 | 0x42b1ef | 0x42b1f9 | 1 | 1 |
| 61 | 0x42b1d6 | 0x42b1e0 | 1 | 1 |
| 62 | 0x42b219 | 0x42b238 | 3 | 2 |
| 63 | 0x42b23a | 0x42b255 | 1 | 1 |
| 64 | 0x42b25b | 0x42b260 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 7 |
| `fVar15` | local | 1 |
| `fVar16` | local | 12 |
| `fVar3` | local | 1 |
| `fVar4` | local | 3 |
| `iVar11` | local | 12 |
| `iVar12` | local | 5 |
| `iVar13` | local | 4 |
| `iVar14` | local | 6 |
| `iVar5` | local | 1 |
| `iVar7` | local | 3 |
| `param_1` | param | 4 |
| `pfStack_4` | local | 3 |
| `pfVar10` | local | 7 |
| `pfVar6` | local | 6 |
| `puVar8` | local | 3 |
| `uVar2` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x42a750, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042aeb0["FUN_0042aeb0"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_0042aeb0
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0042aeb0 -->|"call"| FUN_0053cc70_callee
    FUN_0042a750_callee["FUN_0042a750"]
    FUN_0042aeb0 -->|"call"| FUN_0042a750_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0042aeb0 -->|"call"| FUN_0053cc70_callee
    _rand_callee["_rand"]
    FUN_0042aeb0 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x42af08` | No | No |  |
| `FUN_0042a750` | `—` | `0x42a750` | `0x42afdf` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x42afff` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x42b147` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4379b6` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
