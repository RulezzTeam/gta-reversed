# Function: `FUN_005cbb20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cbb20` |
| **Signature** | `undefined FUN_005cbb20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbb20\n0x5cbb32"]
    BB1["Block 1\n0x5cbb34\n0x5cbb3d"]
    BB2["Block 2\n0x5cbbb2\n0x5cbbb8"]
    BB3["Block 3\n0x5cbb3f\n0x5cbb41"]
    BB4["Block 4\n0x5cbb44\n0x5cbb50"]
    BB5["Block 5\n0x5cbb52\n0x5cbb5b"]
    BB6["Block 6\n0x5cbbb2\n0x5cbbb8"]
    BB7["Block 7\n0x5cbb5d\n0x5cbb62"]
    BB8["Block 8\n0x5cbb66\n0x5cbb70"]
    BB9["Block 9\n0x5cbb72\n0x5cbb82"]
    BB10["Block 10\n0x5cbb85\n0x5cbb87"]
    BB11["Block 11\n0x5cbb89\n0x5cbb92"]
    BB12["Block 12\n0x5cbbb2\n0x5cbbb8"]
    BB13["Block 13\n0x5cbb94\n0x5cbb96"]
    BB14["Block 14\n0x5cbb99\n0x5cbba5"]
    BB15["Block 15\n0x5cbba7\n0x5cbbb0"]
    BB16["Block 16\n0x5cbbb2\n0x5cbbb8"]
    BB17["Block 17\n0x5cbbb9\n0x5cbbbb"]
    BB18["Block 18\n0x5cbbbe\n0x5cbbfe"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB16
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB16
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB16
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
| 0 | 0x5cbb20 | 0x5cbb32 | 0 | 2 |
| 1 | 0x5cbb34 | 0x5cbb3d | 1 | 2 |
| 2 | 0x5cbbb2 | 0x5cbbb8 | 1 | 0 |
| 3 | 0x5cbb3f | 0x5cbb41 | 1 | 1 |
| 4 | 0x5cbb44 | 0x5cbb50 | 2 | 2 |
| 5 | 0x5cbb52 | 0x5cbb5b | 1 | 2 |
| 6 | 0x5cbbb2 | 0x5cbbb8 | 1 | 0 |
| 7 | 0x5cbb5d | 0x5cbb62 | 1 | 1 |
| 8 | 0x5cbb66 | 0x5cbb70 | 2 | 2 |
| 9 | 0x5cbb72 | 0x5cbb82 | 1 | 1 |
| 10 | 0x5cbb85 | 0x5cbb87 | 2 | 2 |
| 11 | 0x5cbb89 | 0x5cbb92 | 1 | 2 |
| 12 | 0x5cbbb2 | 0x5cbbb8 | 1 | 0 |
| 13 | 0x5cbb94 | 0x5cbb96 | 1 | 1 |
| 14 | 0x5cbb99 | 0x5cbba5 | 2 | 2 |
| 15 | 0x5cbba7 | 0x5cbbb0 | 1 | 2 |
| 16 | 0x5cbbb2 | 0x5cbbb8 | 1 | 0 |
| 17 | 0x5cbbb9 | 0x5cbbbb | 1 | 1 |
| 18 | 0x5cbbbe | 0x5cbbfe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cVar4` | local | 4 |
| `iVar5` | local | 1 |
| `iVar6` | local | 12 |
| `param_1` | param | 1 |
| `pbVar8` | local | 6 |
| `puVar3` | local | 1 |
| `puVar7` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005cbb20["FUN_005cbb20"]
    None_callee[""]
    FUN_005cbb20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cbb20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cbb20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cbb20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cbb20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cbb20 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbb35` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbb53` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbb80` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbb8a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbba8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbbe1` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc3b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
