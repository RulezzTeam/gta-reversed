# Function: `cvtdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ab179` |
| **Signature** | `undefined cvtdate(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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
    BB0["Block 0\n0x12ab179\n0x12ab192"]
    BB1["Block 1\n0x12ab281\n0x12ab283"]
    BB2["Block 2\n0x12ab285\n0x12ab28f"]
    BB3["Block 3\n0x12ab291\n0x12ab2a1"]
    BB4["Block 4\n0x12ab2a3\n0x12ab2aa"]
    BB5["Block 5\n0x12ab2ac\n0x12ab2ac"]
    BB6["Block 6\n0x12ab2b3\n0x12ab2b3"]
    BB7["Block 7\n0x12ab198\n0x12ab19d"]
    BB8["Block 8\n0x12ab19f\n0x12ab1a9"]
    BB9["Block 9\n0x12ab1ab\n0x12ab1bb"]
    BB10["Block 10\n0x12ab1ca\n0x12ab1cf"]
    BB11["Block 11\n0x12ab1bd\n0x12ab1c8"]
    BB12["Block 12\n0x12ab1d5\n0x12ab230"]
    BB13["Block 13\n0x12ab232\n0x12ab236"]
    BB14["Block 14\n0x12ab23a\n0x12ab23e"]
    BB15["Block 15\n0x12ab240\n0x12ab244"]
    BB16["Block 16\n0x12ab246\n0x12ab250"]
    BB17["Block 17\n0x12ab252\n0x12ab262"]
    BB18["Block 18\n0x12ab26f\n0x12ab272"]
    BB19["Block 19\n0x12ab264\n0x12ab26d"]
    BB20["Block 20\n0x12ab278\n0x12ab27a"]
    BB21["Block 21\n0x12ab27c\n0x12ab27f"]
    BB22["Block 22\n0x12ab2b6\n0x12ab2c3"]
    BB23["Block 23\n0x12ab2c5\n0x12ab2e3"]
    BB24["Block 24\n0x12ab2e5\n0x12ab303"]
    BB25["Block 25\n0x12ab30e\n0x12ab315"]
    BB26["Block 26\n0x12ab317\n0x12ab319"]
    BB27["Block 27\n0x12ab305\n0x12ab30c"]
    BB28["Block 28\n0x12ab326\n0x12ab326"]
    BB29["Block 29\n0x12ab32c\n0x12ab330"]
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
| 0 | 0x12ab179 | 0x12ab192 | 0 | 2 |
| 1 | 0x12ab281 | 0x12ab283 | 1 | 2 |
| 2 | 0x12ab285 | 0x12ab28f | 1 | 2 |
| 3 | 0x12ab291 | 0x12ab2a1 | 2 | 2 |
| 4 | 0x12ab2a3 | 0x12ab2aa | 1 | 1 |
| 5 | 0x12ab2ac | 0x12ab2ac | 2 | 1 |
| 6 | 0x12ab2b3 | 0x12ab2b3 | 2 | 1 |
| 7 | 0x12ab198 | 0x12ab19d | 1 | 2 |
| 8 | 0x12ab19f | 0x12ab1a9 | 1 | 2 |
| 9 | 0x12ab1ab | 0x12ab1bb | 2 | 2 |
| 10 | 0x12ab1ca | 0x12ab1cf | 2 | 1 |
| 11 | 0x12ab1bd | 0x12ab1c8 | 1 | 1 |
| 12 | 0x12ab1d5 | 0x12ab230 | 2 | 2 |
| 13 | 0x12ab232 | 0x12ab236 | 1 | 1 |
| 14 | 0x12ab23a | 0x12ab23e | 2 | 2 |
| 15 | 0x12ab240 | 0x12ab244 | 1 | 2 |
| 16 | 0x12ab246 | 0x12ab250 | 1 | 2 |
| 17 | 0x12ab252 | 0x12ab262 | 2 | 2 |
| 18 | 0x12ab26f | 0x12ab272 | 2 | 1 |
| 19 | 0x12ab264 | 0x12ab26d | 1 | 1 |
| 20 | 0x12ab278 | 0x12ab27a | 2 | 2 |
| 21 | 0x12ab27c | 0x12ab27f | 1 | 1 |
| 22 | 0x12ab2b6 | 0x12ab2c3 | 4 | 2 |
| 23 | 0x12ab2c5 | 0x12ab2e3 | 1 | 1 |
| 24 | 0x12ab2e5 | 0x12ab303 | 1 | 2 |
| 25 | 0x12ab30e | 0x12ab315 | 1 | 2 |
| 26 | 0x12ab317 | 0x12ab319 | 1 | 1 |
| 27 | 0x12ab305 | 0x12ab30c | 1 | 1 |
| 28 | 0x12ab326 | 0x12ab326 | 3 | 1 |
| 29 | 0x12ab32c | 0x12ab330 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 12 |
| `iVar2` | local | 2 |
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
| `puVar3` | local | 3 |
| `puVar4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_9 | int |
| parameter | param_6 | int |
| parameter | param_5 | int |
| parameter | param_8 | int |
| parameter | param_7 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |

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
| `__isindst` | `—` | `0x12ab331` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ab3be` | __isindst | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ab409` | __isindst | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ab430` | __isindst | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ab445` | __isindst | — | UNCONDITIONAL_CALL | Yes | Yes |
