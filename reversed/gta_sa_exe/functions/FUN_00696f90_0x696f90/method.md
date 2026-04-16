# Function: `FUN_00696f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x696f90` |
| **Signature** | `undefined FUN_00696f90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x696f90\n0x696fb4"]
    BB1["Block 1\n0x6970ff\n0x697104"]
    BB2["Block 2\n0x697141\n0x697169"]
    BB3["Block 3\n0x69716b\n0x69719f"]
    BB4["Block 4\n0x697106\n0x69710b"]
    BB5["Block 5\n0x69710d\n0x697110"]
    BB6["Block 6\n0x697112\n0x69719f"]
    BB7["Block 7\n0x69718d\n0x69719f"]
    BB8["Block 8\n0x697116\n0x69712e"]
    BB9["Block 9\n0x697130\n0x69719f"]
    BB10["Block 10\n0x696fba\n0x696fba"]
    BB11["Block 11\n0x6970c7\n0x6970df"]
    BB12["Block 12\n0x6970e5\n0x69719f"]
    BB13["Block 13\n0x696fc0\n0x696fc5"]
    BB14["Block 14\n0x697054\n0x69706c"]
    BB15["Block 15\n0x697085\n0x697085"]
    BB16["Block 16\n0x69706e\n0x697083"]
    BB17["Block 17\n0x697087\n0x69719f"]
    BB18["Block 18\n0x696fcb\n0x696fd0"]
    BB19["Block 19\n0x697016\n0x69702e"]
    BB20["Block 20\n0x697034\n0x69719f"]
    BB21["Block 21\n0x696fd2\n0x696fd7"]
    BB22["Block 22\n0x69718d\n0x69719f"]
    BB23["Block 23\n0x696fdd\n0x696ff5"]
    BB24["Block 24\n0x696ffb\n0x69719f"]
    BB25["Block 25\n0x697189\n0x69719f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB25
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB22
    BB8 -->|"branch false"| BB25
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x696f90 | 0x696fb4 | 0 | 2 |
| 1 | 0x6970ff | 0x697104 | 1 | 2 |
| 2 | 0x697141 | 0x697169 | 1 | 2 |
| 3 | 0x69716b | 0x69719f | 1 | 0 |
| 4 | 0x697106 | 0x69710b | 1 | 2 |
| 5 | 0x69710d | 0x697110 | 1 | 2 |
| 6 | 0x697112 | 0x69719f | 1 | 0 |
| 7 | 0x69718d | 0x69719f | 1 | 0 |
| 8 | 0x697116 | 0x69712e | 1 | 2 |
| 9 | 0x697130 | 0x69719f | 1 | 0 |
| 10 | 0x696fba | 0x696fba | 1 | 2 |
| 11 | 0x6970c7 | 0x6970df | 1 | 2 |
| 12 | 0x6970e5 | 0x69719f | 1 | 0 |
| 13 | 0x696fc0 | 0x696fc5 | 1 | 2 |
| 14 | 0x697054 | 0x69706c | 1 | 2 |
| 15 | 0x697085 | 0x697085 | 1 | 1 |
| 16 | 0x69706e | 0x697083 | 1 | 1 |
| 17 | 0x697087 | 0x69719f | 2 | 0 |
| 18 | 0x696fcb | 0x696fd0 | 1 | 2 |
| 19 | 0x697016 | 0x69702e | 1 | 2 |
| 20 | 0x697034 | 0x69719f | 1 | 0 |
| 21 | 0x696fd2 | 0x696fd7 | 1 | 2 |
| 22 | 0x69718d | 0x69719f | 1 | 0 |
| 23 | 0x696fdd | 0x696ff5 | 1 | 2 |
| 24 | 0x696ffb | 0x69719f | 1 | 0 |
| 25 | 0x697189 | 0x69719f | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 16 |
| `pvStack_c` | local | 17 |
| `uStack_4` | local | 22 |
| `uVar2` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667cd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667e20, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x660a30, 8) |
| call_arg | callee: (ram, 0x696ee0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x668120, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00696f90["FUN_00696f90"]
    FUN_00697840_caller["FUN_00697840"]
    FUN_00697840_caller --> FUN_00696f90
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00696f90 -->|"call"| FUN_0061a5a0_callee
    FUN_00667cd0_callee["FUN_00667cd0"]
    FUN_00696f90 -->|"call"| FUN_00667cd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00696f90 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_00696f90 -->|"call"| FUN_0061a8b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00696f90 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00696f90 -->|"call"| FUN_0062f310_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_00696f90 -->|"call"| FUN_00618970_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00696f90 -->|"call"| FUN_0061a5a0_callee
    FUN_00667e20_callee["FUN_00667e20"]
    FUN_00696f90 -->|"call"| FUN_00667e20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00696f90 -->|"call"| FUN_0061a5a0_callee
    FUN_00660a30_callee["FUN_00660a30"]
    FUN_00696f90 -->|"call"| FUN_00660a30_callee
    FUN_00696ee0_callee["FUN_00696ee0"]
    FUN_00696f90 -->|"call"| FUN_00696ee0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00696f90 -->|"call"| FUN_0061a5a0_callee
    FUN_00668120_callee["FUN_00668120"]
    FUN_00696f90 -->|"call"| FUN_00668120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00697840` | `—` | `0x697840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x696fdf` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x69700c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x697018` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x69704a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x697056` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x69707e` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x6970bd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6970c9` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x6970f5` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x697118` | No | No |  |
| `FUN_00660a30` | `—` | `0x660a30` | `0x69713a` | No | No |  |
| `FUN_00696ee0` | `—` | `0x696ee0` | `0x69714c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x697153` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x697182` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x697880` | FUN_00697840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697896` | FUN_00697840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6978ac` | FUN_00697840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6978ee` | FUN_00697840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697912` | FUN_00697840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697979` | FUN_00697840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6979ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697a17` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00696f90 | — | READ | Yes | Yes |
