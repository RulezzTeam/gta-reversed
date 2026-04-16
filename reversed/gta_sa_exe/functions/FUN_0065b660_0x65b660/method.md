# Function: `FUN_0065b660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65b660` |
| **Signature** | `undefined FUN_0065b660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x65b660\n0x65b673"]
    BB1["Block 1\n0x65b675\n0x65b682"]
    BB2["Block 2\n0x65b684\n0x65b695"]
    BB3["Block 3\n0x65b697\n0x65b6a2"]
    BB4["Block 4\n0x65b6a7\n0x65b6ac"]
    BB5["Block 5\n0x65b6af\n0x65b6b9"]
    BB6["Block 6\n0x65b6bb\n0x65b6cf"]
    BB7["Block 7\n0x65b6d4\n0x65b6d9"]
    BB8["Block 8\n0x65b6fc\n0x65b701"]
    BB9["Block 9\n0x65b703\n0x65b705"]
    BB10["Block 10\n0x65b707\n0x65b70c"]
    BB11["Block 11\n0x65b70e\n0x65b716"]
    BB12["Block 12\n0x65b71a\n0x65b72f"]
    BB13["Block 13\n0x65b731\n0x65b738"]
    BB14["Block 14\n0x65b6db\n0x65b6fa"]
    BB15["Block 15\n0x65b73f\n0x65b74c"]
    BB16["Block 16\n0x65b74e\n0x65b774"]
    BB17["Block 17\n0x65b776\n0x65b79e"]
    BB18["Block 18\n0x65b7a3\n0x65b7a8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65b660 | 0x65b673 | 0 | 2 |
| 1 | 0x65b675 | 0x65b682 | 1 | 2 |
| 2 | 0x65b684 | 0x65b695 | 1 | 2 |
| 3 | 0x65b697 | 0x65b6a2 | 1 | 1 |
| 4 | 0x65b6a7 | 0x65b6ac | 2 | 0 |
| 5 | 0x65b6af | 0x65b6b9 | 2 | 2 |
| 6 | 0x65b6bb | 0x65b6cf | 1 | 1 |
| 7 | 0x65b6d4 | 0x65b6d9 | 2 | 2 |
| 8 | 0x65b6fc | 0x65b701 | 1 | 2 |
| 9 | 0x65b703 | 0x65b705 | 1 | 2 |
| 10 | 0x65b707 | 0x65b70c | 1 | 2 |
| 11 | 0x65b70e | 0x65b716 | 1 | 1 |
| 12 | 0x65b71a | 0x65b72f | 2 | 2 |
| 13 | 0x65b731 | 0x65b738 | 1 | 1 |
| 14 | 0x65b6db | 0x65b6fa | 1 | 1 |
| 15 | 0x65b73f | 0x65b74c | 5 | 2 |
| 16 | 0x65b74e | 0x65b774 | 1 | 2 |
| 17 | 0x65b776 | 0x65b79e | 1 | 1 |
| 18 | 0x65b7a3 | 0x65b7a8 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x618280, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5effe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000015f, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x65b460, 8) |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065b660["FUN_0065b660"]
    None_callee[""]
    FUN_0065b660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0065b660 --->|"indirect"| None_callee
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_0065b660 -->|"call"| FUN_006181a0_callee
    FUN_00618280_callee["FUN_00618280"]
    FUN_0065b660 -->|"call"| FUN_00618280_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0065b660 -->|"call"| FUN_005effe0_callee
    None_callee[""]
    FUN_0065b660 --->|"indirect"| None_callee
    FUN_0065b460_callee["FUN_0065b460"]
    FUN_0065b660 -->|"call"| FUN_0065b460_callee
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_0065b660 -->|"call"| FUN_006181a0_callee
    _rand_callee["_rand"]
    FUN_0065b660 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0065b660 -->|"call"| FUN_00821b40_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_0065b660 -->|"call"| FUN_00618970_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65b66b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65b67a` | Yes | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x65b68e` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x65b6a2` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x65b6cf` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65b6f7` | Yes | No |  |
| `FUN_0065b460` | `—` | `0x65b460` | `0x65b738` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x65b745` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x65b74e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x65b76c` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x65b79e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f6f4` | — | — | DATA | No | Yes |
