# Function: `FUN_014c4464`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c4464` |
| **Signature** | `undefined FUN_014c4464(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x14c4464\n0x14c4470"]
    BB1["Block 1\n0x14c4472\n0x14c4478"]
    BB2["Block 2\n0x14c447e\n0x14c4481"]
    BB3["Block 3\n0x14c4487\n0x14c448a"]
    BB4["Block 4\n0x14c448f\n0x14c4498"]
    BB5["Block 5\n0x14c449a\n0x14c44a1"]
    BB6["Block 6\n0x14c44af\n0x14c44b7"]
    BB7["Block 7\n0x14c44a3\n0x14c44ad"]
    BB8["Block 8\n0x14c44ba\n0x14c44bc"]
    BB9["Block 9\n0x14c452d\n0x14c452f"]
    BB10["Block 10\n0x14c44c2\n0x14c44d5"]
    BB11["Block 11\n0x14c44e5\n0x14c44ec"]
    BB12["Block 12\n0x14c44d7\n0x14c44e3"]
    BB13["Block 13\n0x14c44ee\n0x14c4513"]
    BB14["Block 14\n0x14c4515\n0x14c4518"]
    BB15["Block 15\n0x14c4520\n0x14c452b"]
    BB16["Block 16\n0x14c451a\n0x14c451e"]
    BB17["Block 17\n0x14c452d\n0x14c452f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c4464 | 0x14c4470 | 0 | 2 |
| 1 | 0x14c4472 | 0x14c4478 | 1 | 2 |
| 2 | 0x14c447e | 0x14c4481 | 1 | 2 |
| 3 | 0x14c4487 | 0x14c448a | 1 | 1 |
| 4 | 0x14c448f | 0x14c4498 | 1 | 2 |
| 5 | 0x14c449a | 0x14c44a1 | 1 | 2 |
| 6 | 0x14c44af | 0x14c44b7 | 1 | 1 |
| 7 | 0x14c44a3 | 0x14c44ad | 1 | 1 |
| 8 | 0x14c44ba | 0x14c44bc | 2 | 2 |
| 9 | 0x14c452d | 0x14c452f | 1 | 0 |
| 10 | 0x14c44c2 | 0x14c44d5 | 2 | 2 |
| 11 | 0x14c44e5 | 0x14c44ec | 1 | 1 |
| 12 | 0x14c44d7 | 0x14c44e3 | 1 | 1 |
| 13 | 0x14c44ee | 0x14c4513 | 2 | 2 |
| 14 | 0x14c4515 | 0x14c4518 | 1 | 2 |
| 15 | 0x14c4520 | 0x14c452b | 1 | 1 |
| 16 | 0x14c451a | 0x14c451e | 1 | 1 |
| 17 | 0x14c452d | 0x14c452f | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `param_1` | param | 8 |
| `uStack_8` | local | 1 |
| `uVar1` | local | 5 |
| `uVar2` | local | 4 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c4530, 8) |
| call_arg | callee: (ram, 0x14c4054, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c4464["FUN_014c4464"]
    FUN_014c43f5_caller["FUN_014c43f5"]
    FUN_014c43f5_caller --> FUN_014c4464
    FUN_014c4530_callee["FUN_014c4530"]
    FUN_014c4464 -->|"call"| FUN_014c4530_callee
    FUN_014c4054_callee["FUN_014c4054"]
    FUN_014c4464 -->|"call"| FUN_014c4054_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c43f5` | `—` | `0x14c43f5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c4530` | `—` | `0x14c4530` | `0x14c44a6` | No | No |  |
| `FUN_014c4054` | `—` | `0x14c4054` | `0x14c4509` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c4441` | FUN_014c43f5 | — | UNCONDITIONAL_CALL | Yes | Yes |
