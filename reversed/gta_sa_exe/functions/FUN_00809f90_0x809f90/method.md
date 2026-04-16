# Function: `FUN_00809f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809f90` |
| **Signature** | `undefined FUN_00809f90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x809f90\n0x809f9e"]
    BB1["Block 1\n0x809fa0\n0x809fa0"]
    BB2["Block 2\n0x809fa5\n0x809fc0"]
    BB3["Block 3\n0x809fc6\n0x809fd2"]
    BB4["Block 4\n0x809fd4\n0x809fd4"]
    BB5["Block 5\n0x809fd9\n0x809ff8"]
    BB6["Block 6\n0x809ffe\n0x80a02c"]
    BB7["Block 7\n0x80a02c\n0x80a02c"]
    BB8["Block 8\n0x80a02e\n0x80a03b"]
    BB9["Block 9\n0x80a03d\n0x80a03f"]
    BB10["Block 10\n0x80a041\n0x80a043"]
    BB11["Block 11\n0x80a046\n0x80a04d"]
    BB12["Block 12\n0x80a04f\n0x80a05f"]
    BB13["Block 13\n0x80a061\n0x80a063"]
    BB14["Block 14\n0x80a065\n0x80a067"]
    BB15["Block 15\n0x80a06a\n0x80a077"]
    BB16["Block 16\n0x80a078\n0x80a084"]
    BB17["Block 17\n0x80a087\n0x80a094"]
    BB18["Block 18\n0x80a097\n0x80a09d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB7
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809f90 | 0x809f9e | 0 | 2 |
| 1 | 0x809fa0 | 0x809fa0 | 1 | 1 |
| 2 | 0x809fa5 | 0x809fc0 | 2 | 2 |
| 3 | 0x809fc6 | 0x809fd2 | 1 | 2 |
| 4 | 0x809fd4 | 0x809fd4 | 1 | 1 |
| 5 | 0x809fd9 | 0x809ff8 | 2 | 2 |
| 6 | 0x809ffe | 0x80a02c | 1 | 1 |
| 7 | 0x80a02c | 0x80a02c | 2 | 2 |
| 8 | 0x80a02e | 0x80a03b | 1 | 2 |
| 9 | 0x80a03d | 0x80a03f | 1 | 2 |
| 10 | 0x80a041 | 0x80a043 | 1 | 1 |
| 11 | 0x80a046 | 0x80a04d | 2 | 1 |
| 12 | 0x80a04f | 0x80a05f | 1 | 2 |
| 13 | 0x80a061 | 0x80a063 | 1 | 2 |
| 14 | 0x80a065 | 0x80a067 | 1 | 1 |
| 15 | 0x80a06a | 0x80a077 | 2 | 0 |
| 16 | 0x80a078 | 0x80a084 | 2 | 1 |
| 17 | 0x80a087 | 0x80a094 | 2 | 1 |
| 18 | 0x80a097 | 0x80a09d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 2 |
| `param_1` | param | 3 |
| `puVar1` | local | 4 |
| `puVar2` | local | 3 |
| `puVar3` | local | 1 |
| `puVar4` | local | 1 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x809bf0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x809bf0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00809f90["FUN_00809f90"]
    FUN_00804fe0_caller["FUN_00804fe0"]
    FUN_00804fe0_caller --> FUN_00809f90
    None_callee[""]
    FUN_00809f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00809f90 --->|"indirect"| None_callee
    FUN_00809bf0_callee["FUN_00809bf0"]
    FUN_00809f90 -->|"call"| FUN_00809bf0_callee
    FUN_00809bf0_callee["FUN_00809bf0"]
    FUN_00809f90 -->|"call"| FUN_00809bf0_callee
    None_callee[""]
    FUN_00809f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00809f90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00804fe0` | `—` | `0x804fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x809fb1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x809feb` | Yes | No |  |
| `FUN_00809bf0` | `—` | `0x809bf0` | `0x80a031` | No | No |  |
| `FUN_00809bf0` | `—` | `0x809bf0` | `0x80a055` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80a07e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80a08e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x804fef` | FUN_00804fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
