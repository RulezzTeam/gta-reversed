# Function: `FUN_00806de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x806de0` |
| **Signature** | `undefined FUN_00806de0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x806de0\n0x806df9"]
    BB1["Block 1\n0x806dfb\n0x806dfb"]
    BB2["Block 2\n0x806dfd\n0x806e07"]
    BB3["Block 3\n0x806e09\n0x806e25"]
    BB4["Block 4\n0x806e27\n0x806e2f"]
    BB5["Block 5\n0x806e31\n0x806e51"]
    BB6["Block 6\n0x806e53\n0x806e65"]
    BB7["Block 7\n0x806e91\n0x806e93"]
    BB8["Block 8\n0x806e95\n0x806eb4"]
    BB9["Block 9\n0x806eb6\n0x806ec5"]
    BB10["Block 10\n0x806ec7\n0x806f09"]
    BB11["Block 11\n0x806f0c\n0x806f15"]
    BB12["Block 12\n0x806e67\n0x806e90"]
    BB13["Block 13\n0x806dfb\n0x806dfb"]
    BB0 -->|"fallthrough"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB13 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x806de0 | 0x806df9 | 0 | 1 |
| 1 | 0x806dfb | 0x806dfb | 2 | 2 |
| 2 | 0x806dfd | 0x806e07 | 1 | 2 |
| 3 | 0x806e09 | 0x806e25 | 1 | 1 |
| 4 | 0x806e27 | 0x806e2f | 2 | 2 |
| 5 | 0x806e31 | 0x806e51 | 1 | 1 |
| 6 | 0x806e53 | 0x806e65 | 2 | 2 |
| 7 | 0x806e91 | 0x806e93 | 1 | 2 |
| 8 | 0x806e95 | 0x806eb4 | 1 | 2 |
| 9 | 0x806eb6 | 0x806ec5 | 2 | 2 |
| 10 | 0x806ec7 | 0x806f09 | 2 | 1 |
| 11 | 0x806f0c | 0x806f15 | 2 | 0 |
| 12 | 0x806e67 | 0x806e90 | 1 | 0 |
| 13 | 0x806dfb | 0x806dfb | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 2 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar6` | local | 3 |
| `puVar2` | local | 4 |
| `uStack_4` | local | 11 |
| `uStack_8` | local | 9 |
| `uVar1` | local | 1 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00806de0["FUN_00806de0"]
    FUN_00806be0_caller["FUN_00806be0"]
    FUN_00806be0_caller --> FUN_00806de0
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00806de0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00806de0 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00806de0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00806de0 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00806de0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00806de0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00806be0` | `—` | `0x806be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x806e0f` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x806e1d` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x806e3b` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x806e49` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x806e71` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x806e7f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x806c6d` | FUN_00806be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
