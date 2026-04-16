# Function: `FUN_007dbcb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dbcb0` |
| **Signature** | `undefined FUN_007dbcb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x7dbcb0\n0x7dbcc2"]
    BB1["Block 1\n0x7dbcc8\n0x7dbcd9"]
    BB2["Block 2\n0x7dbcdf\n0x7dbcee"]
    BB3["Block 3\n0x7dbcf4\n0x7dbd05"]
    BB4["Block 4\n0x7dbd0b\n0x7dbd20"]
    BB5["Block 5\n0x7dc21d\n0x7dc232"]
    BB6["Block 6\n0x7dbd26\n0x7dbde5"]
    BB7["Block 7\n0x7dbdeb\n0x7dbdfc"]
    BB8["Block 8\n0x7dbe02\n0x7dbe11"]
    BB9["Block 9\n0x7dbe17\n0x7dbe28"]
    BB10["Block 10\n0x7dbe2e\n0x7dbe43"]
    BB11["Block 11\n0x7dc207\n0x7dc21c"]
    BB12["Block 12\n0x7dbe49\n0x7dbf08"]
    BB13["Block 13\n0x7dbf0e\n0x7dbf1f"]
    BB14["Block 14\n0x7dbf25\n0x7dbf34"]
    BB15["Block 15\n0x7dbf3a\n0x7dbf4b"]
    BB16["Block 16\n0x7dbf51\n0x7dbf66"]
    BB17["Block 17\n0x7dc1f1\n0x7dc206"]
    BB18["Block 18\n0x7dbf6c\n0x7dc02b"]
    BB19["Block 19\n0x7dc031\n0x7dc042"]
    BB20["Block 20\n0x7dc048\n0x7dc057"]
    BB21["Block 21\n0x7dc05d\n0x7dc06e"]
    BB22["Block 22\n0x7dc074\n0x7dc089"]
    BB23["Block 23\n0x7dc1db\n0x7dc1f0"]
    BB24["Block 24\n0x7dc08f\n0x7dc1da"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dbcb0 | 0x7dbcc2 | 0 | 2 |
| 1 | 0x7dbcc8 | 0x7dbcd9 | 1 | 2 |
| 2 | 0x7dbcdf | 0x7dbcee | 1 | 2 |
| 3 | 0x7dbcf4 | 0x7dbd05 | 1 | 2 |
| 4 | 0x7dbd0b | 0x7dbd20 | 1 | 2 |
| 5 | 0x7dc21d | 0x7dc232 | 5 | 0 |
| 6 | 0x7dbd26 | 0x7dbde5 | 1 | 2 |
| 7 | 0x7dbdeb | 0x7dbdfc | 1 | 2 |
| 8 | 0x7dbe02 | 0x7dbe11 | 1 | 2 |
| 9 | 0x7dbe17 | 0x7dbe28 | 1 | 2 |
| 10 | 0x7dbe2e | 0x7dbe43 | 1 | 2 |
| 11 | 0x7dc207 | 0x7dc21c | 5 | 0 |
| 12 | 0x7dbe49 | 0x7dbf08 | 1 | 2 |
| 13 | 0x7dbf0e | 0x7dbf1f | 1 | 2 |
| 14 | 0x7dbf25 | 0x7dbf34 | 1 | 2 |
| 15 | 0x7dbf3a | 0x7dbf4b | 1 | 2 |
| 16 | 0x7dbf51 | 0x7dbf66 | 1 | 2 |
| 17 | 0x7dc1f1 | 0x7dc206 | 5 | 0 |
| 18 | 0x7dbf6c | 0x7dc02b | 1 | 2 |
| 19 | 0x7dc031 | 0x7dc042 | 1 | 2 |
| 20 | 0x7dc048 | 0x7dc057 | 1 | 2 |
| 21 | 0x7dc05d | 0x7dc06e | 1 | 2 |
| 22 | 0x7dc074 | 0x7dc089 | 1 | 2 |
| 23 | 0x7dc1db | 0x7dc1f0 | 5 | 0 |
| 24 | 0x7dc08f | 0x7dc1da | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `iVar1` | local | 5 |
| `iVar4` | local | 1 |
| `in_FPUControlWord` | local | 1 |
| `param_1` | param | 13 |
| `param_10` | param | 12 |
| `param_11` | param | 12 |
| `param_12` | param | 12 |
| `param_2` | param | 1 |
| `param_3` | param | 12 |
| `param_4` | param | 1 |
| `param_5` | param | 15 |
| `param_6` | param | 12 |
| `param_7` | param | 15 |
| `param_8` | param | 12 |
| `param_9` | param | 12 |
| `uStack_1` | local | 8 |
| `uStack_10` | local | 9 |
| `uStack_11` | local | 10 |
| `uStack_12` | local | 10 |
| `uStack_13` | local | 10 |
| `uStack_14` | local | 10 |
| `uStack_15` | local | 10 |
| `uStack_16` | local | 10 |
| `uStack_17` | local | 10 |
| `uStack_18` | local | 10 |
| `uStack_19` | local | 11 |
| `uStack_1a` | local | 11 |
| `uStack_1b` | local | 11 |
| `uStack_1c` | local | 11 |
| `uStack_1d` | local | 11 |
| `uStack_1e` | local | 11 |
| `uStack_1f` | local | 11 |
| `uStack_2` | local | 8 |
| `uStack_20` | local | 11 |
| `uStack_3` | local | 8 |
| `uStack_4` | local | 8 |
| `uStack_5` | local | 8 |
| `uStack_6` | local | 8 |
| `uStack_7` | local | 8 |
| `uStack_8` | local | 8 |
| `uStack_9` | local | 9 |
| `uStack_a` | local | 9 |
| `uStack_b` | local | 9 |
| `uStack_c` | local | 9 |
| `uStack_d` | local | 9 |
| `uStack_e` | local | 9 |
| `uStack_f` | local | 9 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_11 | double |
| parameter | param_10 | double |
| parameter | param_9 | double |
| parameter | param_8 | undefined4 |
| parameter | param_7 | int |
| parameter | param_6 | undefined4 |
| parameter | param_5 | float |
| parameter | param_4 | double |
| parameter | param_12 | double |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007dbcb0["FUN_007dbcb0"]
    FUN_007cfe00_caller["FUN_007cfe00"]
    FUN_007cfe00_caller --> FUN_007dbcb0
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dbcb0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dbcb0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007dbcb0 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dbcb0 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dbcb0 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dbcb0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dbcb0 -->|"call"| FUN_007d2be0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dbcb0 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dbcb0 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dbcb0 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dbcb0 -->|"call"| FUN_007d3510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cfe00` | `—` | `0x7cfe00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc15f` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc16c` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dc172` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dc17f` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dc18c` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc199` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc1ce` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dc1e5` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dc1fb` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dc211` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dc227` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cff15` | FUN_007cfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
