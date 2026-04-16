# Function: `FUN_007272b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7272b0` |
| **Signature** | `undefined FUN_007272b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7272b0\n0x7272b9"]
    BB1["Block 1\n0x7272bb\n0x7272c1"]
    BB2["Block 2\n0x7272c3\n0x7272cd"]
    BB3["Block 3\n0x7272cf\n0x7272d0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7272b0 | 0x7272b9 | 0 | 2 |
| 1 | 0x7272bb | 0x7272c1 | 1 | 2 |
| 2 | 0x7272c3 | 0x7272cd | 1 | 1 |
| 3 | 0x7272cf | 0x7272d0 | 3 | 0 |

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
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007272b0["FUN_007272b0"]
    FUN_00572ec0_caller["FUN_00572ec0"]
    FUN_00572ec0_caller --> FUN_007272b0
    FUN_005730a0_caller["FUN_005730a0"]
    FUN_005730a0_caller --> FUN_007272b0
    FUN_005ba850_caller["FUN_005ba850"]
    FUN_005ba850_caller --> FUN_007272b0
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_007272b0
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_007272b0 -->|"call"| FUN_007f3ac0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00572ec0` | `—` | `0x572ec0` |
| `FUN_005730a0` | `—` | `0x5730a0` |
| `FUN_005ba850` | `—` | `0x5ba850` |
| `FUN_005ba690` | `—` | `0x5ba690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x7272c5` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57316a` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573229` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572f49` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572fdd` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573069` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba899` | FUN_005ba850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba6cc` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba6e0` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba7fc` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba810` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba824` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba838` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
