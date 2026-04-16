# Function: `FUN_004da370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da370` |
| **Signature** | `undefined FUN_004da370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4da370\n0x4da389"]
    BB1["Block 1\n0x4da390\n0x4da396"]
    BB2["Block 2\n0x4da39c\n0x4da3aa"]
    BB3["Block 3\n0x4da3b0\n0x4da3b8"]
    BB4["Block 4\n0x4da40d\n0x4da413"]
    BB5["Block 5\n0x4da415\n0x4da41d"]
    BB6["Block 6\n0x4da420\n0x4da422"]
    BB7["Block 7\n0x4da424\n0x4da42d"]
    BB8["Block 8\n0x4da42f\n0x4da430"]
    BB9["Block 9\n0x4da433\n0x4da470"]
    BB10["Block 10\n0x4da3e6\n0x4da3ec"]
    BB11["Block 11\n0x4da3f2\n0x4da400"]
    BB12["Block 12\n0x4da402\n0x4da40a"]
    BB13["Block 13\n0x4da3bb\n0x4da3c1"]
    BB14["Block 14\n0x4da3c7\n0x4da3d5"]
    BB15["Block 15\n0x4da3db\n0x4da3e3"]
    BB16["Block 16\n0x4da476\n0x4da477"]
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB6
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da370 | 0x4da389 | 0 | 5 |
| 1 | 0x4da390 | 0x4da396 | 1 | 2 |
| 2 | 0x4da39c | 0x4da3aa | 1 | 2 |
| 3 | 0x4da3b0 | 0x4da3b8 | 1 | 0 |
| 4 | 0x4da40d | 0x4da413 | 1 | 2 |
| 5 | 0x4da415 | 0x4da41d | 1 | 1 |
| 6 | 0x4da420 | 0x4da422 | 2 | 2 |
| 7 | 0x4da424 | 0x4da42d | 1 | 2 |
| 8 | 0x4da42f | 0x4da430 | 1 | 0 |
| 9 | 0x4da433 | 0x4da470 | 1 | 1 |
| 10 | 0x4da3e6 | 0x4da3ec | 1 | 2 |
| 11 | 0x4da3f2 | 0x4da400 | 1 | 2 |
| 12 | 0x4da402 | 0x4da40a | 1 | 0 |
| 13 | 0x4da3bb | 0x4da3c1 | 1 | 2 |
| 14 | 0x4da3c7 | 0x4da3d5 | 1 | 2 |
| 15 | 0x4da3db | 0x4da3e3 | 1 | 0 |
| 16 | 0x4da476 | 0x4da477 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar4` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004da370["FUN_004da370"]
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004da370 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004da370 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004da370 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4da39f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4da3ca` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4da3f5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x862e64` | — | — | DATA | No | Yes |
