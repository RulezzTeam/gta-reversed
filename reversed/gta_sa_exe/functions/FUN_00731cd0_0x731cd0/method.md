# Function: `FUN_00731cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731cd0` |
| **Signature** | `undefined FUN_00731cd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x731cd0\n0x731ce3"]
    BB1["Block 1\n0x731ce9\n0x731cee"]
    BB2["Block 2\n0x731ce5\n0x731ce7"]
    BB3["Block 3\n0x731cf1\n0x731cf5"]
    BB4["Block 4\n0x731cf7\n0x731d03"]
    BB5["Block 5\n0x731d06\n0x731d0d"]
    BB6["Block 6\n0x731d13\n0x731d18"]
    BB7["Block 7\n0x731d0f\n0x731d11"]
    BB8["Block 8\n0x731d1b\n0x731d41"]
    BB9["Block 9\n0x731d43\n0x731d43"]
    BB10["Block 10\n0x731d46\n0x731d46"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731cd0 | 0x731ce3 | 0 | 2 |
| 1 | 0x731ce9 | 0x731cee | 1 | 1 |
| 2 | 0x731ce5 | 0x731ce7 | 1 | 1 |
| 3 | 0x731cf1 | 0x731cf5 | 2 | 2 |
| 4 | 0x731cf7 | 0x731d03 | 1 | 1 |
| 5 | 0x731d06 | 0x731d0d | 2 | 2 |
| 6 | 0x731d13 | 0x731d18 | 1 | 1 |
| 7 | 0x731d0f | 0x731d11 | 1 | 1 |
| 8 | 0x731d1b | 0x731d41 | 2 | 2 |
| 9 | 0x731d43 | 0x731d43 | 1 | 1 |
| 10 | 0x731d46 | 0x731d46 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `piVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f36a0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00731cd0["FUN_00731cd0"]
    FUN_006ff8d0_caller["FUN_006ff8d0"]
    FUN_006ff8d0_caller --> FUN_00731cd0
    FUN_007189b0_caller["FUN_007189b0"]
    FUN_007189b0_caller --> FUN_00731cd0
    FUN_0058ff10_caller["FUN_0058ff10"]
    FUN_0058ff10_caller --> FUN_00731cd0
    FUN_004a9a10_caller["FUN_004a9a10"]
    FUN_004a9a10_caller --> FUN_00731cd0
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00731cd0
    FUN_00590ac0_caller["FUN_00590ac0"]
    FUN_00590ac0_caller --> FUN_00731cd0
    FUN_00732060_caller["FUN_00732060"]
    FUN_00732060_caller --> FUN_00731cd0
    FUN_00588850_caller["FUN_00588850"]
    FUN_00588850_caller --> FUN_00731cd0
    FUN_005db940_caller["FUN_005db940"]
    FUN_005db940_caller --> FUN_00731cd0
    FUN_007f36a0_callee["FUN_007f36a0"]
    FUN_00731cd0 -->|"call"| FUN_007f36a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ff8d0` | `—` | `0x6ff8d0` |
| `FUN_007189b0` | `—` | `0x7189b0` |
| `FUN_0058ff10` | `—` | `0x58ff10` |
| `FUN_004a9a10` | `—` | `0x4a9a10` |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_00590ac0` | `—` | `0x590ac0` |
| `FUN_00732060` | `—` | `0x732060` |
| `FUN_00588850` | `—` | `0x588850` |
| `FUN_005db940` | `—` | `0x5db940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f36a0` | `—` | `0x7f36a0` | `0x731cf8` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 9 |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca90` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53caa0` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9a4b` | FUN_004a9a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590cf1` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbad1` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73208a` | FUN_00732060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588873` | FUN_00588850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ff52` | FUN_0058ff10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff8d6` | FUN_006ff8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7189d1` | FUN_007189b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7189fb` | FUN_007189b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | — | FUN_00731cd0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 3 | 0 |
