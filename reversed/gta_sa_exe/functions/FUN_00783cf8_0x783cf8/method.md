# Function: `FUN_00783cf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x783cf8` |
| **Signature** | `undefined FUN_00783cf8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x783cf8\n0x783d09"]
    BB1["Block 1\n0x783d0c\n0x783d0c"]
    BB2["Block 2\n0x783d0c\n0x783d0c"]
    BB3["Block 3\n0x783d0e\n0x783d3b"]
    BB4["Block 4\n0x783d3d\n0x783d40"]
    BB5["Block 5\n0x783d4b\n0x783d5d"]
    BB6["Block 6\n0x783d44\n0x783d48"]
    BB7["Block 7\n0x783d5f\n0x783d6a"]
    BB8["Block 8\n0x783d94\n0x783d9f"]
    BB9["Block 9\n0x783da1\n0x783da4"]
    BB10["Block 10\n0x783da6\n0x783db0"]
    BB11["Block 11\n0x783db2\n0x783db6"]
    BB12["Block 12\n0x783db8\n0x783dbc"]
    BB13["Block 13\n0x783dbe\n0x783dc2"]
    BB14["Block 14\n0x783dc8\n0x783dce"]
    BB15["Block 15\n0x783d6c\n0x783d6f"]
    BB16["Block 16\n0x783d71\n0x783d7b"]
    BB17["Block 17\n0x783d7d\n0x783d80"]
    BB18["Block 18\n0x783d82\n0x783d85"]
    BB19["Block 19\n0x783d87\n0x783d92"]
    BB20["Block 20\n0x783d44\n0x783dec"]
    BB21["Block 21\n0x783d42\n0x783d48"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB21
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x783cf8 | 0x783d09 | 0 | 1 |
| 1 | 0x783d0c | 0x783d0c | 2 | 2 |
| 2 | 0x783d0c | 0x783d0c | 1 | 1 |
| 3 | 0x783d0e | 0x783d3b | 1 | 2 |
| 4 | 0x783d3d | 0x783d40 | 1 | 1 |
| 5 | 0x783d4b | 0x783d5d | 1 | 2 |
| 6 | 0x783d44 | 0x783d48 | 1 | 0 |
| 7 | 0x783d5f | 0x783d6a | 1 | 2 |
| 8 | 0x783d94 | 0x783d9f | 1 | 2 |
| 9 | 0x783da1 | 0x783da4 | 1 | 2 |
| 10 | 0x783da6 | 0x783db0 | 1 | 2 |
| 11 | 0x783db2 | 0x783db6 | 1 | 2 |
| 12 | 0x783db8 | 0x783dbc | 1 | 2 |
| 13 | 0x783dbe | 0x783dc2 | 1 | 2 |
| 14 | 0x783dc8 | 0x783dce | 5 | 1 |
| 15 | 0x783d6c | 0x783d6f | 1 | 2 |
| 16 | 0x783d71 | 0x783d7b | 1 | 2 |
| 17 | 0x783d7d | 0x783d80 | 1 | 2 |
| 18 | 0x783d82 | 0x783d85 | 1 | 2 |
| 19 | 0x783d87 | 0x783d92 | 4 | 1 |
| 20 | 0x783d44 | 0x783dec | 2 | 0 |
| 21 | 0x783d42 | 0x783d48 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apsStack_24` | local | 4 |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `pcVar8` | local | 3 |
| `piVar3` | local | 1 |
| `ppsVar5` | local | 3 |
| `psVar1` | local | 1 |
| `puVar4` | local | 3 |
| `uVar6` | local | 1 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | short * |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x79665b, 8) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x783c43, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00783cf8["FUN_00783cf8"]
    FUN_00771724_caller["FUN_00771724"]
    FUN_00771724_caller --> FUN_00783cf8
    FUN_0079665b_callee["FUN_0079665b"]
    FUN_00783cf8 -->|"call"| FUN_0079665b_callee
    FUN_00783c43_callee["FUN_00783c43"]
    FUN_00783cf8 -->|"call"| FUN_00783c43_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00783cf8 -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00771724` | `—` | `0x771724` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079665b` | `—` | `0x79665b` | `0x783d34` | No | No |  |
| `FUN_00783c43` | `—` | `0x783c43` | `0x783d56` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x783ddf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7718c9` | FUN_00771724 | — | UNCONDITIONAL_CALL | Yes | Yes |
