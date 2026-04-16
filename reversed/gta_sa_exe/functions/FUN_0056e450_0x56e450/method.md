# Function: `FUN_0056e450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e450` |
| **Signature** | `undefined FUN_0056e450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x56e450\n0x56e464"]
    BB1["Block 1\n0x56e47c\n0x56e488"]
    BB2["Block 2\n0x56e48a\n0x56e48a"]
    BB3["Block 3\n0x56e48d\n0x56e49b"]
    BB4["Block 4\n0x56e49d\n0x56e4a7"]
    BB5["Block 5\n0x56e4a9\n0x56e4b1"]
    BB6["Block 6\n0x56e4fb\n0x56e506"]
    BB7["Block 7\n0x56e515\n0x56e51a"]
    BB8["Block 8\n0x56e508\n0x56e514"]
    BB9["Block 9\n0x56e4b3\n0x56e4b7"]
    BB10["Block 10\n0x56e4b9\n0x56e4b9"]
    BB11["Block 11\n0x56e4bc\n0x56e4ca"]
    BB12["Block 12\n0x56e4cc\n0x56e4d5"]
    BB13["Block 13\n0x56e4df\n0x56e4df"]
    BB14["Block 14\n0x56e4d7\n0x56e4dd"]
    BB15["Block 15\n0x56e4e1\n0x56e4e6"]
    BB16["Block 16\n0x56e4f5\n0x56e4fa"]
    BB17["Block 17\n0x56e4e8\n0x56e4f4"]
    BB18["Block 18\n0x56e466\n0x56e46b"]
    BB19["Block 19\n0x56e478\n0x56e47b"]
    BB20["Block 20\n0x56e46d\n0x56e477"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e450 | 0x56e464 | 0 | 2 |
| 1 | 0x56e47c | 0x56e488 | 1 | 2 |
| 2 | 0x56e48a | 0x56e48a | 1 | 1 |
| 3 | 0x56e48d | 0x56e49b | 2 | 2 |
| 4 | 0x56e49d | 0x56e4a7 | 1 | 2 |
| 5 | 0x56e4a9 | 0x56e4b1 | 1 | 2 |
| 6 | 0x56e4fb | 0x56e506 | 3 | 2 |
| 7 | 0x56e515 | 0x56e51a | 1 | 0 |
| 8 | 0x56e508 | 0x56e514 | 1 | 0 |
| 9 | 0x56e4b3 | 0x56e4b7 | 1 | 2 |
| 10 | 0x56e4b9 | 0x56e4b9 | 1 | 1 |
| 11 | 0x56e4bc | 0x56e4ca | 2 | 2 |
| 12 | 0x56e4cc | 0x56e4d5 | 1 | 2 |
| 13 | 0x56e4df | 0x56e4df | 2 | 1 |
| 14 | 0x56e4d7 | 0x56e4dd | 1 | 1 |
| 15 | 0x56e4e1 | 0x56e4e6 | 2 | 2 |
| 16 | 0x56e4f5 | 0x56e4fa | 1 | 0 |
| 17 | 0x56e4e8 | 0x56e4f4 | 1 | 0 |
| 18 | 0x56e466 | 0x56e46b | 1 | 2 |
| 19 | 0x56e478 | 0x56e47b | 1 | 0 |
| 20 | 0x56e46d | 0x56e477 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar4` | local | 3 |
| `iVar1` | local | 2 |
| `iVar3` | local | 7 |
| `param_1` | param | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x66, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (const, 0x66, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (const, 0x66, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0056e450["FUN_0056e450"]
    FUN_00584960_caller["FUN_00584960"]
    FUN_00584960_caller --> FUN_0056e450
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> FUN_0056e450
    None_callee[""]
    FUN_0056e450 -->|"call"| None_callee
    None_callee[""]
    FUN_0056e450 -->|"call"| None_callee
    None_callee[""]
    FUN_0056e450 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00584960` | `—` | `0x584960` |
| `FUN_00588050` | `—` | `0x588050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x56e475` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x56e4f2` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x56e512` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58863e` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5849b8` | FUN_00584960 | — | UNCONDITIONAL_CALL | Yes | Yes |
