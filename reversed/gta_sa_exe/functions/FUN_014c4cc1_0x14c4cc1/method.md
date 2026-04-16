# Function: `FUN_014c4cc1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c4cc1` |
| **Signature** | `undefined FUN_014c4cc1(void)` |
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
    BB0["Block 0\n0x14c4cc1\n0x14c4ccf"]
    BB1["Block 1\n0x14c4cd1\n0x14c4cd7"]
    BB2["Block 2\n0x14c4cdd\n0x14c4ce0"]
    BB3["Block 3\n0x14c4ce6\n0x14c4ce9"]
    BB4["Block 4\n0x14c4cee\n0x14c4cfb"]
    BB5["Block 5\n0x14c4cfd\n0x14c4d03"]
    BB6["Block 6\n0x14c4d10\n0x14c4d18"]
    BB7["Block 7\n0x14c4d05\n0x14c4d0e"]
    BB8["Block 8\n0x14c4d1a\n0x14c4d1c"]
    BB9["Block 9\n0x14c4d87\n0x14c4d8b"]
    BB10["Block 10\n0x14c4d22\n0x14c4d35"]
    BB11["Block 11\n0x14c4d46\n0x14c4d4d"]
    BB12["Block 12\n0x14c4d37\n0x14c4d44"]
    BB13["Block 13\n0x14c4d4f\n0x14c4d6e"]
    BB14["Block 14\n0x14c4d70\n0x14c4d72"]
    BB15["Block 15\n0x14c4d7a\n0x14c4d85"]
    BB16["Block 16\n0x14c4d74\n0x14c4d78"]
    BB17["Block 17\n0x14c4d87\n0x14c4d8b"]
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
| 0 | 0x14c4cc1 | 0x14c4ccf | 0 | 2 |
| 1 | 0x14c4cd1 | 0x14c4cd7 | 1 | 2 |
| 2 | 0x14c4cdd | 0x14c4ce0 | 1 | 2 |
| 3 | 0x14c4ce6 | 0x14c4ce9 | 1 | 1 |
| 4 | 0x14c4cee | 0x14c4cfb | 1 | 2 |
| 5 | 0x14c4cfd | 0x14c4d03 | 1 | 2 |
| 6 | 0x14c4d10 | 0x14c4d18 | 1 | 1 |
| 7 | 0x14c4d05 | 0x14c4d0e | 1 | 1 |
| 8 | 0x14c4d1a | 0x14c4d1c | 2 | 2 |
| 9 | 0x14c4d87 | 0x14c4d8b | 1 | 0 |
| 10 | 0x14c4d22 | 0x14c4d35 | 2 | 2 |
| 11 | 0x14c4d46 | 0x14c4d4d | 1 | 1 |
| 12 | 0x14c4d37 | 0x14c4d44 | 1 | 1 |
| 13 | 0x14c4d4f | 0x14c4d6e | 2 | 2 |
| 14 | 0x14c4d70 | 0x14c4d72 | 1 | 2 |
| 15 | 0x14c4d7a | 0x14c4d85 | 1 | 1 |
| 16 | 0x14c4d74 | 0x14c4d78 | 1 | 1 |
| 17 | 0x14c4d87 | 0x14c4d8b | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 1 |
| `param_1` | param | 8 |
| `uStack_8` | local | 1 |
| `uVar1` | local | 5 |
| `uVar2` | local | 4 |
| `uVar3` | local | 3 |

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
    FUN_014c4cc1["FUN_014c4cc1"]
    FUN_014c4acc_caller["FUN_014c4acc"]
    FUN_014c4acc_caller --> FUN_014c4cc1
    FUN_014c49fc_caller["FUN_014c49fc"]
    FUN_014c49fc_caller --> FUN_014c4cc1
    FUN_014c4530_callee["FUN_014c4530"]
    FUN_014c4cc1 -->|"call"| FUN_014c4530_callee
    FUN_014c4054_callee["FUN_014c4054"]
    FUN_014c4cc1 -->|"call"| FUN_014c4054_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c4acc` | `—` | `0x14c4acc` |
| `FUN_014c49fc` | `—` | `0x14c49fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c4530` | `—` | `0x14c4530` | `0x14c4d07` | No | No |  |
| `FUN_014c4054` | `—` | `0x14c4054` | `0x14c4d64` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c4a90` | FUN_014c49fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c4a9a` | FUN_014c49fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c4b81` | FUN_014c4acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c4b8b` | FUN_014c4acc | — | UNCONDITIONAL_CALL | Yes | Yes |
