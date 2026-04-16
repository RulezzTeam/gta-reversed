# Function: `FUN_014c45ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c45ac` |
| **Signature** | `undefined FUN_014c45ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x14c45ac\n0x14c45c2"]
    BB1["Block 1\n0x14c45c4\n0x14c45c6"]
    BB2["Block 2\n0x14c4744\n0x14c4752"]
    BB3["Block 3\n0x14c4778\n0x14c4782"]
    BB4["Block 4\n0x14c4784\n0x14c4789"]
    BB5["Block 5\n0x14c4790\n0x14c4790"]
    BB6["Block 6\n0x14c4754\n0x14c475d"]
    BB7["Block 7\n0x14c4760\n0x14c4760"]
    BB8["Block 8\n0x14c4760\n0x14c4760"]
    BB9["Block 9\n0x14c4762\n0x14c4763"]
    BB10["Block 10\n0x14c476c\n0x14c476e"]
    BB11["Block 11\n0x14c45cc\n0x14c45d2"]
    BB12["Block 12\n0x14c45e8\n0x14c45f2"]
    BB13["Block 13\n0x14c45f4\n0x14c45f9"]
    BB14["Block 14\n0x14c4600\n0x14c4600"]
    BB15["Block 15\n0x14c45d4\n0x14c45dd"]
    BB16["Block 16\n0x14c45df\n0x14c45df"]
    BB17["Block 17\n0x14c45df\n0x14c45df"]
    BB18["Block 18\n0x14c45e1\n0x14c45e1"]
    BB19["Block 19\n0x14c4608\n0x14c4608"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c45ac | 0x14c45c2 | 0 | 2 |
| 1 | 0x14c45c4 | 0x14c45c6 | 1 | 2 |
| 2 | 0x14c4744 | 0x14c4752 | 1 | 2 |
| 3 | 0x14c4778 | 0x14c4782 | 1 | 2 |
| 4 | 0x14c4784 | 0x14c4789 | 1 | 0 |
| 5 | 0x14c4790 | 0x14c4790 | 1 | 0 |
| 6 | 0x14c4754 | 0x14c475d | 1 | 2 |
| 7 | 0x14c4760 | 0x14c4760 | 2 | 2 |
| 8 | 0x14c4760 | 0x14c4760 | 1 | 1 |
| 9 | 0x14c4762 | 0x14c4763 | 1 | 0 |
| 10 | 0x14c476c | 0x14c476e | 1 | 0 |
| 11 | 0x14c45cc | 0x14c45d2 | 2 | 2 |
| 12 | 0x14c45e8 | 0x14c45f2 | 1 | 2 |
| 13 | 0x14c45f4 | 0x14c45f9 | 1 | 0 |
| 14 | 0x14c4600 | 0x14c4600 | 1 | 0 |
| 15 | 0x14c45d4 | 0x14c45dd | 1 | 2 |
| 16 | 0x14c45df | 0x14c45df | 2 | 2 |
| 17 | 0x14c45df | 0x14c45df | 1 | 1 |
| 18 | 0x14c45e1 | 0x14c45e1 | 1 | 0 |
| 19 | 0x14c4608 | 0x14c4608 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 7 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | uint |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c45ac["FUN_014c45ac"]
    FUN_014c2e7e_caller["FUN_014c2e7e"]
    FUN_014c2e7e_caller --> FUN_014c45ac
    None_callee[""]
    FUN_014c45ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c45ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c45ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c45ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c45ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c45ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c45ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c45ac --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c2e7e` | `—` | `0x14c2e7e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c45e1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c45f9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c4600` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c4608` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c4763` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c476e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c4789` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c4790` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c316d` | FUN_014c2e7e | — | UNCONDITIONAL_CALL | Yes | Yes |
