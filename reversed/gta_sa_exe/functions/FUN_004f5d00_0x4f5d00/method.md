# Function: `FUN_004f5d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f5d00` |
| **Signature** | `undefined FUN_004f5d00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4f5d00\n0x4f5d0f"]
    BB1["Block 1\n0x4f5dc0\n0x4f5dc0"]
    BB2["Block 2\n0x4f5db1\n0x4f5dbd"]
    BB3["Block 3\n0x4f5d82\n0x4f5d8a"]
    BB4["Block 4\n0x4f5d94\n0x4f5daf"]
    BB5["Block 5\n0x4f5d8c\n0x4f5d92"]
    BB6["Block 6\n0x4f5d5c\n0x4f5d64"]
    BB7["Block 7\n0x4f5d6e\n0x4f5d80"]
    BB8["Block 8\n0x4f5d66\n0x4f5d6c"]
    BB9["Block 9\n0x4f5d2e\n0x4f5d3b"]
    BB10["Block 10\n0x4f5d4b\n0x4f5d5a"]
    BB11["Block 11\n0x4f5d3d\n0x4f5d49"]
    BB12["Block 12\n0x4f5d16\n0x4f5d29"]
    BB13["Block 13\n0x4f5dc4\n0x4f5dce"]
    BB14["Block 14\n0x4f5dd0\n0x4f5dd0"]
    BB15["Block 15\n0x4f5dd6\n0x4f5de4"]
    BB16["Block 16\n0x4f5de6\n0x4f5de6"]
    BB17["Block 17\n0x4f5dec\n0x4f5df4"]
    BB18["Block 18\n0x4f5df6\n0x4f5e07"]
    BB19["Block 19\n0x4f5e09\n0x4f5e1a"]
    BB20["Block 20\n0x4f5e1c\n0x4f5e28"]
    BB21["Block 21\n0x4f5e2a\n0x4f5e2a"]
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB13
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f5d00 | 0x4f5d0f | 0 | 6 |
| 1 | 0x4f5dc0 | 0x4f5dc0 | 1 | 1 |
| 2 | 0x4f5db1 | 0x4f5dbd | 1 | 0 |
| 3 | 0x4f5d82 | 0x4f5d8a | 1 | 2 |
| 4 | 0x4f5d94 | 0x4f5daf | 1 | 1 |
| 5 | 0x4f5d8c | 0x4f5d92 | 1 | 1 |
| 6 | 0x4f5d5c | 0x4f5d64 | 1 | 2 |
| 7 | 0x4f5d6e | 0x4f5d80 | 1 | 1 |
| 8 | 0x4f5d66 | 0x4f5d6c | 1 | 1 |
| 9 | 0x4f5d2e | 0x4f5d3b | 1 | 2 |
| 10 | 0x4f5d4b | 0x4f5d5a | 1 | 1 |
| 11 | 0x4f5d3d | 0x4f5d49 | 1 | 1 |
| 12 | 0x4f5d16 | 0x4f5d29 | 1 | 1 |
| 13 | 0x4f5dc4 | 0x4f5dce | 8 | 2 |
| 14 | 0x4f5dd0 | 0x4f5dd0 | 1 | 1 |
| 15 | 0x4f5dd6 | 0x4f5de4 | 2 | 2 |
| 16 | 0x4f5de6 | 0x4f5de6 | 1 | 1 |
| 17 | 0x4f5dec | 0x4f5df4 | 2 | 2 |
| 18 | 0x4f5df6 | 0x4f5e07 | 1 | 2 |
| 19 | 0x4f5e09 | 0x4f5e1a | 1 | 2 |
| 20 | 0x4f5e1c | 0x4f5e28 | 1 | 1 |
| 21 | 0x4f5e2a | 0x4f5e2a | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 17 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f5d00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004f5d00["FUN_004f5d00"]
    FUN_004fbb10_caller["FUN_004fbb10"]
    FUN_004fbb10_caller --> FUN_004f5d00
    FUN_004f5d00_caller["FUN_004f5d00"]
    FUN_004f5d00_caller --> FUN_004f5d00
    FUN_004fc8fe_caller["FUN_004fc8fe"]
    FUN_004fc8fe_caller --> FUN_004f5d00
    FUN_004f5d00_callee["FUN_004f5d00"]
    FUN_004f5d00 -->|"call"| FUN_004f5d00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fbb10` | `—` | `0x4fbb10` |
| `FUN_004f5d00` | `—` | `0x4f5d00` |
| `FUN_004fc8fe` | `—` | `0x4fc8fe` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f5d00` | `—` | `0x4f5d00` | `0x4f5db8` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fbda1` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbe51` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc903` | FUN_004fc8fe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc9c1` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc06c` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc116` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc99c` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc476` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc4a5` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc5f2` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc6cc` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc70c` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc7ad` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc942` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5db8` | FUN_004f5d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
