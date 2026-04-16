# Function: `FUN_00556070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x556070` |
| **Signature** | `undefined FUN_00556070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x556070\n0x556098"]
    BB1["Block 1\n0x55609e\n0x5560b0"]
    BB2["Block 2\n0x5560c9\n0x5560d0"]
    BB3["Block 3\n0x5560d2\n0x5560d2"]
    BB4["Block 4\n0x5560c0\n0x5560c7"]
    BB5["Block 5\n0x5560b7\n0x5560be"]
    BB6["Block 6\n0x5560d9\n0x5560f4"]
    BB7["Block 7\n0x556102\n0x556102"]
    BB8["Block 8\n0x5560f6\n0x556100"]
    BB9["Block 9\n0x556104\n0x55612f"]
    BB10["Block 10\n0x556142\n0x556148"]
    BB11["Block 11\n0x556131\n0x556140"]
    BB12["Block 12\n0x55614b\n0x556182"]
    BB13["Block 13\n0x556183\n0x556193"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB13
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x556070 | 0x556098 | 0 | 2 |
| 1 | 0x55609e | 0x5560b0 | 1 | 5 |
| 2 | 0x5560c9 | 0x5560d0 | 1 | 1 |
| 3 | 0x5560d2 | 0x5560d2 | 1 | 1 |
| 4 | 0x5560c0 | 0x5560c7 | 1 | 1 |
| 5 | 0x5560b7 | 0x5560be | 1 | 1 |
| 6 | 0x5560d9 | 0x5560f4 | 4 | 2 |
| 7 | 0x556102 | 0x556102 | 1 | 1 |
| 8 | 0x5560f6 | 0x556100 | 1 | 1 |
| 9 | 0x556104 | 0x55612f | 2 | 2 |
| 10 | 0x556142 | 0x556148 | 1 | 1 |
| 11 | 0x556131 | 0x556140 | 1 | 1 |
| 12 | 0x55614b | 0x556182 | 2 | 1 |
| 13 | 0x556183 | 0x556193 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 5 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 8 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x5a1d70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00556070["FUN_00556070"]
    FUN_00556b40_caller["FUN_00556b40"]
    FUN_00556b40_caller --> FUN_00556070
    FUN_005a1ee0_callee["FUN_005a1ee0"]
    FUN_00556070 -->|"call"| FUN_005a1ee0_callee
    FUN_005a1d70_callee["FUN_005a1d70"]
    FUN_00556070 -->|"call"| FUN_005a1d70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00556070 -->|"call"| FUN_00571b70_callee
    None_callee[""]
    FUN_00556070 --->|"indirect"| None_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_00556070 -->|"call"| FUN_00563220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00556b40` | `—` | `0x556b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x5560de` | No | No |  |
| `FUN_005a1d70` | `—` | `0x5a1d70` | `0x5560fb` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x556111` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x55615a` | Yes | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x556169` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x556c4b` | FUN_00556b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557003` | FUN_00556b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557500` | FUN_00556b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
