# Function: `FUN_00581e05`

| Property | Value |
| -------- | ----- |
| **Address** | `0x581e05` |
| **Signature** | `undefined FUN_00581e05(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x581e05\n0x581e1d"]
    BB1["Block 1\n0x581e3c\n0x581e42"]
    BB2["Block 2\n0x581e1f\n0x581e2c"]
    BB3["Block 3\n0x581e30\n0x581e38"]
    BB4["Block 4\n0x581e49\n0x581e56"]
    BB5["Block 5\n0x581e6c\n0x581e6c"]
    BB6["Block 6\n0x581e58\n0x581e5c"]
    BB7["Block 7\n0x581e60\n0x581e68"]
    BB8["Block 8\n0x581e70\n0x581e78"]
    BB9["Block 9\n0x581e8c\n0x581e8c"]
    BB10["Block 10\n0x581e7a\n0x581e7e"]
    BB11["Block 11\n0x581e80\n0x581e88"]
    BB12["Block 12\n0x581e90\n0x581e98"]
    BB13["Block 13\n0x581eac\n0x581eac"]
    BB14["Block 14\n0x581e9a\n0x581e9e"]
    BB15["Block 15\n0x581ea0\n0x581ea8"]
    BB16["Block 16\n0x581eb0\n0x581eb8"]
    BB17["Block 17\n0x581ecc\n0x581ecc"]
    BB18["Block 18\n0x581eba\n0x581ebe"]
    BB19["Block 19\n0x581ec0\n0x581ec8"]
    BB20["Block 20\n0x581ed0\n0x581ed8"]
    BB21["Block 21\n0x581eec\n0x581eec"]
    BB22["Block 22\n0x581eda\n0x581ede"]
    BB23["Block 23\n0x581ee0\n0x581ee8"]
    BB24["Block 24\n0x581ef0\n0x581ef8"]
    BB25["Block 25\n0x581f0c\n0x581f0c"]
    BB26["Block 26\n0x581efa\n0x581efe"]
    BB27["Block 27\n0x581f00\n0x581f08"]
    BB28["Block 28\n0x581f10\n0x581f18"]
    BB29["Block 29\n0x581f2c\n0x581f2c"]
    BB30["Block 30\n0x581f1a\n0x581f1e"]
    BB31["Block 31\n0x581f20\n0x581f28"]
    BB32["Block 32\n0x581f30\n0x581f38"]
    BB33["Block 33\n0x581f4d\n0x581f4d"]
    BB34["Block 34\n0x581f3a\n0x581f3a"]
    BB35["Block 35\n0x581f41\n0x581f49"]
    BB36["Block 36\n0x581f54\n0x581f5c"]
    BB37["Block 37\n0x581f71\n0x581f71"]
    BB38["Block 38\n0x581f5e\n0x581f5e"]
    BB39["Block 39\n0x581f65\n0x581f6d"]
    BB40["Block 40\n0x581f78\n0x581f80"]
    BB41["Block 41\n0x581f9c\n0x581f9c"]
    BB42["Block 42\n0x581f82\n0x581f89"]
    BB43["Block 43\n0x581f90\n0x581f98"]
    BB44["Block 44\n0x581fa3\n0x581fab"]
    BB45["Block 45\n0x581fc0\n0x581fc0"]
    BB46["Block 46\n0x581fad\n0x581fad"]
    BB47["Block 47\n0x581fb4\n0x581fbc"]
    BB48["Block 48\n0x581fc7\n0x581fcd"]
    BB49["Block 49\n0x581fe4\n0x581fe6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 10 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x581e05 | 0x581e1d | 0 | 2 |
| 1 | 0x581e3c | 0x581e42 | 1 | 1 |
| 2 | 0x581e1f | 0x581e2c | 1 | 1 |
| 3 | 0x581e30 | 0x581e38 | 2 | 2 |
| 4 | 0x581e49 | 0x581e56 | 2 | 2 |
| 5 | 0x581e6c | 0x581e6c | 1 | 1 |
| 6 | 0x581e58 | 0x581e5c | 1 | 1 |
| 7 | 0x581e60 | 0x581e68 | 2 | 2 |
| 8 | 0x581e70 | 0x581e78 | 2 | 2 |
| 9 | 0x581e8c | 0x581e8c | 1 | 1 |
| 10 | 0x581e7a | 0x581e7e | 1 | 1 |
| 11 | 0x581e80 | 0x581e88 | 2 | 2 |
| 12 | 0x581e90 | 0x581e98 | 2 | 2 |
| 13 | 0x581eac | 0x581eac | 1 | 1 |
| 14 | 0x581e9a | 0x581e9e | 1 | 1 |
| 15 | 0x581ea0 | 0x581ea8 | 2 | 2 |
| 16 | 0x581eb0 | 0x581eb8 | 2 | 2 |
| 17 | 0x581ecc | 0x581ecc | 1 | 1 |
| 18 | 0x581eba | 0x581ebe | 1 | 1 |
| 19 | 0x581ec0 | 0x581ec8 | 2 | 2 |
| 20 | 0x581ed0 | 0x581ed8 | 2 | 2 |
| 21 | 0x581eec | 0x581eec | 1 | 1 |
| 22 | 0x581eda | 0x581ede | 1 | 1 |
| 23 | 0x581ee0 | 0x581ee8 | 2 | 2 |
| 24 | 0x581ef0 | 0x581ef8 | 2 | 2 |
| 25 | 0x581f0c | 0x581f0c | 1 | 1 |
| 26 | 0x581efa | 0x581efe | 1 | 1 |
| 27 | 0x581f00 | 0x581f08 | 2 | 2 |
| 28 | 0x581f10 | 0x581f18 | 2 | 2 |
| 29 | 0x581f2c | 0x581f2c | 1 | 1 |
| 30 | 0x581f1a | 0x581f1e | 1 | 1 |
| 31 | 0x581f20 | 0x581f28 | 2 | 2 |
| 32 | 0x581f30 | 0x581f38 | 2 | 2 |
| 33 | 0x581f4d | 0x581f4d | 1 | 1 |
| 34 | 0x581f3a | 0x581f3a | 1 | 1 |
| 35 | 0x581f41 | 0x581f49 | 2 | 2 |
| 36 | 0x581f54 | 0x581f5c | 2 | 2 |
| 37 | 0x581f71 | 0x581f71 | 1 | 1 |
| 38 | 0x581f5e | 0x581f5e | 1 | 1 |
| 39 | 0x581f65 | 0x581f6d | 2 | 2 |
| 40 | 0x581f78 | 0x581f80 | 2 | 2 |
| 41 | 0x581f9c | 0x581f9c | 1 | 1 |
| 42 | 0x581f82 | 0x581f89 | 1 | 1 |
| 43 | 0x581f90 | 0x581f98 | 2 | 2 |
| 44 | 0x581fa3 | 0x581fab | 2 | 2 |
| 45 | 0x581fc0 | 0x581fc0 | 1 | 1 |
| 46 | 0x581fad | 0x581fad | 1 | 1 |
| 47 | 0x581fb4 | 0x581fbc | 2 | 2 |
| 48 | 0x581fc7 | 0x581fcd | 2 | 2 |
| 49 | 0x581fe4 | 0x581fe6 | 1 | 1 |
| 50 | 0x581fcf | 0x581fd1 | 1 | 1 |
| 51 | 0x581fd8 | 0x581fe0 | 2 | 2 |
| 52 | 0x581fed | 0x581fff | 2 | 1 |
| 53 | 0x582002 | 0x582014 | 2 | 2 |
| 54 | 0x582016 | 0x58201a | 1 | 2 |
| 55 | 0x58201c | 0x58202d | 1 | 1 |
| 56 | 0x582030 | 0x582038 | 2 | 2 |
| 57 | 0x58203a | 0x582040 | 1 | 1 |
| 58 | 0x582042 | 0x582046 | 2 | 2 |
| 59 | 0x582048 | 0x58204c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 18 |
| `iVar2` | local | 7 |
| `iVar4` | local | 6 |
| `in_EAX` | local | 1 |
| `param_10` | param | 3 |
| `param_11` | param | 3 |
| `param_12` | param | 3 |
| `param_13` | param | 3 |
| `param_14` | param | 3 |
| `param_15` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `param_5` | param | 3 |
| `param_6` | param | 3 |
| `param_7` | param | 3 |
| `param_8` | param | 3 |
| `param_9` | param | 3 |
| `pcVar6` | local | 40 |
| `piVar1` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |
| parameter | param_4 | char * |
| parameter | param_5 | char * |
| parameter | param_6 | char * |
| parameter | param_2 | byte |
| parameter | param_15 | char * |
| parameter | param_11 | char * |
| parameter | param_12 | char * |
| parameter | param_13 | char * |
| parameter | param_14 | char * |
| parameter | param_7 | char * |
| parameter | param_8 | char * |
| parameter | param_9 | char * |
| parameter | param_10 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00581e05["FUN_00581e05"]
    FUN_0040157f_caller["FUN_0040157f"]
    FUN_0040157f_caller --> FUN_00581e05
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040157f` | `—` | `0x40157f` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401584` | FUN_0040157f | — | UNCONDITIONAL_CALL | Yes | Yes |
