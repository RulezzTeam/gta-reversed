# Function: `FUN_007b19fd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b19fd` |
| **Signature** | `undefined FUN_007b19fd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7b19fd\n0x7b1a13"]
    BB1["Block 1\n0x7b1a1a\n0x7b1a20"]
    BB2["Block 2\n0x7b1a23\n0x7b1a33"]
    BB3["Block 3\n0x7b1a3c\n0x7b1a61"]
    BB4["Block 4\n0x7b1a6a\n0x7b1a78"]
    BB5["Block 5\n0x7b1a81\n0x7b1a8d"]
    BB6["Block 6\n0x7b1a8f\n0x7b1a8f"]
    BB7["Block 7\n0x7b1a92\n0x7b1aa0"]
    BB8["Block 8\n0x7b1aa2\n0x7b1aa5"]
    BB9["Block 9\n0x7b1aa8\n0x7b1abf"]
    BB10["Block 10\n0x7b1ac5\n0x7b1ac8"]
    BB11["Block 11\n0x7b1aca\n0x7b1adc"]
    BB12["Block 12\n0x7b1b75\n0x7b1b77"]
    BB13["Block 13\n0x7b1ae2\n0x7b1aeb"]
    BB14["Block 14\n0x7b1aed\n0x7b1aff"]
    BB15["Block 15\n0x7b1b01\n0x7b1b01"]
    BB16["Block 16\n0x7b1b0b\n0x7b1b19"]
    BB17["Block 17\n0x7b1b1b\n0x7b1b20"]
    BB18["Block 18\n0x7b1b32\n0x7b1b40"]
    BB19["Block 19\n0x7b1b22\n0x7b1b30"]
    BB20["Block 20\n0x7b1b45\n0x7b1b53"]
    BB21["Block 21\n0x7b1b55\n0x7b1b6e"]
    BB22["Block 22\n0x7b1b79\n0x7b1b7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB22
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB9
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b19fd | 0x7b1a13 | 0 | 2 |
| 1 | 0x7b1a1a | 0x7b1a20 | 1 | 1 |
| 2 | 0x7b1a23 | 0x7b1a33 | 2 | 2 |
| 3 | 0x7b1a3c | 0x7b1a61 | 1 | 2 |
| 4 | 0x7b1a6a | 0x7b1a78 | 1 | 2 |
| 5 | 0x7b1a81 | 0x7b1a8d | 2 | 2 |
| 6 | 0x7b1a8f | 0x7b1a8f | 1 | 1 |
| 7 | 0x7b1a92 | 0x7b1aa0 | 2 | 2 |
| 8 | 0x7b1aa2 | 0x7b1aa5 | 1 | 1 |
| 9 | 0x7b1aa8 | 0x7b1abf | 2 | 2 |
| 10 | 0x7b1ac5 | 0x7b1ac8 | 1 | 2 |
| 11 | 0x7b1aca | 0x7b1adc | 1 | 2 |
| 12 | 0x7b1b75 | 0x7b1b77 | 3 | 1 |
| 13 | 0x7b1ae2 | 0x7b1aeb | 2 | 2 |
| 14 | 0x7b1aed | 0x7b1aff | 1 | 2 |
| 15 | 0x7b1b01 | 0x7b1b01 | 1 | 1 |
| 16 | 0x7b1b0b | 0x7b1b19 | 3 | 2 |
| 17 | 0x7b1b1b | 0x7b1b20 | 2 | 2 |
| 18 | 0x7b1b32 | 0x7b1b40 | 1 | 1 |
| 19 | 0x7b1b22 | 0x7b1b30 | 1 | 1 |
| 20 | 0x7b1b45 | 0x7b1b53 | 2 | 2 |
| 21 | 0x7b1b55 | 0x7b1b6e | 1 | 1 |
| 22 | 0x7b1b79 | 0x7b1b7c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar9` | local | 1 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |
| `piStack_14` | local | 5 |
| `piVar6` | local | 3 |
| `piVar7` | local | 6 |
| `puVar3` | local | 1 |
| `uStack_10` | local | 3 |
| `uVar10` | local | 3 |
| `uVar5` | local | 1 |
| `uVar8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7b0d9c, 8) |
| call_arg | callee: (ram, 0x789a10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b19fd["FUN_007b19fd"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007b19fd
    FUN_007b1b7f_caller["FUN_007b1b7f"]
    FUN_007b1b7f_caller --> FUN_007b19fd
    FUN_007b0d9c_callee["FUN_007b0d9c"]
    FUN_007b19fd -->|"call"| FUN_007b0d9c_callee
    FUN_00789a10_callee["FUN_00789a10"]
    FUN_007b19fd -->|"call"| FUN_00789a10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |
| `FUN_007b1b7f` | `—` | `0x7b1b7f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b0d9c` | `—` | `0x7b0d9c` | `0x7b1b45` | No | No |  |
| `FUN_00789a10` | `—` | `0x789a10` | `0x7b1b69` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5bbb` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1bff` | FUN_007b1b7f | — | UNCONDITIONAL_CALL | Yes | Yes |
