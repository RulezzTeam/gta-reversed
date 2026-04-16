# Function: `FUN_004f3bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3bd0` |
| **Signature** | `undefined FUN_004f3bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3bd0\n0x4f3bdb"]
    BB1["Block 1\n0x4f3bdd\n0x4f3bdd"]
    BB2["Block 2\n0x4f3be2\n0x4f3be7"]
    BB3["Block 3\n0x4f3c22\n0x4f3c28"]
    BB4["Block 4\n0x4f3c2a\n0x4f3c2d"]
    BB5["Block 5\n0x4f3c5f\n0x4f3c61"]
    BB6["Block 6\n0x4f3c63\n0x4f3c69"]
    BB7["Block 7\n0x4f3c7e\n0x4f3c81"]
    BB8["Block 8\n0x4f3c84\n0x4f3c8e"]
    BB9["Block 9\n0x4f3c6b\n0x4f3c7b"]
    BB10["Block 10\n0x4f3c2f\n0x4f3c32"]
    BB11["Block 11\n0x4f3c40\n0x4f3c5c"]
    BB12["Block 12\n0x4f3c34\n0x4f3c38"]
    BB13["Block 13\n0x4f3be9\n0x4f3bef"]
    BB14["Block 14\n0x4f3c09\n0x4f3c1f"]
    BB15["Block 15\n0x4f3bf1\n0x4f3c06"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3bd0 | 0x4f3bdb | 0 | 2 |
| 1 | 0x4f3bdd | 0x4f3bdd | 1 | 1 |
| 2 | 0x4f3be2 | 0x4f3be7 | 2 | 2 |
| 3 | 0x4f3c22 | 0x4f3c28 | 1 | 2 |
| 4 | 0x4f3c2a | 0x4f3c2d | 1 | 2 |
| 5 | 0x4f3c5f | 0x4f3c61 | 2 | 2 |
| 6 | 0x4f3c63 | 0x4f3c69 | 1 | 2 |
| 7 | 0x4f3c7e | 0x4f3c81 | 1 | 1 |
| 8 | 0x4f3c84 | 0x4f3c8e | 2 | 0 |
| 9 | 0x4f3c6b | 0x4f3c7b | 1 | 0 |
| 10 | 0x4f3c2f | 0x4f3c32 | 1 | 2 |
| 11 | 0x4f3c40 | 0x4f3c5c | 1 | 0 |
| 12 | 0x4f3c34 | 0x4f3c38 | 1 | 0 |
| 13 | 0x4f3be9 | 0x4f3bef | 1 | 2 |
| 14 | 0x4f3c09 | 0x4f3c1f | 1 | 0 |
| 15 | 0x4f3bf1 | 0x4f3c06 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821255, 8) |
| call_arg | callee: (ram, 0x4f39c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x4f39c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f3bd0["FUN_004f3bd0"]
    FUN_004f3f60_caller["FUN_004f3f60"]
    FUN_004f3f60_caller --> FUN_004f3bd0
    FUN_004f3e80_caller["FUN_004f3e80"]
    FUN_004f3e80_caller --> FUN_004f3bd0
    FUN_00821255_callee["FUN_00821255"]
    FUN_004f3bd0 -->|"call"| FUN_00821255_callee
    FUN_004f39c0_callee["FUN_004f39c0"]
    FUN_004f3bd0 -->|"call"| FUN_004f39c0_callee
    FUN_004f39c0_callee["FUN_004f39c0"]
    FUN_004f3bd0 -->|"call"| FUN_004f39c0_callee
    _free_callee["_free"]
    FUN_004f3bd0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f3f60` | `—` | `0x4f3f60` |
| `FUN_004f3e80` | `—` | `0x4f3e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821255` | `—` | `0x821255` | `0x4f3bdd` | No | No |  |
| `FUN_004f39c0` | `—` | `0x4f39c0` | `0x4f3bf7` | No | No |  |
| `FUN_004f39c0` | `—` | `0x4f39c0` | `0x4f3c10` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4f3c38` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3ecf` | FUN_004f3e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3fbb` | FUN_004f3f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
