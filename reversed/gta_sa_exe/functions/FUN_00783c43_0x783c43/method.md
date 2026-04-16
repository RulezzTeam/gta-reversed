# Function: `FUN_00783c43`

| Property | Value |
| -------- | ----- |
| **Address** | `0x783c43` |
| **Signature** | `undefined FUN_00783c43(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x783c43\n0x783c4e"]
    BB1["Block 1\n0x783c50\n0x783c50"]
    BB2["Block 2\n0x783c53\n0x783c5c"]
    BB3["Block 3\n0x783c8a\n0x783c8d"]
    BB4["Block 4\n0x783ca8\n0x783cab"]
    BB5["Block 5\n0x783cec\n0x783cf5"]
    BB6["Block 6\n0x783cad\n0x783cb3"]
    BB7["Block 7\n0x783cb6\n0x783cce"]
    BB8["Block 8\n0x783cf1\n0x783cf5"]
    BB9["Block 9\n0x783cd0\n0x783cda"]
    BB10["Block 10\n0x783cdc\n0x783cdc"]
    BB11["Block 11\n0x783cdf\n0x783ce6"]
    BB12["Block 12\n0x783ce8\n0x783cf5"]
    BB13["Block 13\n0x783c8f\n0x783c9e"]
    BB14["Block 14\n0x783cf1\n0x783cf5"]
    BB15["Block 15\n0x783ca0\n0x783ca6"]
    BB16["Block 16\n0x783c5e\n0x783c66"]
    BB17["Block 17\n0x783c68\n0x783c6a"]
    BB18["Block 18\n0x783c80\n0x783c88"]
    BB19["Block 19\n0x783c6c\n0x783c6f"]
    BB20["Block 20\n0x783cec\n0x783cf5"]
    BB21["Block 21\n0x783c71\n0x783c79"]
    BB22["Block 22\n0x783c7c\n0x783cf5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB20
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x783c43 | 0x783c4e | 0 | 2 |
| 1 | 0x783c50 | 0x783c50 | 1 | 1 |
| 2 | 0x783c53 | 0x783c5c | 2 | 2 |
| 3 | 0x783c8a | 0x783c8d | 1 | 2 |
| 4 | 0x783ca8 | 0x783cab | 1 | 2 |
| 5 | 0x783cec | 0x783cf5 | 1 | 0 |
| 6 | 0x783cad | 0x783cb3 | 1 | 1 |
| 7 | 0x783cb6 | 0x783cce | 2 | 2 |
| 8 | 0x783cf1 | 0x783cf5 | 1 | 0 |
| 9 | 0x783cd0 | 0x783cda | 1 | 2 |
| 10 | 0x783cdc | 0x783cdc | 1 | 1 |
| 11 | 0x783cdf | 0x783ce6 | 2 | 2 |
| 12 | 0x783ce8 | 0x783cf5 | 1 | 0 |
| 13 | 0x783c8f | 0x783c9e | 1 | 2 |
| 14 | 0x783cf1 | 0x783cf5 | 1 | 0 |
| 15 | 0x783ca0 | 0x783ca6 | 1 | 1 |
| 16 | 0x783c5e | 0x783c66 | 1 | 2 |
| 17 | 0x783c68 | 0x783c6a | 1 | 2 |
| 18 | 0x783c80 | 0x783c88 | 2 | 1 |
| 19 | 0x783c6c | 0x783c6f | 1 | 2 |
| 20 | 0x783cec | 0x783cf5 | 1 | 0 |
| 21 | 0x783c71 | 0x783c79 | 1 | 1 |
| 22 | 0x783c7c | 0x783cf5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 8 |
| `param_1` | param | 6 |
| `param_2` | param | 6 |
| `param_3` | param | 6 |
| `piVar3` | local | 3 |
| `piVar4` | local | 3 |
| `piVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x783c43, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x783c43, 8) |
| global_write | addr: (unique, 0x1000006e, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00783c43["FUN_00783c43"]
    FUN_00783c43_caller["FUN_00783c43"]
    FUN_00783c43_caller --> FUN_00783c43
    FUN_00783eaf_caller["FUN_00783eaf"]
    FUN_00783eaf_caller --> FUN_00783c43
    FUN_00783cf8_caller["FUN_00783cf8"]
    FUN_00783cf8_caller --> FUN_00783c43
    FUN_00783c43_callee["FUN_00783c43"]
    FUN_00783c43 -->|"call"| FUN_00783c43_callee
    FUN_00783c43_callee["FUN_00783c43"]
    FUN_00783c43 -->|"call"| FUN_00783c43_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00783c43` | `—` | `0x783c43` |
| `FUN_00783eaf` | `—` | `0x783eaf` |
| `FUN_00783cf8` | `—` | `0x783cf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00783c43` | `—` | `0x783c43` | `0x783c97` | No | No |  |
| `FUN_00783c43` | `—` | `0x783c43` | `0x783cc7` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x783f74` | FUN_00783eaf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783c97` | FUN_00783c43 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783cc7` | FUN_00783c43 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783d56` | FUN_00783cf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
