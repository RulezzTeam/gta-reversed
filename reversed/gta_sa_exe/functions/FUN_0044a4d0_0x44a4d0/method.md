# Function: `FUN_0044a4d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44a4d0` |
| **Signature** | `undefined FUN_0044a4d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x44a4d0\n0x44a4de"]
    BB1["Block 1\n0x44a4e0\n0x44a4e9"]
    BB2["Block 2\n0x44a4ef\n0x44a4f7"]
    BB3["Block 3\n0x44a650\n0x44a654"]
    BB4["Block 4\n0x44a4fd\n0x44a508"]
    BB5["Block 5\n0x44a50f\n0x44a50f"]
    BB6["Block 6\n0x44a50a\n0x44a50d"]
    BB7["Block 7\n0x44a512\n0x44a550"]
    BB8["Block 8\n0x44a5a2\n0x44a5ab"]
    BB9["Block 9\n0x44a5bf\n0x44a5c5"]
    BB10["Block 10\n0x44a5e0\n0x44a5f0"]
    BB11["Block 11\n0x44a5c7\n0x44a5de"]
    BB12["Block 12\n0x44a5ad\n0x44a5bd"]
    BB13["Block 13\n0x44a552\n0x44a5a0"]
    BB14["Block 14\n0x44a5f3\n0x44a61d"]
    BB15["Block 15\n0x44a61f\n0x44a62b"]
    BB16["Block 16\n0x44a62d\n0x44a638"]
    BB17["Block 17\n0x44a63d\n0x44a640"]
    BB18["Block 18\n0x44a645\n0x44a64b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44a4d0 | 0x44a4de | 0 | 2 |
| 1 | 0x44a4e0 | 0x44a4e9 | 1 | 1 |
| 2 | 0x44a4ef | 0x44a4f7 | 2 | 2 |
| 3 | 0x44a650 | 0x44a654 | 1 | 0 |
| 4 | 0x44a4fd | 0x44a508 | 1 | 2 |
| 5 | 0x44a50f | 0x44a50f | 1 | 1 |
| 6 | 0x44a50a | 0x44a50d | 1 | 1 |
| 7 | 0x44a512 | 0x44a550 | 2 | 2 |
| 8 | 0x44a5a2 | 0x44a5ab | 1 | 2 |
| 9 | 0x44a5bf | 0x44a5c5 | 1 | 2 |
| 10 | 0x44a5e0 | 0x44a5f0 | 1 | 1 |
| 11 | 0x44a5c7 | 0x44a5de | 1 | 1 |
| 12 | 0x44a5ad | 0x44a5bd | 1 | 1 |
| 13 | 0x44a552 | 0x44a5a0 | 1 | 1 |
| 14 | 0x44a5f3 | 0x44a61d | 4 | 2 |
| 15 | 0x44a61f | 0x44a62b | 1 | 2 |
| 16 | 0x44a62d | 0x44a638 | 1 | 0 |
| 17 | 0x44a63d | 0x44a640 | 1 | 1 |
| 18 | 0x44a645 | 0x44a64b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar3` | local | 1 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar2` | local | 1 |
| `pfVar5` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44a240, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4479f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044a4d0["FUN_0044a4d0"]
    FUN_005a29a0_caller["FUN_005a29a0"]
    FUN_005a29a0_caller --> FUN_0044a4d0
    FUN_0044a240_callee["FUN_0044a240"]
    FUN_0044a4d0 -->|"call"| FUN_0044a240_callee
    FUN_004479f0_callee["FUN_004479f0"]
    FUN_0044a4d0 -->|"call"| FUN_004479f0_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_0044a4d0 -->|"call"| FUN_0059ad70_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_0044a4d0 -->|"call"| FUN_00532b00_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_0044a4d0 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_0044a4d0 -->|"call"| FUN_00532b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a29a0` | `—` | `0x5a29a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0044a240` | `—` | `0x44a240` | `0x44a4e1` | No | No |  |
| `FUN_004479f0` | `—` | `0x4479f0` | `0x44a598` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x44a62d` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x44a638` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x44a640` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x44a64b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a2b7a` | FUN_005a29a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
