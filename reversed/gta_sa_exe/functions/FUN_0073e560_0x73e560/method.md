# Function: `FUN_0073e560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e560` |
| **Signature** | `undefined FUN_0073e560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x73e560\n0x73e570"]
    BB1["Block 1\n0x73e572\n0x73e572"]
    BB2["Block 2\n0x73e575\n0x73e5e6"]
    BB3["Block 3\n0x73e5e8\n0x73e5e8"]
    BB4["Block 4\n0x73e5eb\n0x73e63d"]
    BB5["Block 5\n0x73e67f\n0x73e681"]
    BB6["Block 6\n0x73e63f\n0x73e645"]
    BB7["Block 7\n0x73e647\n0x73e650"]
    BB8["Block 8\n0x73e652\n0x73e65b"]
    BB9["Block 9\n0x73e65d\n0x73e660"]
    BB10["Block 10\n0x73e662\n0x73e662"]
    BB11["Block 11\n0x73e668\n0x73e66e"]
    BB12["Block 12\n0x73e670\n0x73e672"]
    BB13["Block 13\n0x73e687\n0x73e68b"]
    BB14["Block 14\n0x73e674\n0x73e67e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e560 | 0x73e570 | 0 | 2 |
| 1 | 0x73e572 | 0x73e572 | 1 | 1 |
| 2 | 0x73e575 | 0x73e5e6 | 2 | 2 |
| 3 | 0x73e5e8 | 0x73e5e8 | 1 | 1 |
| 4 | 0x73e5eb | 0x73e63d | 2 | 2 |
| 5 | 0x73e67f | 0x73e681 | 1 | 1 |
| 6 | 0x73e63f | 0x73e645 | 1 | 2 |
| 7 | 0x73e647 | 0x73e650 | 1 | 2 |
| 8 | 0x73e652 | 0x73e65b | 1 | 2 |
| 9 | 0x73e65d | 0x73e660 | 1 | 2 |
| 10 | 0x73e662 | 0x73e662 | 2 | 1 |
| 11 | 0x73e668 | 0x73e66e | 4 | 2 |
| 12 | 0x73e670 | 0x73e672 | 1 | 2 |
| 13 | 0x73e687 | 0x73e68b | 3 | 0 |
| 14 | 0x73e674 | 0x73e67e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar2` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 5 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar3` | local | 3 |
| `puVar4` | local | 3 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_5 | char |
| parameter | param_2 | float * |
| parameter | param_1 | int |
| parameter | param_4 | float |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x417610, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0073e560["FUN_0073e560"]
    FUN_00738b20_caller["FUN_00738b20"]
    FUN_00738b20_caller --> FUN_0073e560
    FUN_0073f910_caller["FUN_0073f910"]
    FUN_0073f910_caller --> FUN_0073e560
    FUN_00417610_callee["FUN_00417610"]
    FUN_0073e560 -->|"call"| FUN_00417610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00738b20` | `—` | `0x738b20` |
| `FUN_0073f910` | `—` | `0x73f910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00417610` | `—` | `0x417610` | `0x73e60a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73f9d7` | FUN_0073f910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739279` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7392c6` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
