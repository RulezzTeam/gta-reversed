# Function: `FUN_004e6f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6f60` |
| **Signature** | `undefined FUN_004e6f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6f60\n0x4e6faa"]
    BB1["Block 1\n0x4e6fb0\n0x4e6fbc"]
    BB2["Block 2\n0x4e6fbe\n0x4e6fc3"]
    BB3["Block 3\n0x4e6fc5\n0x4e6fc9"]
    BB4["Block 4\n0x4e6fcf\n0x4e6fcf"]
    BB5["Block 5\n0x4e6fcb\n0x4e6fcd"]
    BB6["Block 6\n0x4e6fe0\n0x4e6feb"]
    BB7["Block 7\n0x4e707f\n0x4e7083"]
    BB8["Block 8\n0x4e7089\n0x4e712d"]
    BB9["Block 9\n0x4e712f\n0x4e7142"]
    BB10["Block 10\n0x4e6ff1\n0x4e6ff6"]
    BB11["Block 11\n0x4e6ff8\n0x4e7034"]
    BB12["Block 12\n0x4e717f\n0x4e717f"]
    BB13["Block 13\n0x4e703a\n0x4e7057"]
    BB14["Block 14\n0x4e7060\n0x4e7064"]
    BB15["Block 15\n0x4e706a\n0x4e706f"]
    BB16["Block 16\n0x4e7144\n0x4e7144"]
    BB17["Block 17\n0x4e7075\n0x4e707a"]
    BB18["Block 18\n0x4e7149\n0x4e7150"]
    BB19["Block 19\n0x4e7156\n0x4e717d"]
    BB20["Block 20\n0x4e7184\n0x4e71ae"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB11
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB20
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB14
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6f60 | 0x4e6faa | 0 | 1 |
| 1 | 0x4e6fb0 | 0x4e6fbc | 2 | 2 |
| 2 | 0x4e6fbe | 0x4e6fc3 | 1 | 2 |
| 3 | 0x4e6fc5 | 0x4e6fc9 | 2 | 2 |
| 4 | 0x4e6fcf | 0x4e6fcf | 1 | 2 |
| 5 | 0x4e6fcb | 0x4e6fcd | 1 | 1 |
| 6 | 0x4e6fe0 | 0x4e6feb | 3 | 2 |
| 7 | 0x4e707f | 0x4e7083 | 1 | 2 |
| 8 | 0x4e7089 | 0x4e712d | 1 | 2 |
| 9 | 0x4e712f | 0x4e7142 | 1 | 1 |
| 10 | 0x4e6ff1 | 0x4e6ff6 | 1 | 2 |
| 11 | 0x4e6ff8 | 0x4e7034 | 3 | 2 |
| 12 | 0x4e717f | 0x4e717f | 1 | 1 |
| 13 | 0x4e703a | 0x4e7057 | 1 | 1 |
| 14 | 0x4e7060 | 0x4e7064 | 2 | 2 |
| 15 | 0x4e706a | 0x4e706f | 1 | 2 |
| 16 | 0x4e7144 | 0x4e7144 | 2 | 1 |
| 17 | 0x4e7075 | 0x4e707a | 1 | 1 |
| 18 | 0x4e7149 | 0x4e7150 | 2 | 2 |
| 19 | 0x4e7156 | 0x4e717d | 1 | 1 |
| 20 | 0x4e7184 | 0x4e71ae | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_70` | local | 8 |
| `iVar2` | local | 10 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `psVar3` | local | 3 |
| `puStack_8` | local | 8 |
| `puVar4` | local | 3 |
| `pvStack_24` | local | 8 |
| `pvStack_c` | local | 8 |
| `sVar1` | local | 1 |
| `uStack_1c` | local | 2 |
| `uStack_2a` | local | 8 |
| `uStack_4` | local | 8 |
| `uStack_74` | local | 8 |
| `uStack_78` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4e6c30, 8) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e6f60["FUN_004e6f60"]
    FUN_004e7630_caller["FUN_004e7630"]
    FUN_004e7630_caller --> FUN_004e6f60
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004e6f60 -->|"call"| FUN_00506ea0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004e6f60 -->|"call"| FUN_00506ea0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e6f60 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004e6f60 -->|"call"| FUN_004efb10_callee
    FUN_004e6c30_callee["FUN_004e6c30"]
    FUN_004e6f60 -->|"call"| FUN_004e6c30_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004e6f60 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e7630` | `—` | `0x4e7630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4e7014` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4e7027` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e70fb` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e7121` | No | No |  |
| `FUN_004e6c30` | `—` | `0x4e6c30` | `0x4e717f` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4e7193` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e7620` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7745` | FUN_004e7630 | — | UNCONDITIONAL_CALL | Yes | Yes |
