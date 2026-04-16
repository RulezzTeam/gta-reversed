# Function: `FUN_005d6750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6750` |
| **Signature** | `undefined FUN_005d6750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6750\n0x5d6763"]
    BB1["Block 1\n0x5d6769\n0x5d6776"]
    BB2["Block 2\n0x5d677c\n0x5d678c"]
    BB3["Block 3\n0x5d6792\n0x5d679d"]
    BB4["Block 4\n0x5d6812\n0x5d6818"]
    BB5["Block 5\n0x5d681b\n0x5d6820"]
    BB6["Block 6\n0x5d679f\n0x5d67b9"]
    BB7["Block 7\n0x5d67d7\n0x5d67f0"]
    BB8["Block 8\n0x5d67bb\n0x5d67d5"]
    BB9["Block 9\n0x5d67f3\n0x5d6811"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6750 | 0x5d6763 | 0 | 2 |
| 1 | 0x5d6769 | 0x5d6776 | 1 | 2 |
| 2 | 0x5d677c | 0x5d678c | 1 | 2 |
| 3 | 0x5d6792 | 0x5d679d | 1 | 2 |
| 4 | 0x5d6812 | 0x5d6818 | 3 | 1 |
| 5 | 0x5d681b | 0x5d6820 | 2 | 0 |
| 6 | 0x5d679f | 0x5d67b9 | 1 | 2 |
| 7 | 0x5d67d7 | 0x5d67f0 | 1 | 1 |
| 8 | 0x5d67bb | 0x5d67d5 | 1 | 1 |
| 9 | 0x5d67f3 | 0x5d6811 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 2 |
| `iVar4` | local | 1 |
| `puVar2` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8057b0, 8) |
| call_arg | callee: (ram, 0x7582e0, 8) |
| call_arg | callee: (ram, 0x806990, 8) |
| call_arg | callee: (ram, 0x806be0, 8) |
| call_arg | callee: (ram, 0x805f40, 8) |
| call_arg | callee: (ram, 0x806b30, 8) |
| call_arg | callee: (ram, 0x757390, 8) |
| call_arg | callee: (ram, 0x757380, 8) |
| call_arg | callee: (ram, 0x7573a0, 8) |
| call_arg | callee: (ram, 0x757390, 8) |
| call_arg | callee: (ram, 0x757380, 8) |
| call_arg | callee: (ram, 0x7573b0, 8) |
| call_arg | callee: (ram, 0x7573a0, 8) |
| call_arg | callee: (ram, 0x7573e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x805820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d6750["FUN_005d6750"]
    FUN_005d7100_caller["FUN_005d7100"]
    FUN_005d7100_caller --> FUN_005d6750
    FUN_008057b0_callee["FUN_008057b0"]
    FUN_005d6750 -->|"call"| FUN_008057b0_callee
    FUN_007582e0_callee["FUN_007582e0"]
    FUN_005d6750 -->|"call"| FUN_007582e0_callee
    FUN_00806990_callee["FUN_00806990"]
    FUN_005d6750 -->|"call"| FUN_00806990_callee
    FUN_00806be0_callee["FUN_00806be0"]
    FUN_005d6750 -->|"call"| FUN_00806be0_callee
    FUN_00805f40_callee["FUN_00805f40"]
    FUN_005d6750 -->|"call"| FUN_00805f40_callee
    FUN_00806b30_callee["FUN_00806b30"]
    FUN_005d6750 -->|"call"| FUN_00806b30_callee
    FUN_00757390_callee["FUN_00757390"]
    FUN_005d6750 -->|"call"| FUN_00757390_callee
    FUN_00757380_callee["FUN_00757380"]
    FUN_005d6750 -->|"call"| FUN_00757380_callee
    FUN_007573a0_callee["FUN_007573a0"]
    FUN_005d6750 -->|"call"| FUN_007573a0_callee
    FUN_00757390_callee["FUN_00757390"]
    FUN_005d6750 -->|"call"| FUN_00757390_callee
    FUN_00757380_callee["FUN_00757380"]
    FUN_005d6750 -->|"call"| FUN_00757380_callee
    FUN_007573b0_callee["FUN_007573b0"]
    FUN_005d6750 -->|"call"| FUN_007573b0_callee
    FUN_007573a0_callee["FUN_007573a0"]
    FUN_005d6750 -->|"call"| FUN_007573a0_callee
    FUN_007573e0_callee["FUN_007573e0"]
    FUN_005d6750 -->|"call"| FUN_007573e0_callee
    FUN_00805820_callee["FUN_00805820"]
    FUN_005d6750 -->|"call"| FUN_00805820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d7100` | `—` | `0x5d7100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008057b0` | `—` | `0x8057b0` | `0x5d6753` | No | No |  |
| `FUN_007582e0` | `—` | `0x7582e0` | `0x5d675a` | No | No |  |
| `FUN_00806990` | `—` | `0x806990` | `0x5d676a` | No | No |  |
| `FUN_00806be0` | `—` | `0x806be0` | `0x5d6782` | No | No |  |
| `FUN_00805f40` | `—` | `0x805f40` | `0x5d6793` | No | No |  |
| `FUN_00806b30` | `—` | `0x806b30` | `0x5d67a7` | No | No |  |
| `FUN_00757390` | `—` | `0x757390` | `0x5d67bb` | No | No |  |
| `FUN_00757380` | `—` | `0x757380` | `0x5d67c2` | No | No |  |
| `FUN_007573a0` | `—` | `0x7573a0` | `0x5d67cd` | No | No |  |
| `FUN_00757390` | `—` | `0x757390` | `0x5d67d7` | No | No |  |
| `FUN_00757380` | `—` | `0x757380` | `0x5d67de` | No | No |  |
| `FUN_007573b0` | `—` | `0x7573b0` | `0x5d67e4` | No | No |  |
| `FUN_007573a0` | `—` | `0x7573a0` | `0x5d67eb` | No | No |  |
| `FUN_007573e0` | `—` | `0x7573e0` | `0x5d67f9` | No | No |  |
| `FUN_00805820` | `—` | `0x805820` | `0x5d6813` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7100` | FUN_005d7100 | — | UNCONDITIONAL_CALL | Yes | Yes |
