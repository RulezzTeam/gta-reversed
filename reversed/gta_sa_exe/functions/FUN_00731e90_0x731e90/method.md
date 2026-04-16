# Function: `FUN_00731e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731e90` |
| **Signature** | `undefined FUN_00731e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x731e90\n0x731ea2"]
    BB1["Block 1\n0x731ea8\n0x731ead"]
    BB2["Block 2\n0x731ea4\n0x731ea6"]
    BB3["Block 3\n0x731eb0\n0x731eb4"]
    BB4["Block 4\n0x731eb6\n0x731ed1"]
    BB5["Block 5\n0x731ed4\n0x731edc"]
    BB6["Block 6\n0x731ede\n0x731ee8"]
    BB7["Block 7\n0x731eee\n0x731ef3"]
    BB8["Block 8\n0x731eea\n0x731eec"]
    BB9["Block 9\n0x731ef6\n0x731eff"]
    BB10["Block 10\n0x731f01\n0x731f0c"]
    BB11["Block 11\n0x731f0f\n0x731f16"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731e90 | 0x731ea2 | 0 | 2 |
| 1 | 0x731ea8 | 0x731ead | 1 | 1 |
| 2 | 0x731ea4 | 0x731ea6 | 1 | 1 |
| 3 | 0x731eb0 | 0x731eb4 | 2 | 2 |
| 4 | 0x731eb6 | 0x731ed1 | 1 | 1 |
| 5 | 0x731ed4 | 0x731edc | 2 | 2 |
| 6 | 0x731ede | 0x731ee8 | 1 | 2 |
| 7 | 0x731eee | 0x731ef3 | 1 | 1 |
| 8 | 0x731eea | 0x731eec | 1 | 1 |
| 9 | 0x731ef6 | 0x731eff | 2 | 2 |
| 10 | 0x731f01 | 0x731f0c | 1 | 1 |
| 11 | 0x731f0f | 0x731f16 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3730, 8) |
| call_arg | callee: (ram, 0x7f36a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00731e90["FUN_00731e90"]
    FUN_004089a0_caller["FUN_004089a0"]
    FUN_004089a0_caller --> FUN_00731e90
    FUN_00465a47_caller["FUN_00465a47"]
    FUN_00465a47_caller --> FUN_00731e90
    FUN_005730a0_caller["FUN_005730a0"]
    FUN_005730a0_caller --> FUN_00731e90
    FUN_0058ff10_caller["FUN_0058ff10"]
    FUN_0058ff10_caller --> FUN_00731e90
    FUN_00590ac0_caller["FUN_00590ac0"]
    FUN_00590ac0_caller --> FUN_00731e90
    FUN_006fd720_caller["FUN_006fd720"]
    FUN_006fd720_caller --> FUN_00731e90
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> FUN_00731e90
    FUN_00574630_caller["FUN_00574630"]
    FUN_00574630_caller --> FUN_00731e90
    FUN_007f3730_callee["FUN_007f3730"]
    FUN_00731e90 -->|"call"| FUN_007f3730_callee
    FUN_007f36a0_callee["FUN_007f36a0"]
    FUN_00731e90 -->|"call"| FUN_007f36a0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00731e90 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` |
| `FUN_00465a47` | `—` | `0x465a47` |
| `FUN_005730a0` | `—` | `0x5730a0` |
| `FUN_0058ff10` | `—` | `0x58ff10` |
| `FUN_00590ac0` | `—` | `0x590ac0` |
| `FUN_006fd720` | `—` | `0x6fd720` |
| `FUN_00468d5d` | `—` | `0x468d5d` |
| `FUN_00574630` | `—` | `0x574630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3730` | `—` | `0x7f3730` | `0x731ebe` | No | No |  |
| `FUN_007f36a0` | `—` | `0x7f36a0` | `0x731ec6` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x731f07` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 9 |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408a37` | FUN_004089a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408bc4` | FUN_004089a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469261` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465a92` | FUN_00465a47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574673` | FUN_00574630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5746a0` | FUN_00574630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5746ce` | FUN_00574630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573100` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5731bf` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590ceb` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd794` | FUN_006fd720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ff4c` | FUN_0058ff10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | — | FUN_00731e90 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
