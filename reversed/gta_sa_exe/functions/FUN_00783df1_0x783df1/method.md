# Function: `FUN_00783df1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x783df1` |
| **Signature** | `undefined FUN_00783df1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x783df1\n0x783e03"]
    BB1["Block 1\n0x783e05\n0x783e08"]
    BB2["Block 2\n0x783e0d\n0x783e11"]
    BB3["Block 3\n0x783e17\n0x783e2c"]
    BB4["Block 4\n0x783e35\n0x783e3c"]
    BB5["Block 5\n0x783e3e\n0x783e3e"]
    BB6["Block 6\n0x783e3e\n0x783e3e"]
    BB7["Block 7\n0x783e40\n0x783e42"]
    BB8["Block 8\n0x783e45\n0x783e45"]
    BB9["Block 9\n0x783e45\n0x783e45"]
    BB10["Block 10\n0x783e47\n0x783e4c"]
    BB11["Block 11\n0x783e4e\n0x783e54"]
    BB12["Block 12\n0x783e5c\n0x783e5c"]
    BB13["Block 13\n0x783e61\n0x783e6a"]
    BB14["Block 14\n0x783e73\n0x783e76"]
    BB15["Block 15\n0x783e6c\n0x783e71"]
    BB16["Block 16\n0x783e78\n0x783e7f"]
    BB17["Block 17\n0x783e81\n0x783e88"]
    BB18["Block 18\n0x783e8a\n0x783e9b"]
    BB19["Block 19\n0x783e9e\n0x783ea1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB12
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB12
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x783df1 | 0x783e03 | 0 | 2 |
| 1 | 0x783e05 | 0x783e08 | 1 | 1 |
| 2 | 0x783e0d | 0x783e11 | 2 | 2 |
| 3 | 0x783e17 | 0x783e2c | 1 | 2 |
| 4 | 0x783e35 | 0x783e3c | 1 | 1 |
| 5 | 0x783e3e | 0x783e3e | 2 | 2 |
| 6 | 0x783e3e | 0x783e3e | 1 | 1 |
| 7 | 0x783e40 | 0x783e42 | 1 | 1 |
| 8 | 0x783e45 | 0x783e45 | 2 | 2 |
| 9 | 0x783e45 | 0x783e45 | 1 | 1 |
| 10 | 0x783e47 | 0x783e4c | 1 | 2 |
| 11 | 0x783e4e | 0x783e54 | 1 | 1 |
| 12 | 0x783e5c | 0x783e5c | 3 | 2 |
| 13 | 0x783e61 | 0x783e6a | 1 | 2 |
| 14 | 0x783e73 | 0x783e76 | 1 | 1 |
| 15 | 0x783e6c | 0x783e71 | 1 | 1 |
| 16 | 0x783e78 | 0x783e7f | 2 | 1 |
| 17 | 0x783e81 | 0x783e88 | 1 | 2 |
| 18 | 0x783e8a | 0x783e9b | 2 | 1 |
| 19 | 0x783e9e | 0x783ea1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 7 |
| `iVar5` | local | 5 |
| `param_2` | param | 5 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `param_5` | param | 1 |
| `pfStack_8` | local | 3 |
| `pfVar6` | local | 10 |
| `uVar2` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000ec, 4) |
| global_write | addr: (unique, 0x1000008b, 4) |
| global_write | addr: (unique, 0x1000008b, 4) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00783df1["FUN_00783df1"]
    FUN_00783eaf_caller["FUN_00783eaf"]
    FUN_00783eaf_caller --> FUN_00783df1
    operator_new_callee["operator_new"]
    FUN_00783df1 -->|"call"| operator_new_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_00783df1 -->|"call"| FUN_00783a03_callee
    _free_callee["_free"]
    FUN_00783df1 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00783eaf` | `—` | `0x783eaf` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x783e1f` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x783e96` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x783ea1` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78411b` | FUN_00783eaf | — | UNCONDITIONAL_CALL | Yes | Yes |
