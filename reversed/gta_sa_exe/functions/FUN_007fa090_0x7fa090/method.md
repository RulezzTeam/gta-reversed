# Function: `FUN_007fa090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa090` |
| **Signature** | `undefined FUN_007fa090(void)` |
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
    BB0["Block 0\n0x7fa090\n0x7fa0a7"]
    BB1["Block 1\n0x7fa0a9\n0x7fa0ac"]
    BB2["Block 2\n0x7fa0ae\n0x7fa0b5"]
    BB3["Block 3\n0x7fa0ee\n0x7fa0f0"]
    BB4["Block 4\n0x7fa0f2\n0x7fa106"]
    BB5["Block 5\n0x7fa0b7\n0x7fa0b9"]
    BB6["Block 6\n0x7fa0bb\n0x7fa0be"]
    BB7["Block 7\n0x7fa0c0\n0x7fa0c5"]
    BB8["Block 8\n0x7fa0c7\n0x7fa0ec"]
    BB9["Block 9\n0x7fa10c\n0x7fa116"]
    BB10["Block 10\n0x7fa118\n0x7fa11c"]
    BB11["Block 11\n0x7fa11d\n0x7fa129"]
    BB12["Block 12\n0x7fa12d\n0x7fa132"]
    BB13["Block 13\n0x7fa173\n0x7fa176"]
    BB14["Block 14\n0x7fa178\n0x7fa19b"]
    BB15["Block 15\n0x7fa134\n0x7fa136"]
    BB16["Block 16\n0x7fa138\n0x7fa13d"]
    BB17["Block 17\n0x7fa13f\n0x7fa145"]
    BB18["Block 18\n0x7fa147\n0x7fa171"]
    BB19["Block 19\n0x7fa1a5\n0x7fa1af"]
    BB20["Block 20\n0x7fa1b5\n0x7fa1b9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa090 | 0x7fa0a7 | 0 | 2 |
| 1 | 0x7fa0a9 | 0x7fa0ac | 1 | 1 |
| 2 | 0x7fa0ae | 0x7fa0b5 | 2 | 2 |
| 3 | 0x7fa0ee | 0x7fa0f0 | 1 | 2 |
| 4 | 0x7fa0f2 | 0x7fa106 | 1 | 1 |
| 5 | 0x7fa0b7 | 0x7fa0b9 | 1 | 2 |
| 6 | 0x7fa0bb | 0x7fa0be | 1 | 2 |
| 7 | 0x7fa0c0 | 0x7fa0c5 | 1 | 2 |
| 8 | 0x7fa0c7 | 0x7fa0ec | 3 | 1 |
| 9 | 0x7fa10c | 0x7fa116 | 4 | 2 |
| 10 | 0x7fa118 | 0x7fa11c | 1 | 0 |
| 11 | 0x7fa11d | 0x7fa129 | 1 | 1 |
| 12 | 0x7fa12d | 0x7fa132 | 2 | 2 |
| 13 | 0x7fa173 | 0x7fa176 | 1 | 2 |
| 14 | 0x7fa178 | 0x7fa19b | 1 | 1 |
| 15 | 0x7fa134 | 0x7fa136 | 1 | 2 |
| 16 | 0x7fa138 | 0x7fa13d | 1 | 2 |
| 17 | 0x7fa13f | 0x7fa145 | 1 | 2 |
| 18 | 0x7fa147 | 0x7fa171 | 3 | 1 |
| 19 | 0x7fa1a5 | 0x7fa1af | 4 | 2 |
| 20 | 0x7fa1b5 | 0x7fa1b9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 2 |
| `iVar5` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `piVar2` | local | 2 |
| `piVar6` | local | 6 |
| `piVar7` | local | 5 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007fa090["FUN_007fa090"]
    FUN_00814460_caller["FUN_00814460"]
    FUN_00814460_caller --> FUN_007fa090
    None_callee[""]
    FUN_007fa090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fa090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fa090 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fa090 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00814460` | `—` | `0x814460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa0e6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa106` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa16b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa19b` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 128 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6529` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7879` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d99db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815ce8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814954` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
