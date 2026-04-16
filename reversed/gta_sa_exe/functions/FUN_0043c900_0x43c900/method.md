# Function: `FUN_0043c900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c900` |
| **Signature** | `undefined FUN_0043c900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x43c900\n0x43c912"]
    BB1["Block 1\n0x43c91e\n0x43c92d"]
    BB2["Block 2\n0x43c92f\n0x43c92f"]
    BB3["Block 3\n0x43c914\n0x43c91c"]
    BB4["Block 4\n0x43c937\n0x43c982"]
    BB5["Block 5\n0x43c98e\n0x43c9a9"]
    BB6["Block 6\n0x43c984\n0x43c98c"]
    BB7["Block 7\n0x43c9ad\n0x43c9d2"]
    BB8["Block 8\n0x43c9e2\n0x43c9ff"]
    BB9["Block 9\n0x43c9d4\n0x43c9e0"]
    BB10["Block 10\n0x43ca01\n0x43ca10"]
    BB11["Block 11\n0x43ca16\n0x43ca21"]
    BB12["Block 12\n0x43ccc2\n0x43cdef"]
    BB13["Block 13\n0x43ca27\n0x43ca32"]
    BB14["Block 14\n0x43ca34\n0x43ca3c"]
    BB15["Block 15\n0x43ca42\n0x43ca51"]
    BB16["Block 16\n0x43ca53\n0x43ca53"]
    BB17["Block 17\n0x43ca5b\n0x43ca90"]
    BB18["Block 18\n0x43cadc\n0x43caf1"]
    BB19["Block 19\n0x43cc6f\n0x43ccbd"]
    BB20["Block 20\n0x43caf7\n0x43cc6a"]
    BB21["Block 21\n0x43ca92\n0x43cad7"]
    BB22["Block 22\n0x43cdf5\n0x43cdf8"]
    BB23["Block 23\n0x43cdfb\n0x43ce5a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB22
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43c900 | 0x43c912 | 0 | 2 |
| 1 | 0x43c91e | 0x43c92d | 1 | 2 |
| 2 | 0x43c92f | 0x43c92f | 1 | 1 |
| 3 | 0x43c914 | 0x43c91c | 1 | 1 |
| 4 | 0x43c937 | 0x43c982 | 3 | 2 |
| 5 | 0x43c98e | 0x43c9a9 | 1 | 1 |
| 6 | 0x43c984 | 0x43c98c | 1 | 1 |
| 7 | 0x43c9ad | 0x43c9d2 | 2 | 2 |
| 8 | 0x43c9e2 | 0x43c9ff | 1 | 1 |
| 9 | 0x43c9d4 | 0x43c9e0 | 1 | 1 |
| 10 | 0x43ca01 | 0x43ca10 | 2 | 2 |
| 11 | 0x43ca16 | 0x43ca21 | 1 | 2 |
| 12 | 0x43ccc2 | 0x43cdef | 2 | 1 |
| 13 | 0x43ca27 | 0x43ca32 | 1 | 2 |
| 14 | 0x43ca34 | 0x43ca3c | 1 | 1 |
| 15 | 0x43ca42 | 0x43ca51 | 2 | 2 |
| 16 | 0x43ca53 | 0x43ca53 | 1 | 1 |
| 17 | 0x43ca5b | 0x43ca90 | 2 | 2 |
| 18 | 0x43cadc | 0x43caf1 | 1 | 2 |
| 19 | 0x43cc6f | 0x43ccbd | 1 | 1 |
| 20 | 0x43caf7 | 0x43cc6a | 1 | 1 |
| 21 | 0x43ca92 | 0x43cad7 | 1 | 1 |
| 22 | 0x43cdf5 | 0x43cdf8 | 2 | 1 |
| 23 | 0x43cdfb | 0x43ce5a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar10` | local | 1 |
| `fVar11` | local | 2 |
| `fVar12` | local | 12 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar17` | local | 8 |
| `fVar18` | local | 7 |
| `fVar19` | local | 2 |
| `fVar2` | local | 3 |
| `fVar20` | local | 1 |
| `fVar3` | local | 3 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `fVar6` | local | 2 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `param_1` | param | 8 |
| `param_2` | param | 1 |
| `param_3` | param | 8 |
| `param_4` | param | 10 |
| `param_5` | param | 8 |
| `param_6` | param | 5 |
| `param_7` | param | 4 |
| `param_8` | param | 5 |
| `pfVar15` | local | 1 |
| `pfVar16` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_4 | float * |
| parameter | param_3 | float * |
| parameter | param_6 | int |
| parameter | param_5 | float |
| parameter | param_8 | float * |
| parameter | param_7 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43c660, 8) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x43c880, 8) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043c900["FUN_0043c900"]
    FUN_00436555_caller["FUN_00436555"]
    FUN_00436555_caller --> FUN_0043c900
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_0043c900
    FUN_0043c660_callee["FUN_0043c660"]
    FUN_0043c900 -->|"call"| FUN_0043c660_callee
    FUN_0043c880_callee["FUN_0043c880"]
    FUN_0043c900 -->|"call"| FUN_0043c880_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436555` | `—` | `0x436555` |
| `FUN_00430056` | `—` | `0x430056` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0043c660` | `—` | `0x43c660` | `0x43c95b` | No | No |  |
| `FUN_0043c880` | `—` | `0x43c880` | `0x43cd10` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43695b` | FUN_00436555 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4315cb` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
