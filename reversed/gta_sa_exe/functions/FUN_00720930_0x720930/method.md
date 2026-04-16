# Function: `FUN_00720930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x720930` |
| **Signature** | `undefined FUN_00720930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 76 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x720930\n0x72093a"]
    BB1["Block 1\n0x720940\n0x72094c"]
    BB2["Block 2\n0x720950\n0x720958"]
    BB3["Block 3\n0x72095a\n0x72095c"]
    BB4["Block 4\n0x720962\n0x720969"]
    BB5["Block 5\n0x72096b\n0x720971"]
    BB6["Block 6\n0x720a9f\n0x720aa0"]
    BB7["Block 7\n0x720977\n0x72097e"]
    BB8["Block 8\n0x720980\n0x720986"]
    BB9["Block 9\n0x720aa2\n0x720aa5"]
    BB10["Block 10\n0x72098c\n0x720993"]
    BB11["Block 11\n0x720995\n0x72099b"]
    BB12["Block 12\n0x720aa7\n0x720aaa"]
    BB13["Block 13\n0x7209a1\n0x7209a8"]
    BB14["Block 14\n0x7209aa\n0x7209b0"]
    BB15["Block 15\n0x720aac\n0x720aaf"]
    BB16["Block 16\n0x7209b6\n0x7209bd"]
    BB17["Block 17\n0x7209bf\n0x7209c5"]
    BB18["Block 18\n0x720ab1\n0x720ab4"]
    BB19["Block 19\n0x7209cb\n0x7209d2"]
    BB20["Block 20\n0x7209d4\n0x7209da"]
    BB21["Block 21\n0x720ab6\n0x720ab9"]
    BB22["Block 22\n0x7209e0\n0x7209e7"]
    BB23["Block 23\n0x7209e9\n0x7209ef"]
    BB24["Block 24\n0x720abb\n0x720abb"]
    BB25["Block 25\n0x720abe\n0x720ac1"]
    BB26["Block 26\n0x720ac7\n0x720aef"]
    BB27["Block 27\n0x720af1\n0x720b15"]
    BB28["Block 28\n0x720b16\n0x720b2a"]
    BB29["Block 29\n0x720ccc\n0x720cf3"]
    BB30["Block 30\n0x720b30\n0x720b43"]
    BB31["Block 31\n0x720c9e\n0x720ccb"]
    BB32["Block 32\n0x720b49\n0x720ba7"]
    BB33["Block 33\n0x720bb3\n0x720bcd"]
    BB34["Block 34\n0x720ba9\n0x720bb1"]
    BB35["Block 35\n0x720bcf\n0x720bee"]
    BB36["Block 36\n0x720bfa\n0x720c14"]
    BB37["Block 37\n0x720bf0\n0x720bf8"]
    BB38["Block 38\n0x720c16\n0x720c70"]
    BB39["Block 39\n0x720c72\n0x720c84"]
    BB40["Block 40\n0x720c8a\n0x720c8e"]
    BB41["Block 41\n0x720c94\n0x720c9d"]
    BB42["Block 42\n0x720eb3\n0x720eb6"]
    BB43["Block 43\n0x7209f5\n0x720a02"]
    BB44["Block 44\n0x720a0c\n0x720a13"]
    BB45["Block 45\n0x720a20\n0x720a28"]
    BB46["Block 46\n0x720a2e\n0x720a31"]
    BB47["Block 47\n0x720cf4\n0x720cf5"]
    BB48["Block 48\n0x720a37\n0x720a3f"]
    BB49["Block 49\n0x720cf7\n0x720cfa"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB25
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB25
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB25
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB25
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB25
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB43
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB43
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB44
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB2
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 26 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x720930 | 0x72093a | 0 | 2 |
| 1 | 0x720940 | 0x72094c | 1 | 1 |
| 2 | 0x720950 | 0x720958 | 2 | 2 |
| 3 | 0x72095a | 0x72095c | 1 | 2 |
| 4 | 0x720962 | 0x720969 | 2 | 2 |
| 5 | 0x72096b | 0x720971 | 1 | 2 |
| 6 | 0x720a9f | 0x720aa0 | 1 | 1 |
| 7 | 0x720977 | 0x72097e | 2 | 2 |
| 8 | 0x720980 | 0x720986 | 1 | 2 |
| 9 | 0x720aa2 | 0x720aa5 | 1 | 1 |
| 10 | 0x72098c | 0x720993 | 2 | 2 |
| 11 | 0x720995 | 0x72099b | 1 | 2 |
| 12 | 0x720aa7 | 0x720aaa | 1 | 1 |
| 13 | 0x7209a1 | 0x7209a8 | 2 | 2 |
| 14 | 0x7209aa | 0x7209b0 | 1 | 2 |
| 15 | 0x720aac | 0x720aaf | 1 | 1 |
| 16 | 0x7209b6 | 0x7209bd | 2 | 2 |
| 17 | 0x7209bf | 0x7209c5 | 1 | 2 |
| 18 | 0x720ab1 | 0x720ab4 | 1 | 1 |
| 19 | 0x7209cb | 0x7209d2 | 2 | 2 |
| 20 | 0x7209d4 | 0x7209da | 1 | 2 |
| 21 | 0x720ab6 | 0x720ab9 | 1 | 1 |
| 22 | 0x7209e0 | 0x7209e7 | 2 | 2 |
| 23 | 0x7209e9 | 0x7209ef | 1 | 2 |
| 24 | 0x720abb | 0x720abb | 1 | 1 |
| 25 | 0x720abe | 0x720ac1 | 8 | 2 |
| 26 | 0x720ac7 | 0x720aef | 1 | 2 |
| 27 | 0x720af1 | 0x720b15 | 1 | 0 |
| 28 | 0x720b16 | 0x720b2a | 1 | 2 |
| 29 | 0x720ccc | 0x720cf3 | 1 | 0 |
| 30 | 0x720b30 | 0x720b43 | 1 | 2 |
| 31 | 0x720c9e | 0x720ccb | 1 | 0 |
| 32 | 0x720b49 | 0x720ba7 | 1 | 2 |
| 33 | 0x720bb3 | 0x720bcd | 1 | 1 |
| 34 | 0x720ba9 | 0x720bb1 | 1 | 1 |
| 35 | 0x720bcf | 0x720bee | 2 | 2 |
| 36 | 0x720bfa | 0x720c14 | 1 | 1 |
| 37 | 0x720bf0 | 0x720bf8 | 1 | 1 |
| 38 | 0x720c16 | 0x720c70 | 2 | 2 |
| 39 | 0x720c72 | 0x720c84 | 1 | 1 |
| 40 | 0x720c8a | 0x720c8e | 2 | 2 |
| 41 | 0x720c94 | 0x720c9d | 1 | 0 |
| 42 | 0x720eb3 | 0x720eb6 | 1 | 0 |
| 43 | 0x7209f5 | 0x720a02 | 2 | 2 |
| 44 | 0x720a0c | 0x720a13 | 2 | 1 |
| 45 | 0x720a20 | 0x720a28 | 2 | 2 |
| 46 | 0x720a2e | 0x720a31 | 1 | 2 |
| 47 | 0x720cf4 | 0x720cf5 | 1 | 1 |
| 48 | 0x720a37 | 0x720a3f | 1 | 2 |
| 49 | 0x720cf7 | 0x720cfa | 1 | 1 |
| 50 | 0x720a45 | 0x720a4d | 1 | 2 |
| 51 | 0x720cfc | 0x720cff | 1 | 1 |
| 52 | 0x720a53 | 0x720a5b | 1 | 2 |
| 53 | 0x720d01 | 0x720d04 | 1 | 1 |
| 54 | 0x720a61 | 0x720a69 | 1 | 2 |
| 55 | 0x720d06 | 0x720d09 | 1 | 1 |
| 56 | 0x720a6f | 0x720a77 | 1 | 2 |
| 57 | 0x720d0b | 0x720d0e | 1 | 1 |
| 58 | 0x720a7d | 0x720a85 | 1 | 2 |
| 59 | 0x720d10 | 0x720d10 | 1 | 1 |
| 60 | 0x720d13 | 0x720d16 | 8 | 2 |
| 61 | 0x720a8b | 0x720a98 | 1 | 2 |
| 62 | 0x720d1c | 0x720d26 | 2 | 1 |
| 63 | 0x720d30 | 0x720d38 | 2 | 2 |
| 64 | 0x720d3e | 0x720d44 | 1 | 2 |
| 65 | 0x720d4a | 0x720dec | 1 | 2 |
| 66 | 0x720dee | 0x720df4 | 1 | 1 |
| 67 | 0x720df8 | 0x720e05 | 4 | 2 |
| 68 | 0x720e0b | 0x720e12 | 1 | 2 |
| 69 | 0x720e14 | 0x720e14 | 1 | 1 |
| 70 | 0x720e16 | 0x720e19 | 2 | 2 |
| 71 | 0x720e21 | 0x720e85 | 2 | 2 |
| 72 | 0x720e98 | 0x720ea8 | 1 | 0 |
| 73 | 0x720e87 | 0x720e97 | 1 | 0 |
| 74 | 0x720ea9 | 0x720ead | 1 | 1 |
| 75 | 0x720eb3 | 0x720eb6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 1 |
| `fStack_10` | local | 2 |
| `fStack_14` | local | 2 |
| `fStack_18` | local | 2 |
| `fStack_4` | local | 2 |
| `fVar4` | local | 5 |
| `fVar5` | local | 4 |
| `fVar6` | local | 4 |
| `iStack_1c` | local | 7 |
| `iVar10` | local | 1 |
| `iVar11` | local | 15 |
| `iVar13` | local | 4 |
| `iVar14` | local | 18 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 3 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pcVar9` | local | 3 |
| `pfVar2` | local | 2 |
| `piVar8` | local | 3 |
| `puVar1` | local | 2 |
| `sVar3` | local | 3 |
| `uVar12` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_6 | char * |
| parameter | param_7 | float |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | float |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x420d40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00720930["FUN_00720930"]
    FUN_006de886_caller["FUN_006de886"]
    FUN_006de886_caller --> FUN_00720930
    FUN_00420d40_callee["FUN_00420d40"]
    FUN_00720930 -->|"call"| FUN_00420d40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006de886` | `—` | `0x6de886` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420d40` | `—` | `0x420d40` | `0x720de1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6df3b1` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43088` | — | FUN_00720930 | — | READ | Yes | Yes |
