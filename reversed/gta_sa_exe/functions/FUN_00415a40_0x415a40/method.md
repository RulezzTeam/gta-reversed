# Function: `FUN_00415a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415a40` |
| **Signature** | `undefined FUN_00415a40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x415a40\n0x415b36"]
    BB1["Block 1\n0x415b58\n0x415b8b"]
    BB2["Block 2\n0x415b91\n0x415b9a"]
    BB3["Block 3\n0x415b9c\n0x415bb2"]
    BB4["Block 4\n0x415b38\n0x415b38"]
    BB5["Block 5\n0x415b40\n0x415b56"]
    BB6["Block 6\n0x415bb6\n0x415bc5"]
    BB7["Block 7\n0x415bd9\n0x415be6"]
    BB8["Block 8\n0x415be8\n0x415bf6"]
    BB9["Block 9\n0x415bc7\n0x415bd7"]
    BB10["Block 10\n0x415bfa\n0x415c05"]
    BB11["Block 11\n0x415c11\n0x415c1a"]
    BB12["Block 12\n0x415c24\n0x415c28"]
    BB13["Block 13\n0x415c07\n0x415c0f"]
    BB14["Block 14\n0x415c2c\n0x415c3b"]
    BB15["Block 15\n0x415c47\n0x415c47"]
    BB16["Block 16\n0x415c3d\n0x415c45"]
    BB17["Block 17\n0x415c4b\n0x415c5c"]
    BB18["Block 18\n0x415c66\n0x415c6a"]
    BB19["Block 19\n0x415c5e\n0x415c64"]
    BB20["Block 20\n0x415c6e\n0x415cef"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415a40 | 0x415b36 | 0 | 2 |
| 1 | 0x415b58 | 0x415b8b | 1 | 2 |
| 2 | 0x415b91 | 0x415b9a | 1 | 2 |
| 3 | 0x415b9c | 0x415bb2 | 1 | 1 |
| 4 | 0x415b38 | 0x415b38 | 1 | 1 |
| 5 | 0x415b40 | 0x415b56 | 2 | 1 |
| 6 | 0x415bb6 | 0x415bc5 | 3 | 2 |
| 7 | 0x415bd9 | 0x415be6 | 1 | 2 |
| 8 | 0x415be8 | 0x415bf6 | 1 | 1 |
| 9 | 0x415bc7 | 0x415bd7 | 1 | 1 |
| 10 | 0x415bfa | 0x415c05 | 2 | 2 |
| 11 | 0x415c11 | 0x415c1a | 1 | 2 |
| 12 | 0x415c24 | 0x415c28 | 1 | 1 |
| 13 | 0x415c07 | 0x415c0f | 1 | 1 |
| 14 | 0x415c2c | 0x415c3b | 4 | 2 |
| 15 | 0x415c47 | 0x415c47 | 1 | 1 |
| 16 | 0x415c3d | 0x415c45 | 1 | 1 |
| 17 | 0x415c4b | 0x415c5c | 2 | 2 |
| 18 | 0x415c66 | 0x415c6a | 1 | 1 |
| 19 | 0x415c5e | 0x415c64 | 1 | 1 |
| 20 | 0x415c6e | 0x415cef | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar10` | local | 1 |
| `fVar11` | local | 13 |
| `fVar13` | local | 4 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 4 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `param_1` | param | 7 |
| `param_2` | param | 1 |
| `param_3` | param | 9 |
| `param_4` | param | 5 |
| `param_5` | param | 1 |
| `pfVar12` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_5 | float |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00415a40["FUN_00415a40"]
    FUN_00415cfa_caller["FUN_00415cfa"]
    FUN_00415cfa_caller --> FUN_00415a40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00415cfa` | `—` | `0x415cfa` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x416075` | FUN_00415cfa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41609d` | FUN_00415cfa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4160cc` | FUN_00415cfa | — | UNCONDITIONAL_CALL | Yes | Yes |
