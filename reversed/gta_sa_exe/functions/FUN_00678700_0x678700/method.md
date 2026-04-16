# Function: `FUN_00678700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x678700` |
| **Signature** | `undefined FUN_00678700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x678700\n0x67871e"]
    BB1["Block 1\n0x678761\n0x678761"]
    BB2["Block 2\n0x678768\n0x678772"]
    BB3["Block 3\n0x678739\n0x67874a"]
    BB4["Block 4\n0x67874d\n0x67875e"]
    BB5["Block 5\n0x678725\n0x678736"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x678700 | 0x67871e | 0 | 5 |
| 1 | 0x678761 | 0x678761 | 1 | 1 |
| 2 | 0x678768 | 0x678772 | 2 | 0 |
| 3 | 0x678739 | 0x67874a | 1 | 0 |
| 4 | 0x67874d | 0x67875e | 1 | 0 |
| 5 | 0x678725 | 0x678736 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00678700["FUN_00678700"]
    FUN_004b8ce0_caller["FUN_004b8ce0"]
    FUN_004b8ce0_caller --> FUN_00678700
    FUN_004bae30_caller["FUN_004bae30"]
    FUN_004bae30_caller --> FUN_00678700
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_00678700
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00678700 -->|"call"| FUN_0061a3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b8ce0` | `—` | `0x4b8ce0` |
| `FUN_004bae30` | `—` | `0x4bae30` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x678703` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4be40b` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9105` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bae97` | FUN_004bae30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fcdd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
