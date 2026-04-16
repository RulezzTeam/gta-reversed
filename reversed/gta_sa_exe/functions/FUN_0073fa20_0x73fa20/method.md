# Function: `FUN_0073fa20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73fa20` |
| **Signature** | `undefined FUN_0073fa20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x73fa20\n0x73fa28"]
    BB1["Block 1\n0x73fa2a\n0x73fa2d"]
    BB2["Block 2\n0x73fa2f\n0x73fa34"]
    BB3["Block 3\n0x73fa36\n0x73fa39"]
    BB4["Block 4\n0x73fa3c\n0x73fa55"]
    BB5["Block 5\n0x73fb01\n0x73fb05"]
    BB6["Block 6\n0x73fa5b\n0x73fa63"]
    BB7["Block 7\n0x73fa65\n0x73fa70"]
    BB8["Block 8\n0x73fa75\n0x73fa7c"]
    BB9["Block 9\n0x73fa7e\n0x73fa83"]
    BB10["Block 10\n0x73fa85\n0x73fa86"]
    BB11["Block 11\n0x73fa89\n0x73fa91"]
    BB12["Block 12\n0x73fa93\n0x73fa95"]
    BB13["Block 13\n0x73fa97\n0x73fa9b"]
    BB14["Block 14\n0x73fa9d\n0x73faad"]
    BB15["Block 15\n0x73faaf\n0x73faaf"]
    BB16["Block 16\n0x73fab2\n0x73fabe"]
    BB17["Block 17\n0x73faf4\n0x73fafe"]
    BB18["Block 18\n0x73fac0\n0x73fac5"]
    BB19["Block 19\n0x73fac7\n0x73faf1"]
    BB20["Block 20\n0x73fb01\n0x73fb05"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB20
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73fa20 | 0x73fa28 | 0 | 2 |
| 1 | 0x73fa2a | 0x73fa2d | 1 | 2 |
| 2 | 0x73fa2f | 0x73fa34 | 2 | 2 |
| 3 | 0x73fa36 | 0x73fa39 | 2 | 0 |
| 4 | 0x73fa3c | 0x73fa55 | 1 | 2 |
| 5 | 0x73fb01 | 0x73fb05 | 1 | 0 |
| 6 | 0x73fa5b | 0x73fa63 | 1 | 2 |
| 7 | 0x73fa65 | 0x73fa70 | 1 | 1 |
| 8 | 0x73fa75 | 0x73fa7c | 2 | 2 |
| 9 | 0x73fa7e | 0x73fa83 | 1 | 2 |
| 10 | 0x73fa85 | 0x73fa86 | 1 | 1 |
| 11 | 0x73fa89 | 0x73fa91 | 2 | 2 |
| 12 | 0x73fa93 | 0x73fa95 | 1 | 2 |
| 13 | 0x73fa97 | 0x73fa9b | 1 | 2 |
| 14 | 0x73fa9d | 0x73faad | 1 | 2 |
| 15 | 0x73faaf | 0x73faaf | 2 | 1 |
| 16 | 0x73fab2 | 0x73fabe | 5 | 2 |
| 17 | 0x73faf4 | 0x73fafe | 1 | 1 |
| 18 | 0x73fac0 | 0x73fac5 | 1 | 2 |
| 19 | 0x73fac7 | 0x73faf1 | 1 | 0 |
| 20 | 0x73fb01 | 0x73fb05 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fVar4` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x73ec40, 8) |
| call_arg | callee: (ram, 0x4e69f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5591e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x743d70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0073fa20["FUN_0073fa20"]
    FUN_00741fdd_caller["FUN_00741fdd"]
    FUN_00741fdd_caller --> FUN_0073fa20
    FUN_0073ec40_callee["FUN_0073ec40"]
    FUN_0073fa20 -->|"call"| FUN_0073ec40_callee
    FUN_004e69f0_callee["FUN_004e69f0"]
    FUN_0073fa20 -->|"call"| FUN_004e69f0_callee
    FUN_005591e0_callee["FUN_005591e0"]
    FUN_0073fa20 -->|"call"| FUN_005591e0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073fa20 -->|"call"| FUN_00743c60_callee
    FUN_00743d70_callee["FUN_00743d70"]
    FUN_0073fa20 -->|"call"| FUN_00743d70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00741fdd` | `—` | `0x741fdd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0073ec40` | `—` | `0x73ec40` | `0x73fa4e` | No | No |  |
| `FUN_004e69f0` | `—` | `0x4e69f0` | `0x73fa70` | No | No |  |
| `FUN_005591e0` | `—` | `0x5591e0` | `0x73fa9d` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73fad9` | No | No |  |
| `FUN_00743d70` | `—` | `0x743d70` | `0x73fae3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x742280` | FUN_00741fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
