# Function: `FUN_005cf580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cf580` |
| **Signature** | `undefined FUN_005cf580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x5cf580\n0x5cf591"]
    BB1["Block 1\n0x5cf593\n0x5cf596"]
    BB2["Block 2\n0x5cf598\n0x5cf5ab"]
    BB3["Block 3\n0x5cf5ae\n0x5cf5b1"]
    BB4["Block 4\n0x5cf5b3\n0x5cf5b8"]
    BB5["Block 5\n0x5cf5b8\n0x5cf5b8"]
    BB6["Block 6\n0x5cf5c0\n0x5cf5c5"]
    BB7["Block 7\n0x5cf5c7\n0x5cf5d3"]
    BB8["Block 8\n0x5cf5d6\n0x5cf5db"]
    BB9["Block 9\n0x5cf5dd\n0x5cf5e9"]
    BB10["Block 10\n0x5cf5e9\n0x5cf5e9"]
    BB11["Block 11\n0x5cf5f0\n0x5cf5f5"]
    BB12["Block 12\n0x5cf5f7\n0x5cf603"]
    BB13["Block 13\n0x5cf606\n0x5cf60b"]
    BB14["Block 14\n0x5cf60d\n0x5cf60d"]
    BB15["Block 15\n0x5cf614\n0x5cf622"]
    BB16["Block 16\n0x5cf622\n0x5cf622"]
    BB17["Block 17\n0x5cf624\n0x5cf647"]
    BB18["Block 18\n0x5cf64d\n0x5cf65b"]
    BB19["Block 19\n0x5cf65b\n0x5cf65b"]
    BB20["Block 20\n0x5cf660\n0x5cf683"]
    BB21["Block 21\n0x5cf685\n0x5cf689"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB5
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB10
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cf580 | 0x5cf591 | 0 | 2 |
| 1 | 0x5cf593 | 0x5cf596 | 1 | 2 |
| 2 | 0x5cf598 | 0x5cf5ab | 2 | 1 |
| 3 | 0x5cf5ae | 0x5cf5b1 | 2 | 2 |
| 4 | 0x5cf5b3 | 0x5cf5b8 | 1 | 1 |
| 5 | 0x5cf5b8 | 0x5cf5b8 | 2 | 2 |
| 6 | 0x5cf5c0 | 0x5cf5c5 | 1 | 2 |
| 7 | 0x5cf5c7 | 0x5cf5d3 | 1 | 1 |
| 8 | 0x5cf5d6 | 0x5cf5db | 2 | 1 |
| 9 | 0x5cf5dd | 0x5cf5e9 | 1 | 1 |
| 10 | 0x5cf5e9 | 0x5cf5e9 | 2 | 2 |
| 11 | 0x5cf5f0 | 0x5cf5f5 | 1 | 2 |
| 12 | 0x5cf5f7 | 0x5cf603 | 1 | 1 |
| 13 | 0x5cf606 | 0x5cf60b | 2 | 1 |
| 14 | 0x5cf60d | 0x5cf60d | 1 | 1 |
| 15 | 0x5cf614 | 0x5cf622 | 2 | 1 |
| 16 | 0x5cf622 | 0x5cf622 | 2 | 2 |
| 17 | 0x5cf624 | 0x5cf647 | 1 | 1 |
| 18 | 0x5cf64d | 0x5cf65b | 1 | 1 |
| 19 | 0x5cf65b | 0x5cf65b | 2 | 2 |
| 20 | 0x5cf660 | 0x5cf683 | 1 | 1 |
| 21 | 0x5cf685 | 0x5cf689 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar3` | local | 8 |
| `puVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x5cf830, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x5cf810, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cf580["FUN_005cf580"]
    None_callee[""]
    FUN_005cf580 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cf580 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cf580 --->|"indirect"| None_callee
    FUN_005cf830_callee["FUN_005cf830"]
    FUN_005cf580 -->|"call"| FUN_005cf830_callee
    FUN_005cf810_callee["FUN_005cf810"]
    FUN_005cf580 -->|"call"| FUN_005cf810_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cf5a9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cf5d0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cf600` | Yes | No |  |
| `FUN_005cf830` | `—` | `0x5cf830` | `0x5cf633` | No | No |  |
| `FUN_005cf810` | `—` | `0x5cf810` | `0x5cf66f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cf752` | FUN_005cf6d0 | — | DATA | No | Yes |
| `0x5cf6a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
