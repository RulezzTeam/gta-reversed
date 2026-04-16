# Function: `FUN_00502990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x502990` |
| **Signature** | `undefined FUN_00502990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x502990\n0x5029ac"]
    BB1["Block 1\n0x5029ae\n0x5029b9"]
    BB2["Block 2\n0x5029bc\n0x5029cd"]
    BB3["Block 3\n0x5029d3\n0x5029e2"]
    BB4["Block 4\n0x5029f0\n0x502a05"]
    BB5["Block 5\n0x502a0b\n0x502a22"]
    BB6["Block 6\n0x502a24\n0x502a37"]
    BB7["Block 7\n0x502a39\n0x502a47"]
    BB8["Block 8\n0x502a49\n0x502a49"]
    BB9["Block 9\n0x502a49\n0x502a49"]
    BB10["Block 10\n0x502a4b\n0x502a4b"]
    BB11["Block 11\n0x502a7c\n0x502a8c"]
    BB12["Block 12\n0x502a4d\n0x502a53"]
    BB13["Block 13\n0x502a55\n0x502a58"]
    BB14["Block 14\n0x502a5b\n0x502a74"]
    BB15["Block 15\n0x502a8e\n0x502a99"]
    BB16["Block 16\n0x502a9b\n0x502a9b"]
    BB17["Block 17\n0x502aa0\n0x502aa9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB4
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x502990 | 0x5029ac | 0 | 2 |
| 1 | 0x5029ae | 0x5029b9 | 1 | 0 |
| 2 | 0x5029bc | 0x5029cd | 1 | 2 |
| 3 | 0x5029d3 | 0x5029e2 | 1 | 2 |
| 4 | 0x5029f0 | 0x502a05 | 2 | 2 |
| 5 | 0x502a0b | 0x502a22 | 1 | 2 |
| 6 | 0x502a24 | 0x502a37 | 1 | 2 |
| 7 | 0x502a39 | 0x502a47 | 1 | 1 |
| 8 | 0x502a49 | 0x502a49 | 2 | 2 |
| 9 | 0x502a49 | 0x502a49 | 1 | 2 |
| 10 | 0x502a4b | 0x502a4b | 2 | 2 |
| 11 | 0x502a7c | 0x502a8c | 1 | 1 |
| 12 | 0x502a4d | 0x502a53 | 1 | 2 |
| 13 | 0x502a55 | 0x502a58 | 1 | 1 |
| 14 | 0x502a5b | 0x502a74 | 2 | 2 |
| 15 | 0x502a8e | 0x502a99 | 6 | 2 |
| 16 | 0x502a9b | 0x502a9b | 1 | 1 |
| 17 | 0x502aa0 | 0x502aa9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 4 |
| `iStack_1c` | local | 9 |
| `iVar1` | local | 7 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |
| `piVar4` | local | 3 |
| `uStack_20` | local | 9 |
| `uStack_4` | local | 8 |
| `unaff_EBP` | local | 1 |
| `unaff_ESI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00502990["FUN_00502990"]
    None_callee[""]
    FUN_00502990 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00502990 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00502990 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00502990 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00502990 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5029c6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5029fe` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x502a1b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x502a30` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x502a58` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x502ce3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
