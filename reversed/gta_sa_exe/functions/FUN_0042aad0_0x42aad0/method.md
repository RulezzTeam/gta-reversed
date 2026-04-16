# Function: `FUN_0042aad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42aad0` |
| **Signature** | `undefined FUN_0042aad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x42aad0\n0x42aae9"]
    BB1["Block 1\n0x42aaeb\n0x42aaeb"]
    BB2["Block 2\n0x42aaee\n0x42aaf6"]
    BB3["Block 3\n0x42aaf8\n0x42aaf8"]
    BB4["Block 4\n0x42aafb\n0x42ab00"]
    BB5["Block 5\n0x42ab07\n0x42ab07"]
    BB6["Block 6\n0x42ab02\n0x42ab05"]
    BB7["Block 7\n0x42ab0a\n0x42ab0f"]
    BB8["Block 8\n0x42ab11\n0x42ab11"]
    BB9["Block 9\n0x42ab14\n0x42ab3f"]
    BB10["Block 10\n0x42ab46\n0x42ab46"]
    BB11["Block 11\n0x42ab41\n0x42ab44"]
    BB12["Block 12\n0x42ab49\n0x42ab52"]
    BB13["Block 13\n0x42ab5d\n0x42ab60"]
    BB14["Block 14\n0x42ab54\n0x42ab5b"]
    BB15["Block 15\n0x42ab64\n0x42ab69"]
    BB16["Block 16\n0x42ab74\n0x42ab77"]
    BB17["Block 17\n0x42ab6b\n0x42ab72"]
    BB18["Block 18\n0x42ab7b\n0x42ab7d"]
    BB19["Block 19\n0x42ab84\n0x42ab84"]
    BB20["Block 20\n0x42ab7f\n0x42ab82"]
    BB21["Block 21\n0x42ab87\n0x42ab8f"]
    BB22["Block 22\n0x42ab91\n0x42ab91"]
    BB23["Block 23\n0x42ab94\n0x42ab96"]
    BB24["Block 24\n0x42ab9d\n0x42aba1"]
    BB25["Block 25\n0x42ab98\n0x42ab9b"]
    BB26["Block 26\n0x42aba4\n0x42abac"]
    BB27["Block 27\n0x42abae\n0x42abae"]
    BB28["Block 28\n0x42abb1\n0x42abb3"]
    BB29["Block 29\n0x42abbe\n0x42abc2"]
    BB30["Block 30\n0x42abb5\n0x42abbc"]
    BB31["Block 31\n0x42abc5\n0x42abf7"]
    BB32["Block 32\n0x42abfe\n0x42abfe"]
    BB33["Block 33\n0x42abf9\n0x42abfc"]
    BB34["Block 34\n0x42ac01\n0x42ac0f"]
    BB35["Block 35\n0x42ac11\n0x42ac13"]
    BB36["Block 36\n0x42ac19\n0x42ac2e"]
    BB37["Block 37\n0x42ac30\n0x42ac3b"]
    BB38["Block 38\n0x42ac3d\n0x42ac3f"]
    BB39["Block 39\n0x42ac45\n0x42ac4b"]
    BB40["Block 40\n0x42ac4f\n0x42ac54"]
    BB41["Block 41\n0x42ac5b\n0x42ac5b"]
    BB42["Block 42\n0x42ac56\n0x42ac59"]
    BB43["Block 43\n0x42ac5e\n0x42ac9a"]
    BB44["Block 44\n0x42ac9c\n0x42ac9c"]
    BB45["Block 45\n0x42aca3\n0x42acaa"]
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
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42aad0 | 0x42aae9 | 0 | 2 |
| 1 | 0x42aaeb | 0x42aaeb | 1 | 1 |
| 2 | 0x42aaee | 0x42aaf6 | 2 | 2 |
| 3 | 0x42aaf8 | 0x42aaf8 | 1 | 1 |
| 4 | 0x42aafb | 0x42ab00 | 2 | 2 |
| 5 | 0x42ab07 | 0x42ab07 | 1 | 1 |
| 6 | 0x42ab02 | 0x42ab05 | 1 | 1 |
| 7 | 0x42ab0a | 0x42ab0f | 2 | 2 |
| 8 | 0x42ab11 | 0x42ab11 | 1 | 1 |
| 9 | 0x42ab14 | 0x42ab3f | 2 | 2 |
| 10 | 0x42ab46 | 0x42ab46 | 1 | 1 |
| 11 | 0x42ab41 | 0x42ab44 | 1 | 1 |
| 12 | 0x42ab49 | 0x42ab52 | 2 | 2 |
| 13 | 0x42ab5d | 0x42ab60 | 1 | 1 |
| 14 | 0x42ab54 | 0x42ab5b | 1 | 1 |
| 15 | 0x42ab64 | 0x42ab69 | 2 | 2 |
| 16 | 0x42ab74 | 0x42ab77 | 1 | 1 |
| 17 | 0x42ab6b | 0x42ab72 | 1 | 1 |
| 18 | 0x42ab7b | 0x42ab7d | 2 | 2 |
| 19 | 0x42ab84 | 0x42ab84 | 1 | 1 |
| 20 | 0x42ab7f | 0x42ab82 | 1 | 1 |
| 21 | 0x42ab87 | 0x42ab8f | 2 | 2 |
| 22 | 0x42ab91 | 0x42ab91 | 1 | 1 |
| 23 | 0x42ab94 | 0x42ab96 | 2 | 2 |
| 24 | 0x42ab9d | 0x42aba1 | 1 | 1 |
| 25 | 0x42ab98 | 0x42ab9b | 1 | 1 |
| 26 | 0x42aba4 | 0x42abac | 2 | 2 |
| 27 | 0x42abae | 0x42abae | 1 | 1 |
| 28 | 0x42abb1 | 0x42abb3 | 2 | 2 |
| 29 | 0x42abbe | 0x42abc2 | 1 | 1 |
| 30 | 0x42abb5 | 0x42abbc | 1 | 1 |
| 31 | 0x42abc5 | 0x42abf7 | 2 | 2 |
| 32 | 0x42abfe | 0x42abfe | 1 | 1 |
| 33 | 0x42abf9 | 0x42abfc | 1 | 1 |
| 34 | 0x42ac01 | 0x42ac0f | 2 | 2 |
| 35 | 0x42ac11 | 0x42ac13 | 1 | 1 |
| 36 | 0x42ac19 | 0x42ac2e | 2 | 2 |
| 37 | 0x42ac30 | 0x42ac3b | 1 | 2 |
| 38 | 0x42ac3d | 0x42ac3f | 1 | 1 |
| 39 | 0x42ac45 | 0x42ac4b | 2 | 1 |
| 40 | 0x42ac4f | 0x42ac54 | 2 | 2 |
| 41 | 0x42ac5b | 0x42ac5b | 1 | 1 |
| 42 | 0x42ac56 | 0x42ac59 | 1 | 1 |
| 43 | 0x42ac5e | 0x42ac9a | 2 | 2 |
| 44 | 0x42ac9c | 0x42ac9c | 1 | 1 |
| 45 | 0x42aca3 | 0x42acaa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 5 |
| `fVar11` | local | 1 |
| `fVar2` | local | 1 |
| `iVar10` | local | 4 |
| `iVar3` | local | 8 |
| `iVar6` | local | 3 |
| `iVar7` | local | 6 |
| `iVar9` | local | 4 |
| `param_1` | param | 1 |
| `pfStack_10` | local | 3 |
| `pfStack_8` | local | 3 |
| `pfVar5` | local | 6 |
| `pfVar8` | local | 6 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x429a70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042aad0["FUN_0042aad0"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_0042aad0
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0042aad0 -->|"call"| FUN_0053cc70_callee
    FUN_00429a70_callee["FUN_00429a70"]
    FUN_0042aad0 -->|"call"| FUN_00429a70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x42ab28` | No | No |  |
| `FUN_00429a70` | `—` | `0x429a70` | `0x42ac81` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437912` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
