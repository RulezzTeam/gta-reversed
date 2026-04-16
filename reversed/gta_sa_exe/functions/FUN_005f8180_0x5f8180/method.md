# Function: `FUN_005f8180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f8180` |
| **Signature** | `undefined FUN_005f8180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x5f8180\n0x5f81b3"]
    BB1["Block 1\n0x5f81b5\n0x5f81c1"]
    BB2["Block 2\n0x5f81c5\n0x5f81c8"]
    BB3["Block 3\n0x5f81ca\n0x5f81d3"]
    BB4["Block 4\n0x5f81d7\n0x5f81da"]
    BB5["Block 5\n0x5f81dc\n0x5f81e5"]
    BB6["Block 6\n0x5f81e9\n0x5f81ec"]
    BB7["Block 7\n0x5f81ee\n0x5f81f7"]
    BB8["Block 8\n0x5f81fb\n0x5f81fe"]
    BB9["Block 9\n0x5f8200\n0x5f8209"]
    BB10["Block 10\n0x5f820d\n0x5f8210"]
    BB11["Block 11\n0x5f8212\n0x5f821b"]
    BB12["Block 12\n0x5f821f\n0x5f8222"]
    BB13["Block 13\n0x5f8224\n0x5f822d"]
    BB14["Block 14\n0x5f8231\n0x5f8234"]
    BB15["Block 15\n0x5f8236\n0x5f823f"]
    BB16["Block 16\n0x5f8243\n0x5f8264"]
    BB17["Block 17\n0x5f8270\n0x5f8290"]
    BB18["Block 18\n0x5f82bf\n0x5f82bf"]
    BB19["Block 19\n0x5f8292\n0x5f8297"]
    BB20["Block 20\n0x5f829e\n0x5f829e"]
    BB21["Block 21\n0x5f8299\n0x5f829c"]
    BB22["Block 22\n0x5f82a1\n0x5f82bd"]
    BB23["Block 23\n0x5f82c1\n0x5f82f0"]
    BB24["Block 24\n0x5f8318\n0x5f8318"]
    BB25["Block 25\n0x5f82f2\n0x5f8316"]
    BB26["Block 26\n0x5f831a\n0x5f8340"]
    BB27["Block 27\n0x5f834a\n0x5f834a"]
    BB28["Block 28\n0x5f8360\n0x5f83b3"]
    BB29["Block 29\n0x5f83b5\n0x5f83bd"]
    BB30["Block 30\n0x5f840b\n0x5f8423"]
    BB31["Block 31\n0x5f8438\n0x5f8438"]
    BB32["Block 32\n0x5f8425\n0x5f8436"]
    BB33["Block 33\n0x5f83bf\n0x5f83d9"]
    BB34["Block 34\n0x5f8406\n0x5f8409"]
    BB35["Block 35\n0x5f83db\n0x5f8404"]
    BB36["Block 36\n0x5f843b\n0x5f8456"]
    BB37["Block 37\n0x5f845c\n0x5f8460"]
    BB38["Block 38\n0x5f8471\n0x5f8475"]
    BB39["Block 39\n0x5f8480\n0x5f848d"]
    BB40["Block 40\n0x5f848f\n0x5f8499"]
    BB41["Block 41\n0x5f849b\n0x5f84ac"]
    BB42["Block 42\n0x5f84b3\n0x5f84b6"]
    BB43["Block 43\n0x5f84b8\n0x5f84ee"]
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
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB17
    BB27 -->|"branch false"| BB38
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB29
    BB37 -->|"fallthrough"| BB27
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f8180 | 0x5f81b3 | 0 | 2 |
| 1 | 0x5f81b5 | 0x5f81c1 | 1 | 1 |
| 2 | 0x5f81c5 | 0x5f81c8 | 2 | 2 |
| 3 | 0x5f81ca | 0x5f81d3 | 1 | 1 |
| 4 | 0x5f81d7 | 0x5f81da | 2 | 2 |
| 5 | 0x5f81dc | 0x5f81e5 | 1 | 1 |
| 6 | 0x5f81e9 | 0x5f81ec | 2 | 2 |
| 7 | 0x5f81ee | 0x5f81f7 | 1 | 1 |
| 8 | 0x5f81fb | 0x5f81fe | 2 | 2 |
| 9 | 0x5f8200 | 0x5f8209 | 1 | 1 |
| 10 | 0x5f820d | 0x5f8210 | 2 | 2 |
| 11 | 0x5f8212 | 0x5f821b | 1 | 1 |
| 12 | 0x5f821f | 0x5f8222 | 2 | 2 |
| 13 | 0x5f8224 | 0x5f822d | 1 | 1 |
| 14 | 0x5f8231 | 0x5f8234 | 2 | 2 |
| 15 | 0x5f8236 | 0x5f823f | 1 | 1 |
| 16 | 0x5f8243 | 0x5f8264 | 2 | 2 |
| 17 | 0x5f8270 | 0x5f8290 | 2 | 2 |
| 18 | 0x5f82bf | 0x5f82bf | 1 | 1 |
| 19 | 0x5f8292 | 0x5f8297 | 1 | 2 |
| 20 | 0x5f829e | 0x5f829e | 1 | 1 |
| 21 | 0x5f8299 | 0x5f829c | 1 | 1 |
| 22 | 0x5f82a1 | 0x5f82bd | 2 | 1 |
| 23 | 0x5f82c1 | 0x5f82f0 | 2 | 2 |
| 24 | 0x5f8318 | 0x5f8318 | 1 | 1 |
| 25 | 0x5f82f2 | 0x5f8316 | 1 | 1 |
| 26 | 0x5f831a | 0x5f8340 | 2 | 2 |
| 27 | 0x5f834a | 0x5f834a | 3 | 2 |
| 28 | 0x5f8360 | 0x5f83b3 | 1 | 1 |
| 29 | 0x5f83b5 | 0x5f83bd | 2 | 2 |
| 30 | 0x5f840b | 0x5f8423 | 1 | 2 |
| 31 | 0x5f8438 | 0x5f8438 | 1 | 1 |
| 32 | 0x5f8425 | 0x5f8436 | 1 | 1 |
| 33 | 0x5f83bf | 0x5f83d9 | 1 | 2 |
| 34 | 0x5f8406 | 0x5f8409 | 1 | 1 |
| 35 | 0x5f83db | 0x5f8404 | 1 | 1 |
| 36 | 0x5f843b | 0x5f8456 | 4 | 2 |
| 37 | 0x5f845c | 0x5f8460 | 1 | 1 |
| 38 | 0x5f8471 | 0x5f8475 | 1 | 2 |
| 39 | 0x5f8480 | 0x5f848d | 2 | 2 |
| 40 | 0x5f848f | 0x5f8499 | 1 | 2 |
| 41 | 0x5f849b | 0x5f84ac | 2 | 1 |
| 42 | 0x5f84b3 | 0x5f84b6 | 2 | 2 |
| 43 | 0x5f84b8 | 0x5f84ee | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_22c` | local | 44 |
| `bVar8` | local | 1 |
| `iStack_4` | local | 23 |
| `iVar2` | local | 6 |
| `iVar4` | local | 3 |
| `iVar6` | local | 4 |
| `iVar7` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 29 |
| `puVar5` | local | 5 |
| `pvStack_c` | local | 29 |
| `uStack_240` | local | 15 |
| `uVar1` | local | 3 |
| `uVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821d30, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x668120, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667e20, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61abe0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x5f6710, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x821e02, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f8180["FUN_005f8180"]
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_005f8180 -->|"call"| _eh_vector_constructor_iterator__callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005f8180 -->|"call"| FUN_0061a5a0_callee
    FUN_00668120_callee["FUN_00668120"]
    FUN_005f8180 -->|"call"| FUN_00668120_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_005f8180 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005f8180 -->|"call"| FUN_0061a5a0_callee
    FUN_00667e20_callee["FUN_00667e20"]
    FUN_005f8180 -->|"call"| FUN_00667e20_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_005f8180 -->|"call"| FUN_00632d10_callee
    _rand_callee["_rand"]
    FUN_005f8180 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005f8180 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_005f8180 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005f8180 -->|"call"| FUN_00821b40_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005f8180 -->|"call"| FUN_0061a5a0_callee
    FUN_0061abe0_callee["FUN_0061abe0"]
    FUN_005f8180 -->|"call"| FUN_0061abe0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005f8180 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_005f8180 -->|"call"| FUN_0062f310_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_005f8180 -->|"call"| FUN_00632d10_callee
    FUN_005f6710_callee["FUN_005f6710"]
    FUN_005f8180 -->|"call"| FUN_005f6710_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x5f8256` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f827a` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x5f82b8` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x5f82d3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f82da` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x5f8311` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x5f8325` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5f8360` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5f837e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5f8389` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5f83a7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f83c1` | No | No |  |
| `FUN_0061abe0` | `—` | `0x61abe0` | `0x5f83f8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f840d` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x5f8431` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x5f844a` | No | No |  |
| `FUN_005f6710` | `—` | `0x5f6710` | `0x5f84a4` | No | No |  |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` | `0x5f84d1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c774` | — | — | DATA | No | Yes |
