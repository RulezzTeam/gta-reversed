# Function: `FUN_01242300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1242300` |
| **Signature** | `undefined FUN_01242300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x1242300\n0x12423b5"]
    BB1["Block 1\n0x12424ff\n0x1242519"]
    BB2["Block 2\n0x124252c\n0x124254f"]
    BB3["Block 3\n0x12425ca\n0x12425e8"]
    BB4["Block 4\n0x12425ee\n0x1242611"]
    BB5["Block 5\n0x12426bf\n0x12426db"]
    BB6["Block 6\n0x124270d\n0x1242737"]
    BB7["Block 7\n0x12426dd\n0x124270b"]
    BB8["Block 8\n0x1242617\n0x1242698"]
    BB9["Block 9\n0x12426ab\n0x12426b8"]
    BB10["Block 10\n0x124269a\n0x12426a9"]
    BB11["Block 11\n0x124251b\n0x12425c5"]
    BB12["Block 12\n0x12423bb\n0x12424fa"]
    BB13["Block 13\n0x124273d\n0x124274a"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB4
    BB10 -->|"fallthrough"| BB4
    BB11 -->|"fallthrough"| BB2
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1242300 | 0x12423b5 | 0 | 2 |
| 1 | 0x12424ff | 0x1242519 | 1 | 1 |
| 2 | 0x124252c | 0x124254f | 2 | 2 |
| 3 | 0x12425ca | 0x12425e8 | 1 | 1 |
| 4 | 0x12425ee | 0x1242611 | 3 | 2 |
| 5 | 0x12426bf | 0x12426db | 1 | 2 |
| 6 | 0x124270d | 0x1242737 | 1 | 1 |
| 7 | 0x12426dd | 0x124270b | 1 | 1 |
| 8 | 0x1242617 | 0x1242698 | 1 | 2 |
| 9 | 0x12426ab | 0x12426b8 | 1 | 1 |
| 10 | 0x124269a | 0x12426a9 | 1 | 1 |
| 11 | 0x124251b | 0x12425c5 | 1 | 1 |
| 12 | 0x12423bb | 0x12424fa | 1 | 1 |
| 13 | 0x124273d | 0x124274a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 4 |
| `iStack_8` | local | 18 |
| `iStack_e0` | local | 19 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `puStack_c` | local | 56 |
| `puStack_cc` | local | 49 |
| `puVar4` | local | 3 |
| `pvStack_10` | local | 57 |
| `uStack_14` | local | 28 |
| `uStack_15` | local | 54 |
| `uStack_1c` | local | 15 |
| `uStack_bc` | local | 38 |
| `uStack_c0` | local | 17 |
| `uStack_d0` | local | 49 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243300, 8) |
| call_arg | callee: (ram, 0x12432b0, 8) |
| call_arg | callee: (ram, 0x12432b0, 8) |
| call_arg | callee: (ram, 0x11e4a00, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0x1242770, 8) |
| call_arg | callee: (ram, 0xe3b2c0, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0x11dd410, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0x10245e0, 8) |
| call_arg | callee: (ram, 0x1024260, 8) |
| call_arg | callee: (ram, 0x129c6e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0xe3b520, 8) |
| call_arg | callee: (ram, 0x11e4d80, 8) |
| call_arg | callee: (ram, 0x1242750, 8) |
| call_arg | callee: (ram, 0x1242d90, 8) |
| call_arg | callee: (ram, 0x113f160, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_01242300["FUN_01242300"]
    FUN_01243300_callee["FUN_01243300"]
    FUN_01242300 -->|"call"| FUN_01243300_callee
    FUN_012432b0_callee["FUN_012432b0"]
    FUN_01242300 -->|"call"| FUN_012432b0_callee
    FUN_012432b0_callee["FUN_012432b0"]
    FUN_01242300 -->|"call"| FUN_012432b0_callee
    FUN_011e4a00_callee["FUN_011e4a00"]
    FUN_01242300 -->|"call"| FUN_011e4a00_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01242300 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01242300 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01242300 -->|"call"| FUN_00e3bd50_callee
    FUN_01242770_callee["FUN_01242770"]
    FUN_01242300 -->|"call"| FUN_01242770_callee
    FUN_00e3b2c0_callee["FUN_00e3b2c0"]
    FUN_01242300 -->|"call"| FUN_00e3b2c0_callee
    _memcpy_callee["_memcpy"]
    FUN_01242300 -->|"call"| _memcpy_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01242300 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01242300 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01242300 -->|"call"| FUN_00e3bd50_callee
    FUN_011dd410_callee["FUN_011dd410"]
    FUN_01242300 -->|"call"| FUN_011dd410_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01242300 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01242300 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01242300 -->|"call"| FUN_00e3bd50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01243300` | `—` | `0x1243300` | `0x124232a` | No | No |  |
| `FUN_012432b0` | `—` | `0x12432b0` | `0x124233c` | No | No |  |
| `FUN_012432b0` | `—` | `0x12432b0` | `0x1242344` | No | No |  |
| `FUN_011e4a00` | `—` | `0x11e4a00` | `0x1242353` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x1242364` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x1242371` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x124237b` | No | No |  |
| `FUN_01242770` | `—` | `0x1242770` | `0x12423ab` | No | No |  |
| `FUN_00e3b2c0` | `—` | `0xe3b2c0` | `0x12423c1` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x12423d7` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x12423e7` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x12423f1` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x12423fb` | No | No |  |
| `FUN_011dd410` | `—` | `0x11dd410` | `0x1242418` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x1242428` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x1242438` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x1242445` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x1242452` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x1242462` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x124246f` | No | No |  |
| `FUN_010245e0` | `—` | `0x10245e0` | `0x124248b` | No | No |  |
| `FUN_01024260` | `—` | `0x1024260` | `0x124249b` | No | No |  |
| `FUN_0129c6e0` | `—` | `0x129c6e0` | `0x12424a8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12424ba` | Yes | No |  |
| `FUN_00e3b520` | `—` | `0xe3b520` | `0x12424ce` | No | No |  |
| `FUN_011e4d80` | `—` | `0x11e4d80` | `0x12424dd` | No | No |  |
| `FUN_01242750` | `—` | `0x1242750` | `0x12424ef` | No | No |  |
| `FUN_01242d90` | `—` | `0x1242d90` | `0x124250f` | No | No |  |
| `FUN_0113f160` | `—` | `0x113f160` | `0x1242527` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x124253c` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x1242545` | No | No |  |
| `FUN_0113f3e0` | `—` | `0x113f3e0` | `0x1242554` | No | No |  |
| `FUN_01241d50` | `—` | `0x1241d50` | `0x124256e` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x124257c` | No | No |  |
| `FUN_01243280` | `—` | `0x1243280` | `0x124259b` | No | No |  |
| `FUN_012462d0` | `—` | `0x12462d0` | `0x12425a7` | No | No |  |
| `FUN_01243330` | `—` | `0x1243330` | `0x12425c0` | No | No |  |
| `FUN_01242b50` | `—` | `0x1242b50` | `0x12425e1` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x12425fb` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x1242607` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1242624` | Yes | No |  |
| `FUN_01243380` | `—` | `0x1243380` | `0x124263b` | No | No |  |
| `FUN_01241f80` | `—` | `0x1241f80` | `0x124264a` | No | No |  |
| `FUN_012433a0` | `—` | `0x12433a0` | `0x1242670` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x1242682` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x1243920` | `0x124268e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12426a7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12426b8` | Yes | No |  |
| `FUN_01242050` | `—` | `0x1242050` | `0x12426d1` | No | No |  |
| `FUN_011e4d80` | `—` | `0x11e4d80` | `0x12426ee` | No | No |  |
| `FUN_01242750` | `—` | `0x1242750` | `0x1242700` | No | No |  |
| `FUN_011e4d80` | `—` | `0x11e4d80` | `0x1242720` | No | No |  |
| `FUN_01242750` | `—` | `0x1242750` | `0x1242732` | No | No |  |
