# Function: `FUN_00667f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667f20` |
| **Signature** | `undefined FUN_00667f20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x667f20\n0x667f41"]
    BB1["Block 1\n0x667f43\n0x667f4b"]
    BB2["Block 2\n0x667f51\n0x667f5a"]
    BB3["Block 3\n0x667f60\n0x667f67"]
    BB4["Block 4\n0x667f6d\n0x667f7a"]
    BB5["Block 5\n0x667f80\n0x667f92"]
    BB6["Block 6\n0x667f98\n0x667f9d"]
    BB7["Block 7\n0x667f9f\n0x667fa9"]
    BB8["Block 8\n0x668056\n0x66805c"]
    BB9["Block 9\n0x667faf\n0x667fbc"]
    BB10["Block 10\n0x668056\n0x66805c"]
    BB11["Block 11\n0x667fc2\n0x667fca"]
    BB12["Block 12\n0x667fcc\n0x667fcc"]
    BB13["Block 13\n0x667fcf\n0x667fe1"]
    BB14["Block 14\n0x667fe3\n0x667fe3"]
    BB15["Block 15\n0x667fe6\n0x667ff6"]
    BB16["Block 16\n0x667ffd\n0x667ffd"]
    BB17["Block 17\n0x667ff8\n0x667ffb"]
    BB18["Block 18\n0x668000\n0x668053"]
    BB19["Block 19\n0x668056\n0x66805c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667f20 | 0x667f41 | 0 | 2 |
| 1 | 0x667f43 | 0x667f4b | 1 | 2 |
| 2 | 0x667f51 | 0x667f5a | 2 | 2 |
| 3 | 0x667f60 | 0x667f67 | 1 | 2 |
| 4 | 0x667f6d | 0x667f7a | 1 | 2 |
| 5 | 0x667f80 | 0x667f92 | 1 | 2 |
| 6 | 0x667f98 | 0x667f9d | 1 | 2 |
| 7 | 0x667f9f | 0x667fa9 | 1 | 2 |
| 8 | 0x668056 | 0x66805c | 1 | 0 |
| 9 | 0x667faf | 0x667fbc | 1 | 2 |
| 10 | 0x668056 | 0x66805c | 1 | 0 |
| 11 | 0x667fc2 | 0x667fca | 2 | 2 |
| 12 | 0x667fcc | 0x667fcc | 1 | 1 |
| 13 | 0x667fcf | 0x667fe1 | 2 | 2 |
| 14 | 0x667fe3 | 0x667fe3 | 1 | 1 |
| 15 | 0x667fe6 | 0x667ff6 | 2 | 2 |
| 16 | 0x667ffd | 0x667ffd | 1 | 1 |
| 17 | 0x667ff8 | 0x667ffb | 1 | 1 |
| 18 | 0x668000 | 0x668053 | 2 | 1 |
| 19 | 0x668056 | 0x66805c | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar5` | local | 2 |
| `iVar2` | local | 9 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x6181d0, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x618970, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00667f20["FUN_00667f20"]
    FUN_00668060_caller["FUN_00668060"]
    FUN_00668060_caller --> FUN_00667f20
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00667f20 -->|"call"| FUN_0053fb70_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00667f20 -->|"call"| FUN_0056e210_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00667f20 -->|"call"| FUN_00534540_callee
    FUN_006181d0_callee["FUN_006181d0"]
    FUN_00667f20 -->|"call"| FUN_006181d0_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00667f20 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_00667f20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00667f20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00667f20 -->|"call"| None_callee
    None_callee[""]
    FUN_00667f20 -->|"call"| None_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_00667f20 -->|"call"| FUN_00618970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00668060` | `—` | `0x668060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x667f2a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x667f33` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x667f53` | No | No |  |
| `FUN_006181d0` | `—` | `0x6181d0` | `0x667f73` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x667f8b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x667fa1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x667fb4` | Yes | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x667fd4` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x667feb` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x66804e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66810b` | FUN_00668060 | — | UNCONDITIONAL_CALL | Yes | Yes |
