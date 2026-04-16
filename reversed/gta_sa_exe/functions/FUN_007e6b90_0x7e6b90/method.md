# Function: `FUN_007e6b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e6b90` |
| **Signature** | `undefined FUN_007e6b90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x7e6b90\n0x7e6bba"]
    BB1["Block 1\n0x7e6bc0\n0x7e6bc2"]
    BB2["Block 2\n0x7e6bc8\n0x7e6be7"]
    BB3["Block 3\n0x7e6eb3\n0x7e6ecd"]
    BB4["Block 4\n0x7e6eed\n0x7e6f10"]
    BB5["Block 5\n0x7e6ecf\n0x7e6eeb"]
    BB6["Block 6\n0x7e6f18\n0x7e6f26"]
    BB7["Block 7\n0x7e6f2c\n0x7e6f3e"]
    BB8["Block 8\n0x7e6f44\n0x7e6f62"]
    BB9["Block 9\n0x7e6f6b\n0x7e6f6b"]
    BB10["Block 10\n0x7e6f64\n0x7e6f69"]
    BB11["Block 11\n0x7e6f6f\n0x7e6f78"]
    BB12["Block 12\n0x7e6f82\n0x7e6f84"]
    BB13["Block 13\n0x7e6f95\n0x7e6f95"]
    BB14["Block 14\n0x7e6f86\n0x7e6f93"]
    BB15["Block 15\n0x7e6f99\n0x7e6fac"]
    BB16["Block 16\n0x7e6bed\n0x7e6bee"]
    BB17["Block 17\n0x7e6dad\n0x7e6dc7"]
    BB18["Block 18\n0x7e6de9\n0x7e6e10"]
    BB19["Block 19\n0x7e6dc9\n0x7e6de7"]
    BB20["Block 20\n0x7e6e18\n0x7e6e22"]
    BB21["Block 21\n0x7e6e28\n0x7e6e3e"]
    BB22["Block 22\n0x7e6e4a\n0x7e6e66"]
    BB23["Block 23\n0x7e6e6f\n0x7e6e6f"]
    BB24["Block 24\n0x7e6e68\n0x7e6e6d"]
    BB25["Block 25\n0x7e6e73\n0x7e6e7c"]
    BB26["Block 26\n0x7e6e82\n0x7e6e84"]
    BB27["Block 27\n0x7e6e95\n0x7e6e95"]
    BB28["Block 28\n0x7e6e86\n0x7e6e93"]
    BB29["Block 29\n0x7e6e99\n0x7e6ea8"]
    BB30["Block 30\n0x7e6bf4\n0x7e6bf7"]
    BB31["Block 31\n0x7e6c97\n0x7e6caf"]
    BB32["Block 32\n0x7e6ce3\n0x7e6d0e"]
    BB33["Block 33\n0x7e6cb1\n0x7e6ce1"]
    BB34["Block 34\n0x7e6d12\n0x7e6d1c"]
    BB35["Block 35\n0x7e6d22\n0x7e6d38"]
    BB36["Block 36\n0x7e6d44\n0x7e6d60"]
    BB37["Block 37\n0x7e6d69\n0x7e6d69"]
    BB38["Block 38\n0x7e6d62\n0x7e6d67"]
    BB39["Block 39\n0x7e6d6d\n0x7e6d76"]
    BB40["Block 40\n0x7e6d7c\n0x7e6d7e"]
    BB41["Block 41\n0x7e6d8f\n0x7e6d8f"]
    BB42["Block 42\n0x7e6d80\n0x7e6d8d"]
    BB43["Block 43\n0x7e6d93\n0x7e6da2"]
    BB44["Block 44\n0x7e6bfd\n0x7e6c18"]
    BB45["Block 45\n0x7e6c1a\n0x7e6c24"]
    BB46["Block 46\n0x7e6c27\n0x7e6c27"]
    BB47["Block 47\n0x7e6c27\n0x7e6c27"]
    BB48["Block 48\n0x7e6c29\n0x7e6c32"]
    BB49["Block 49\n0x7e6c34\n0x7e6c34"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB8
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch true"| BB7
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB22
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch true"| BB21
    BB30 -->|"branch false"| BB44
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB36
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB35
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB47
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e6b90 | 0x7e6bba | 0 | 2 |
| 1 | 0x7e6bc0 | 0x7e6bc2 | 1 | 2 |
| 2 | 0x7e6bc8 | 0x7e6be7 | 1 | 2 |
| 3 | 0x7e6eb3 | 0x7e6ecd | 1 | 2 |
| 4 | 0x7e6eed | 0x7e6f10 | 1 | 1 |
| 5 | 0x7e6ecf | 0x7e6eeb | 1 | 1 |
| 6 | 0x7e6f18 | 0x7e6f26 | 2 | 2 |
| 7 | 0x7e6f2c | 0x7e6f3e | 2 | 2 |
| 8 | 0x7e6f44 | 0x7e6f62 | 2 | 2 |
| 9 | 0x7e6f6b | 0x7e6f6b | 1 | 1 |
| 10 | 0x7e6f64 | 0x7e6f69 | 1 | 1 |
| 11 | 0x7e6f6f | 0x7e6f78 | 2 | 2 |
| 12 | 0x7e6f82 | 0x7e6f84 | 2 | 2 |
| 13 | 0x7e6f95 | 0x7e6f95 | 1 | 1 |
| 14 | 0x7e6f86 | 0x7e6f93 | 1 | 1 |
| 15 | 0x7e6f99 | 0x7e6fac | 2 | 2 |
| 16 | 0x7e6bed | 0x7e6bee | 1 | 2 |
| 17 | 0x7e6dad | 0x7e6dc7 | 1 | 2 |
| 18 | 0x7e6de9 | 0x7e6e10 | 1 | 1 |
| 19 | 0x7e6dc9 | 0x7e6de7 | 1 | 1 |
| 20 | 0x7e6e18 | 0x7e6e22 | 2 | 2 |
| 21 | 0x7e6e28 | 0x7e6e3e | 2 | 2 |
| 22 | 0x7e6e4a | 0x7e6e66 | 2 | 2 |
| 23 | 0x7e6e6f | 0x7e6e6f | 1 | 1 |
| 24 | 0x7e6e68 | 0x7e6e6d | 1 | 1 |
| 25 | 0x7e6e73 | 0x7e6e7c | 2 | 2 |
| 26 | 0x7e6e82 | 0x7e6e84 | 2 | 2 |
| 27 | 0x7e6e95 | 0x7e6e95 | 1 | 1 |
| 28 | 0x7e6e86 | 0x7e6e93 | 1 | 1 |
| 29 | 0x7e6e99 | 0x7e6ea8 | 2 | 2 |
| 30 | 0x7e6bf4 | 0x7e6bf7 | 1 | 2 |
| 31 | 0x7e6c97 | 0x7e6caf | 1 | 2 |
| 32 | 0x7e6ce3 | 0x7e6d0e | 1 | 1 |
| 33 | 0x7e6cb1 | 0x7e6ce1 | 1 | 1 |
| 34 | 0x7e6d12 | 0x7e6d1c | 2 | 2 |
| 35 | 0x7e6d22 | 0x7e6d38 | 2 | 2 |
| 36 | 0x7e6d44 | 0x7e6d60 | 2 | 2 |
| 37 | 0x7e6d69 | 0x7e6d69 | 1 | 1 |
| 38 | 0x7e6d62 | 0x7e6d67 | 1 | 1 |
| 39 | 0x7e6d6d | 0x7e6d76 | 2 | 2 |
| 40 | 0x7e6d7c | 0x7e6d7e | 2 | 2 |
| 41 | 0x7e6d8f | 0x7e6d8f | 1 | 1 |
| 42 | 0x7e6d80 | 0x7e6d8d | 1 | 1 |
| 43 | 0x7e6d93 | 0x7e6da2 | 2 | 2 |
| 44 | 0x7e6bfd | 0x7e6c18 | 1 | 2 |
| 45 | 0x7e6c1a | 0x7e6c24 | 2 | 1 |
| 46 | 0x7e6c27 | 0x7e6c27 | 2 | 2 |
| 47 | 0x7e6c27 | 0x7e6c27 | 1 | 1 |
| 48 | 0x7e6c29 | 0x7e6c32 | 1 | 1 |
| 49 | 0x7e6c34 | 0x7e6c34 | 2 | 2 |
| 50 | 0x7e6c34 | 0x7e6c34 | 1 | 1 |
| 51 | 0x7e6c36 | 0x7e6c36 | 1 | 2 |
| 52 | 0x7e6c3c | 0x7e6c46 | 2 | 1 |
| 53 | 0x7e6c49 | 0x7e6c49 | 2 | 2 |
| 54 | 0x7e6c49 | 0x7e6c49 | 1 | 1 |
| 55 | 0x7e6c4b | 0x7e6c56 | 1 | 1 |
| 56 | 0x7e6c57 | 0x7e6c57 | 2 | 2 |
| 57 | 0x7e6c57 | 0x7e6c57 | 1 | 1 |
| 58 | 0x7e6c59 | 0x7e6c5d | 1 | 2 |
| 59 | 0x7e6c5f | 0x7e6c72 | 2 | 2 |
| 60 | 0x7e6c78 | 0x7e6c8d | 8 | 1 |
| 61 | 0x7e6c90 | 0x7e6c96 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_8` | local | 10 |
| `bVar2` | local | 5 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `param_1` | param | 5 |
| `pbStack_14` | local | 12 |
| `pbVar15` | local | 18 |
| `puVar1` | local | 1 |
| `puVar11` | local | 3 |
| `puVar12` | local | 12 |
| `puVar14` | local | 12 |
| `puVar9` | local | 5 |
| `uStack_10` | local | 12 |
| `uStack_18` | local | 9 |
| `uStack_c` | local | 9 |
| `uVar10` | local | 19 |
| `uVar13` | local | 27 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar7` | local | 23 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000219, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000239, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007e6b90["FUN_007e6b90"]
    FUN_007d3e90_caller["FUN_007d3e90"]
    FUN_007d3e90_caller --> FUN_007e6b90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d3e90` | `—` | `0x7d3e90` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d422d` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
