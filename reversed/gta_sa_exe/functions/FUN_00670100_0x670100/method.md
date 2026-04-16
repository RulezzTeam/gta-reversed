# Function: `FUN_00670100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x670100` |
| **Signature** | `undefined FUN_00670100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x670100\n0x67012f"]
    BB1["Block 1\n0x670131\n0x670143"]
    BB2["Block 2\n0x670146\n0x670161"]
    BB3["Block 3\n0x670163\n0x670163"]
    BB4["Block 4\n0x670166\n0x670170"]
    BB5["Block 5\n0x670172\n0x670180"]
    BB6["Block 6\n0x670186\n0x67019f"]
    BB7["Block 7\n0x6701a6\n0x6701a6"]
    BB8["Block 8\n0x6701a1\n0x6701a4"]
    BB9["Block 9\n0x6701a9\n0x6701ec"]
    BB10["Block 10\n0x6701ee\n0x670215"]
    BB11["Block 11\n0x670217\n0x670222"]
    BB12["Block 12\n0x670224\n0x67022e"]
    BB13["Block 13\n0x67023b\n0x6702a8"]
    BB14["Block 14\n0x670230\n0x670233"]
    BB15["Block 15\n0x670239\n0x67024d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB5
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x670100 | 0x67012f | 0 | 2 |
| 1 | 0x670131 | 0x670143 | 1 | 0 |
| 2 | 0x670146 | 0x670161 | 1 | 2 |
| 3 | 0x670163 | 0x670163 | 1 | 1 |
| 4 | 0x670166 | 0x670170 | 2 | 1 |
| 5 | 0x670172 | 0x670180 | 2 | 2 |
| 6 | 0x670186 | 0x67019f | 1 | 2 |
| 7 | 0x6701a6 | 0x6701a6 | 1 | 1 |
| 8 | 0x6701a1 | 0x6701a4 | 1 | 1 |
| 9 | 0x6701a9 | 0x6701ec | 2 | 2 |
| 10 | 0x6701ee | 0x670215 | 1 | 2 |
| 11 | 0x670217 | 0x670222 | 1 | 2 |
| 12 | 0x670224 | 0x67022e | 1 | 2 |
| 13 | 0x67023b | 0x6702a8 | 1 | 0 |
| 14 | 0x670230 | 0x670233 | 5 | 2 |
| 15 | 0x670239 | 0x67024d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 7 |
| `fStack_14` | local | 7 |
| `fStack_18` | local | 7 |
| `fStack_28` | local | 7 |
| `fStack_2c` | local | 7 |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `iVar4` | local | 2 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar3` | local | 3 |
| `pfVar5` | local | 3 |
| `ppuStack_30` | local | 9 |
| `puStack_8` | local | 11 |
| `pvStack_c` | local | 11 |
| `uStack_22` | local | 4 |
| `uStack_4` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x669f60, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f6aa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4af820, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x66af60, 8) |
| call_arg | callee: (ram, 0x4af890, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00670100["FUN_00670100"]
    FUN_00672600_caller["FUN_00672600"]
    FUN_00672600_caller --> FUN_00670100
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00670100 -->|"call"| FUN_005f7e80_callee
    FUN_00669f60_callee["FUN_00669f60"]
    FUN_00670100 -->|"call"| FUN_00669f60_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00670100 -->|"call"| FUN_005f7e80_callee
    FUN_005f6aa0_callee["FUN_005f6aa0"]
    FUN_00670100 -->|"call"| FUN_005f6aa0_callee
    FUN_004af820_callee["FUN_004af820"]
    FUN_00670100 -->|"call"| FUN_004af820_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00670100 -->|"call"| FUN_004ab420_callee
    FUN_0066af60_callee["FUN_0066af60"]
    FUN_00670100 -->|"call"| FUN_0066af60_callee
    FUN_004af890_callee["FUN_004af890"]
    FUN_00670100 -->|"call"| FUN_004af890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00672600` | `—` | `0x672600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x670125` | No | No |  |
| `FUN_00669f60` | `—` | `0x669f60` | `0x670154` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x670218` | No | No |  |
| `FUN_005f6aa0` | `—` | `0x5f6aa0` | `0x670227` | No | No |  |
| `FUN_004af820` | `—` | `0x4af820` | `0x670255` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x670282` | No | No |  |
| `FUN_0066af60` | `—` | `0x66af60` | `0x67028c` | No | No |  |
| `FUN_004af890` | `—` | `0x4af890` | `0x6702a1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x672666` | FUN_00672600 | — | UNCONDITIONAL_CALL | Yes | Yes |
