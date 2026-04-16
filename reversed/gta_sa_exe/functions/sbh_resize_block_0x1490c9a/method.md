# Function: `___sbh_resize_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1490c9a` |
| **Signature** | `undefined ___sbh_resize_block(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___sbh_resize_block

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x1490c9a\n0x1490ce1"]
    BB1["Block 1\n0x1490e3c\n0x1490e3c"]
    BB2["Block 2\n0x1490e42\n0x1490e62"]
    BB3["Block 3\n0x1490e64\n0x1490e66"]
    BB4["Block 4\n0x1490e67\n0x1490e6b"]
    BB5["Block 5\n0x1490e71\n0x1490e7b"]
    BB6["Block 6\n0x1490e7d\n0x1490e7f"]
    BB7["Block 7\n0x1490e80\n0x1490e86"]
    BB8["Block 8\n0x1490e88\n0x1490e90"]
    BB9["Block 9\n0x1490eab\n0x1490ebf"]
    BB10["Block 10\n0x1490ec1\n0x1490ec4"]
    BB11["Block 11\n0x1490e92\n0x1490ea2"]
    BB12["Block 12\n0x1490ea4\n0x1490ea9"]
    BB13["Block 13\n0x1490eca\n0x1490eec"]
    BB14["Block 14\n0x1490eee\n0x1490ef0"]
    BB15["Block 15\n0x1490ef1\n0x1490f0f"]
    BB16["Block 16\n0x1490f11\n0x1490f21"]
    BB17["Block 17\n0x1490f3f\n0x1490f43"]
    BB18["Block 18\n0x1490f45\n0x1490f52"]
    BB19["Block 19\n0x1490f55\n0x1490f5c"]
    BB20["Block 20\n0x1490f23\n0x1490f27"]
    BB21["Block 21\n0x1490f29\n0x1490f35"]
    BB22["Block 22\n0x1490f37\n0x1490f3d"]
    BB23["Block 23\n0x1490f5f\n0x1490f66"]
    BB24["Block 24\n0x1490f68\n0x1490f6d"]
    BB25["Block 25\n0x1490ce7\n0x1490cea"]
    BB26["Block 26\n0x1490cf0\n0x1490cf4"]
    BB27["Block 27\n0x1490e35\n0x1490f78"]
    BB28["Block 28\n0x1490cfa\n0x1490d07"]
    BB29["Block 29\n0x1490d09\n0x1490d0c"]
    BB30["Block 30\n0x1490d0f\n0x1490d15"]
    BB31["Block 31\n0x1490d17\n0x1490d1f"]
    BB32["Block 32\n0x1490d3b\n0x1490d52"]
    BB33["Block 33\n0x1490d54\n0x1490d57"]
    BB34["Block 34\n0x1490d21\n0x1490d32"]
    BB35["Block 35\n0x1490d34\n0x1490d39"]
    BB36["Block 36\n0x1490d5a\n0x1490d78"]
    BB37["Block 37\n0x1490d7e\n0x1490d8f"]
    BB38["Block 38\n0x1490d91\n0x1490d93"]
    BB39["Block 39\n0x1490d94\n0x1490db8"]
    BB40["Block 40\n0x1490dba\n0x1490dca"]
    BB41["Block 41\n0x1490de8\n0x1490dec"]
    BB42["Block 42\n0x1490dee\n0x1490dfb"]
    BB43["Block 43\n0x1490dfe\n0x1490e05"]
    BB44["Block 44\n0x1490dcc\n0x1490dd0"]
    BB45["Block 45\n0x1490dd2\n0x1490dde"]
    BB46["Block 46\n0x1490de0\n0x1490de6"]
    BB47["Block 47\n0x1490e08\n0x1490e0f"]
    BB48["Block 48\n0x1490e11\n0x1490e21"]
    BB49["Block 49\n0x1490e26\n0x1490e30"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB49
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1490c9a | 0x1490ce1 | 0 | 2 |
| 1 | 0x1490e3c | 0x1490e3c | 1 | 2 |
| 2 | 0x1490e42 | 0x1490e62 | 1 | 2 |
| 3 | 0x1490e64 | 0x1490e66 | 1 | 1 |
| 4 | 0x1490e67 | 0x1490e6b | 2 | 2 |
| 5 | 0x1490e71 | 0x1490e7b | 1 | 2 |
| 6 | 0x1490e7d | 0x1490e7f | 1 | 1 |
| 7 | 0x1490e80 | 0x1490e86 | 2 | 2 |
| 8 | 0x1490e88 | 0x1490e90 | 1 | 2 |
| 9 | 0x1490eab | 0x1490ebf | 1 | 2 |
| 10 | 0x1490ec1 | 0x1490ec4 | 1 | 1 |
| 11 | 0x1490e92 | 0x1490ea2 | 1 | 2 |
| 12 | 0x1490ea4 | 0x1490ea9 | 1 | 1 |
| 13 | 0x1490eca | 0x1490eec | 5 | 2 |
| 14 | 0x1490eee | 0x1490ef0 | 1 | 1 |
| 15 | 0x1490ef1 | 0x1490f0f | 3 | 2 |
| 16 | 0x1490f11 | 0x1490f21 | 1 | 2 |
| 17 | 0x1490f3f | 0x1490f43 | 1 | 2 |
| 18 | 0x1490f45 | 0x1490f52 | 1 | 1 |
| 19 | 0x1490f55 | 0x1490f5c | 2 | 1 |
| 20 | 0x1490f23 | 0x1490f27 | 1 | 2 |
| 21 | 0x1490f29 | 0x1490f35 | 1 | 1 |
| 22 | 0x1490f37 | 0x1490f3d | 2 | 1 |
| 23 | 0x1490f5f | 0x1490f66 | 2 | 1 |
| 24 | 0x1490f68 | 0x1490f6d | 2 | 1 |
| 25 | 0x1490ce7 | 0x1490cea | 1 | 2 |
| 26 | 0x1490cf0 | 0x1490cf4 | 1 | 2 |
| 27 | 0x1490e35 | 0x1490f78 | 2 | 0 |
| 28 | 0x1490cfa | 0x1490d07 | 1 | 2 |
| 29 | 0x1490d09 | 0x1490d0c | 1 | 1 |
| 30 | 0x1490d0f | 0x1490d15 | 2 | 2 |
| 31 | 0x1490d17 | 0x1490d1f | 1 | 2 |
| 32 | 0x1490d3b | 0x1490d52 | 1 | 2 |
| 33 | 0x1490d54 | 0x1490d57 | 1 | 1 |
| 34 | 0x1490d21 | 0x1490d32 | 1 | 2 |
| 35 | 0x1490d34 | 0x1490d39 | 1 | 1 |
| 36 | 0x1490d5a | 0x1490d78 | 5 | 2 |
| 37 | 0x1490d7e | 0x1490d8f | 1 | 2 |
| 38 | 0x1490d91 | 0x1490d93 | 1 | 1 |
| 39 | 0x1490d94 | 0x1490db8 | 2 | 2 |
| 40 | 0x1490dba | 0x1490dca | 1 | 2 |
| 41 | 0x1490de8 | 0x1490dec | 1 | 2 |
| 42 | 0x1490dee | 0x1490dfb | 1 | 1 |
| 43 | 0x1490dfe | 0x1490e05 | 2 | 1 |
| 44 | 0x1490dcc | 0x1490dd0 | 1 | 2 |
| 45 | 0x1490dd2 | 0x1490dde | 1 | 1 |
| 46 | 0x1490de0 | 0x1490de6 | 2 | 1 |
| 47 | 0x1490e08 | 0x1490e0f | 2 | 1 |
| 48 | 0x1490e11 | 0x1490e21 | 2 | 1 |
| 49 | 0x1490e26 | 0x1490e30 | 2 | 1 |
| 50 | 0x1490f71 | 0x1490f78 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 2 |
| `iVar3` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 5 |
| `pcVar1` | local | 4 |
| `piVar4` | local | 2 |
| `puVar2` | local | 4 |
| `puVar9` | local | 7 |
| `uStack_c` | local | 3 |
| `uVar10` | local | 1 |
| `uVar11` | local | 10 |
| `uVar12` | local | 6 |
| `uVar13` | local | 6 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    ___sbh_resize_block["___sbh_resize_block"]
    _realloc_caller["_realloc"]
    _realloc_caller --> ___sbh_resize_block
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_realloc` | `—` | `0x148ebbd` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148ec20` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
