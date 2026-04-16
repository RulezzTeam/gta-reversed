# Function: `FUN_005f5d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f5d80` |
| **Signature** | `undefined FUN_005f5d80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5d80\n0x5f5dad"]
    BB1["Block 1\n0x5f5daf\n0x5f5daf"]
    BB2["Block 2\n0x5f5db2\n0x5f5dc3"]
    BB3["Block 3\n0x5f5dd0\n0x5f5dd5"]
    BB4["Block 4\n0x5f5ddb\n0x5f5de0"]
    BB5["Block 5\n0x5f5de7\n0x5f5de7"]
    BB6["Block 6\n0x5f5de2\n0x5f5de5"]
    BB7["Block 7\n0x5f5dea\n0x5f5e23"]
    BB8["Block 8\n0x5f5e29\n0x5f5e36"]
    BB9["Block 9\n0x5f5e38\n0x5f5e4e"]
    BB10["Block 10\n0x5f5e50\n0x5f5eb4"]
    BB11["Block 11\n0x5f5eb7\n0x5f5ebb"]
    BB12["Block 12\n0x5f5ec1\n0x5f5ed6"]
    BB13["Block 13\n0x5f5ee0\n0x5f5ee5"]
    BB14["Block 14\n0x5f5eeb\n0x5f5ef0"]
    BB15["Block 15\n0x5f5ef7\n0x5f5ef7"]
    BB16["Block 16\n0x5f5ef2\n0x5f5ef5"]
    BB17["Block 17\n0x5f5efa\n0x5f5f33"]
    BB18["Block 18\n0x5f5f39\n0x5f5f4a"]
    BB19["Block 19\n0x5f5f4c\n0x5f5f62"]
    BB20["Block 20\n0x5f5f64\n0x5f5fc8"]
    BB21["Block 21\n0x5f5fcb\n0x5f5fcf"]
    BB22["Block 22\n0x5f5fd5\n0x5f6035"]
    BB23["Block 23\n0x5f6036\n0x5f6038"]
    BB24["Block 24\n0x5f603e\n0x5f6072"]
    BB25["Block 25\n0x5f60fe\n0x5f6105"]
    BB26["Block 26\n0x5f6078\n0x5f609b"]
    BB27["Block 27\n0x5f60fe\n0x5f6105"]
    BB28["Block 28\n0x5f609d\n0x5f60cb"]
    BB29["Block 29\n0x5f60cd\n0x5f60d1"]
    BB30["Block 30\n0x5f60d2\n0x5f60d5"]
    BB31["Block 31\n0x5f60fe\n0x5f6105"]
    BB32["Block 32\n0x5f60d7\n0x5f60f3"]
    BB33["Block 33\n0x5f60fe\n0x5f6105"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB13
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB33
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB33
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB33
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f5d80 | 0x5f5dad | 0 | 2 |
| 1 | 0x5f5daf | 0x5f5daf | 1 | 1 |
| 2 | 0x5f5db2 | 0x5f5dc3 | 2 | 1 |
| 3 | 0x5f5dd0 | 0x5f5dd5 | 2 | 2 |
| 4 | 0x5f5ddb | 0x5f5de0 | 1 | 2 |
| 5 | 0x5f5de7 | 0x5f5de7 | 1 | 1 |
| 6 | 0x5f5de2 | 0x5f5de5 | 1 | 1 |
| 7 | 0x5f5dea | 0x5f5e23 | 2 | 2 |
| 8 | 0x5f5e29 | 0x5f5e36 | 1 | 2 |
| 9 | 0x5f5e38 | 0x5f5e4e | 1 | 2 |
| 10 | 0x5f5e50 | 0x5f5eb4 | 1 | 1 |
| 11 | 0x5f5eb7 | 0x5f5ebb | 5 | 2 |
| 12 | 0x5f5ec1 | 0x5f5ed6 | 1 | 1 |
| 13 | 0x5f5ee0 | 0x5f5ee5 | 2 | 2 |
| 14 | 0x5f5eeb | 0x5f5ef0 | 1 | 2 |
| 15 | 0x5f5ef7 | 0x5f5ef7 | 1 | 1 |
| 16 | 0x5f5ef2 | 0x5f5ef5 | 1 | 1 |
| 17 | 0x5f5efa | 0x5f5f33 | 2 | 2 |
| 18 | 0x5f5f39 | 0x5f5f4a | 1 | 2 |
| 19 | 0x5f5f4c | 0x5f5f62 | 1 | 2 |
| 20 | 0x5f5f64 | 0x5f5fc8 | 1 | 1 |
| 21 | 0x5f5fcb | 0x5f5fcf | 5 | 2 |
| 22 | 0x5f5fd5 | 0x5f6035 | 1 | 1 |
| 23 | 0x5f6036 | 0x5f6038 | 2 | 2 |
| 24 | 0x5f603e | 0x5f6072 | 1 | 2 |
| 25 | 0x5f60fe | 0x5f6105 | 1 | 0 |
| 26 | 0x5f6078 | 0x5f609b | 1 | 2 |
| 27 | 0x5f60fe | 0x5f6105 | 1 | 0 |
| 28 | 0x5f609d | 0x5f60cb | 1 | 2 |
| 29 | 0x5f60cd | 0x5f60d1 | 1 | 1 |
| 30 | 0x5f60d2 | 0x5f60d5 | 2 | 2 |
| 31 | 0x5f60fe | 0x5f6105 | 1 | 0 |
| 32 | 0x5f60d7 | 0x5f60f3 | 1 | 1 |
| 33 | 0x5f60fe | 0x5f6105 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar9` | local | 4 |
| `fVar1` | local | 4 |
| `fVar2` | local | 4 |
| `fVar3` | local | 4 |
| `fVar4` | local | 4 |
| `fVar5` | local | 4 |
| `fVar6` | local | 4 |
| `fVar7` | local | 2 |
| `iVar13` | local | 7 |
| `iVar14` | local | 5 |
| `param_1` | param | 15 |
| `param_2` | param | 17 |
| `param_3` | param | 15 |
| `pfVar10` | local | 6 |
| `pfVar12` | local | 3 |
| `pfVar8` | local | 1 |
| `uVar11` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5f3880, 8) |
| call_arg | callee: (ram, 0x5f5a30, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x10000562, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5f3880, 8) |
| call_arg | callee: (ram, 0x5f5a30, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x10000562, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| global_write | addr: (unique, 0x10000562, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f5d80["FUN_005f5d80"]
    FUN_005f3880_callee["FUN_005f3880"]
    FUN_005f5d80 -->|"call"| FUN_005f3880_callee
    thunk_FUN_0040a216_callee["thunk_FUN_0040a216"]
    FUN_005f5d80 -->|"call"| thunk_FUN_0040a216_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005f5d80 -->|"call"| FUN_0059c910_callee
    FUN_005f3880_callee["FUN_005f3880"]
    FUN_005f5d80 -->|"call"| FUN_005f3880_callee
    thunk_FUN_0040a216_callee["thunk_FUN_0040a216"]
    FUN_005f5d80 -->|"call"| thunk_FUN_0040a216_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005f5d80 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005f5d80 -->|"call"| FUN_0059c910_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005f5d80 -->|"call"| FUN_00821b40_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_005f5d80 -->|"call"| FUN_0056ba00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f3880` | `—` | `0x5f3880` | `0x5f5e2c` | No | No |  |
| `thunk_FUN_0040a216` | `—` | `0x5f5a30` | `0x5f5e44` | No | Yes | FUN_0040a216 |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f5e70` | No | No |  |
| `FUN_005f3880` | `—` | `0x5f3880` | `0x5f5f40` | No | No |  |
| `thunk_FUN_0040a216` | `—` | `0x5f5a30` | `0x5f5f58` | No | Yes | FUN_0040a216 |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f5f84` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f5ff5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5f602e` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x5f60b9` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6946e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6947c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69483e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
