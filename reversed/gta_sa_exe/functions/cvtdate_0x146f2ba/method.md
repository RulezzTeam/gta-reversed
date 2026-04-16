# Function: `cvtdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146f2ba` |
| **Signature** | `undefined cvtdate(void)` |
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
 _cvtdate

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x146f2ba\n0x146f2d3"]
    BB1["Block 1\n0x146f3c2\n0x146f3c4"]
    BB2["Block 2\n0x146f3c6\n0x146f3d0"]
    BB3["Block 3\n0x146f3d2\n0x146f3e2"]
    BB4["Block 4\n0x146f3e4\n0x146f3eb"]
    BB5["Block 5\n0x146f3ed\n0x146f3ed"]
    BB6["Block 6\n0x146f3f4\n0x146f3f4"]
    BB7["Block 7\n0x146f2d9\n0x146f2de"]
    BB8["Block 8\n0x146f2e0\n0x146f2ea"]
    BB9["Block 9\n0x146f2ec\n0x146f2fc"]
    BB10["Block 10\n0x146f30b\n0x146f310"]
    BB11["Block 11\n0x146f2fe\n0x146f309"]
    BB12["Block 12\n0x146f316\n0x146f371"]
    BB13["Block 13\n0x146f373\n0x146f377"]
    BB14["Block 14\n0x146f37b\n0x146f37f"]
    BB15["Block 15\n0x146f381\n0x146f385"]
    BB16["Block 16\n0x146f387\n0x146f391"]
    BB17["Block 17\n0x146f393\n0x146f3a3"]
    BB18["Block 18\n0x146f3b0\n0x146f3b3"]
    BB19["Block 19\n0x146f3a5\n0x146f3ae"]
    BB20["Block 20\n0x146f3b9\n0x146f3bb"]
    BB21["Block 21\n0x146f3bd\n0x146f3c0"]
    BB22["Block 22\n0x146f3f7\n0x146f404"]
    BB23["Block 23\n0x146f406\n0x146f424"]
    BB24["Block 24\n0x146f426\n0x146f444"]
    BB25["Block 25\n0x146f44f\n0x146f456"]
    BB26["Block 26\n0x146f458\n0x146f45a"]
    BB27["Block 27\n0x146f446\n0x146f44d"]
    BB28["Block 28\n0x146f467\n0x146f467"]
    BB29["Block 29\n0x146f46d\n0x146f471"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB22
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146f2ba | 0x146f2d3 | 0 | 2 |
| 1 | 0x146f3c2 | 0x146f3c4 | 1 | 2 |
| 2 | 0x146f3c6 | 0x146f3d0 | 1 | 2 |
| 3 | 0x146f3d2 | 0x146f3e2 | 2 | 2 |
| 4 | 0x146f3e4 | 0x146f3eb | 1 | 1 |
| 5 | 0x146f3ed | 0x146f3ed | 2 | 1 |
| 6 | 0x146f3f4 | 0x146f3f4 | 2 | 1 |
| 7 | 0x146f2d9 | 0x146f2de | 1 | 2 |
| 8 | 0x146f2e0 | 0x146f2ea | 1 | 2 |
| 9 | 0x146f2ec | 0x146f2fc | 2 | 2 |
| 10 | 0x146f30b | 0x146f310 | 2 | 1 |
| 11 | 0x146f2fe | 0x146f309 | 1 | 1 |
| 12 | 0x146f316 | 0x146f371 | 2 | 2 |
| 13 | 0x146f373 | 0x146f377 | 1 | 1 |
| 14 | 0x146f37b | 0x146f37f | 2 | 2 |
| 15 | 0x146f381 | 0x146f385 | 1 | 2 |
| 16 | 0x146f387 | 0x146f391 | 1 | 2 |
| 17 | 0x146f393 | 0x146f3a3 | 2 | 2 |
| 18 | 0x146f3b0 | 0x146f3b3 | 2 | 1 |
| 19 | 0x146f3a5 | 0x146f3ae | 1 | 1 |
| 20 | 0x146f3b9 | 0x146f3bb | 2 | 2 |
| 21 | 0x146f3bd | 0x146f3c0 | 1 | 1 |
| 22 | 0x146f3f7 | 0x146f404 | 4 | 2 |
| 23 | 0x146f406 | 0x146f424 | 1 | 1 |
| 24 | 0x146f426 | 0x146f444 | 1 | 2 |
| 25 | 0x146f44f | 0x146f456 | 1 | 2 |
| 26 | 0x146f458 | 0x146f45a | 1 | 1 |
| 27 | 0x146f446 | 0x146f44d | 1 | 1 |
| 28 | 0x146f467 | 0x146f467 | 3 | 1 |
| 29 | 0x146f46d | 0x146f471 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 12 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 10 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_9 | int |
| parameter | param_8 | int |
| parameter | param_7 | int |
| parameter | param_6 | int |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    cvtdate["cvtdate"]
    __isindst_caller["__isindst"]
    __isindst_caller --> cvtdate
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__isindst` | `—` | `0x146f472` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146f4ff` | __isindst | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f54a` | __isindst | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f571` | __isindst | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f586` | __isindst | — | UNCONDITIONAL_CALL | Yes | Yes |
