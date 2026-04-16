# Function: `FUN_00421a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421a50` |
| **Signature** | `undefined FUN_00421a50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x421a50\n0x421a8f"]
    BB1["Block 1\n0x421a91\n0x421af1"]
    BB2["Block 2\n0x421b07\n0x421ba9"]
    BB3["Block 3\n0x421bb5\n0x421bff"]
    BB4["Block 4\n0x421c01\n0x421c45"]
    BB5["Block 5\n0x421c4b\n0x421c8f"]
    BB6["Block 6\n0x421c95\n0x421cc5"]
    BB7["Block 7\n0x421ccb\n0x421cf8"]
    BB8["Block 8\n0x421cfe\n0x421d2b"]
    BB9["Block 9\n0x421d31\n0x421d5e"]
    BB10["Block 10\n0x421d64\n0x421e1c"]
    BB11["Block 11\n0x421e22\n0x421e6c"]
    BB12["Block 12\n0x421e72\n0x421eb6"]
    BB13["Block 13\n0x421ebc\n0x421f00"]
    BB14["Block 14\n0x421f06\n0x421f36"]
    BB15["Block 15\n0x421f3c\n0x421f69"]
    BB16["Block 16\n0x421f6f\n0x421f9c"]
    BB17["Block 17\n0x421fa2\n0x421fd9"]
    BB18["Block 18\n0x421bab\n0x421bb4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421a50 | 0x421a8f | 0 | 2 |
| 1 | 0x421a91 | 0x421af1 | 1 | 1 |
| 2 | 0x421b07 | 0x421ba9 | 2 | 2 |
| 3 | 0x421bb5 | 0x421bff | 1 | 2 |
| 4 | 0x421c01 | 0x421c45 | 1 | 2 |
| 5 | 0x421c4b | 0x421c8f | 1 | 2 |
| 6 | 0x421c95 | 0x421cc5 | 1 | 2 |
| 7 | 0x421ccb | 0x421cf8 | 1 | 2 |
| 8 | 0x421cfe | 0x421d2b | 1 | 2 |
| 9 | 0x421d31 | 0x421d5e | 1 | 2 |
| 10 | 0x421d64 | 0x421e1c | 1 | 2 |
| 11 | 0x421e22 | 0x421e6c | 1 | 2 |
| 12 | 0x421e72 | 0x421eb6 | 1 | 2 |
| 13 | 0x421ebc | 0x421f00 | 1 | 2 |
| 14 | 0x421f06 | 0x421f36 | 1 | 2 |
| 15 | 0x421f3c | 0x421f69 | 1 | 2 |
| 16 | 0x421f6f | 0x421f9c | 1 | 2 |
| 17 | 0x421fa2 | 0x421fd9 | 1 | 0 |
| 18 | 0x421bab | 0x421bb4 | 15 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar13` | local | 16 |
| `fStack_2c` | local | 4 |
| `fStack_30` | local | 4 |
| `fStack_8` | local | 19 |
| `fStack_c` | local | 19 |
| `fVar1` | local | 2 |
| `fVar10` | local | 1 |
| `fVar16` | local | 1 |
| `fVar17` | local | 1 |
| `fVar2` | local | 2 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `fVar6` | local | 2 |
| `fVar7` | local | 2 |
| `fVar8` | local | 2 |
| `fVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `param_5` | param | 3 |
| `param_6` | param | 1 |
| `param_7` | param | 3 |
| `param_8` | param | 3 |
| `param_9` | param | 3 |
| `pfVar11` | local | 1 |
| `pfVar14` | local | 3 |
| `pfVar15` | local | 2 |
| `puVar12` | local | 1 |
| `uStack_4` | local | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_13 | char |
| parameter | param_9 | undefined4 * |
| parameter | param_10 | float |
| parameter | param_11 | float |
| parameter | param_12 | float |
| parameter | param_5 | undefined4 * |
| parameter | param_6 | float * |
| parameter | param_7 | float * |
| parameter | param_8 | float * |
| parameter | param_1 | float |
| parameter | param_2 | float * |
| parameter | param_3 | float * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x4138d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x4138d0, 8) |
| call_arg | callee: (ram, 0x4138d0, 8) |
| call_arg | callee: (ram, 0x4138d0, 8) |
| call_arg | callee: (ram, 0x4138d0, 8) |
| call_arg | callee: (ram, 0x4138d0, 8) |
| call_arg | callee: (ram, 0x4138d0, 8) |
| call_arg | callee: (ram, 0x4138d0, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x4138d0, 8) |
| call_arg | callee: (ram, 0x4138d0, 8) |
| call_arg | callee: (ram, 0x4138d0, 8) |
| call_arg | callee: (ram, 0x4138d0, 8) |
| call_arg | callee: (ram, 0x4138d0, 8) |
| call_arg | callee: (ram, 0x4138d0, 8) |
| call_arg | callee: (ram, 0x4138d0, 8) |
| call_arg | callee: (ram, 0x4138d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00421a50["FUN_00421a50"]
    FUN_00426350_caller["FUN_00426350"]
    FUN_00426350_caller --> FUN_00421a50
    None_callee[""]
    FUN_00421a50 -->|"call"| None_callee
    None_callee[""]
    FUN_00421a50 -->|"call"| None_callee
    FUN_004138d0_callee["FUN_004138d0"]
    FUN_00421a50 -->|"call"| FUN_004138d0_callee
    FUN_004138d0_callee["FUN_004138d0"]
    FUN_00421a50 -->|"call"| FUN_004138d0_callee
    FUN_004138d0_callee["FUN_004138d0"]
    FUN_00421a50 -->|"call"| FUN_004138d0_callee
    FUN_004138d0_callee["FUN_004138d0"]
    FUN_00421a50 -->|"call"| FUN_004138d0_callee
    FUN_004138d0_callee["FUN_004138d0"]
    FUN_00421a50 -->|"call"| FUN_004138d0_callee
    FUN_004138d0_callee["FUN_004138d0"]
    FUN_00421a50 -->|"call"| FUN_004138d0_callee
    FUN_004138d0_callee["FUN_004138d0"]
    FUN_00421a50 -->|"call"| FUN_004138d0_callee
    FUN_004138d0_callee["FUN_004138d0"]
    FUN_00421a50 -->|"call"| FUN_004138d0_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_00421a50 -->|"call"| FUN_0040fe30_callee
    FUN_004138d0_callee["FUN_004138d0"]
    FUN_00421a50 -->|"call"| FUN_004138d0_callee
    FUN_004138d0_callee["FUN_004138d0"]
    FUN_00421a50 -->|"call"| FUN_004138d0_callee
    FUN_004138d0_callee["FUN_004138d0"]
    FUN_00421a50 -->|"call"| FUN_004138d0_callee
    FUN_004138d0_callee["FUN_004138d0"]
    FUN_00421a50 -->|"call"| FUN_004138d0_callee
    FUN_004138d0_callee["FUN_004138d0"]
    FUN_00421a50 -->|"call"| FUN_004138d0_callee
    FUN_004138d0_callee["FUN_004138d0"]
    FUN_00421a50 -->|"call"| FUN_004138d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00426350` | `—` | `0x426350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x421a5d` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x421a6f` | No | No |  |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x421b9f` | No | No |  |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x421bf5` | No | No |  |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x421c3b` | No | No |  |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x421c85` | No | No |  |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x421cbb` | No | No |  |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x421cee` | No | No |  |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x421d21` | No | No |  |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x421d54` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x421d89` | No | No |  |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x421e12` | No | No |  |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x421e62` | No | No |  |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x421eac` | No | No |  |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x421ef6` | No | No |  |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x421f2c` | No | No |  |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x421f5f` | No | No |  |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x421f92` | No | No |  |
| `FUN_004138d0` | `—` | `0x4138d0` | `0x421fc5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x426896` | FUN_00426350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426919` | FUN_00426350 | — | UNCONDITIONAL_CALL | Yes | Yes |
