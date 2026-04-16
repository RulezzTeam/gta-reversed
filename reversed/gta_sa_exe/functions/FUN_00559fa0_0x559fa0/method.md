# Function: `FUN_00559fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559fa0` |
| **Signature** | `undefined FUN_00559fa0(void)` |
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
    BB0["Block 0\n0x559fa0\n0x559faf"]
    BB1["Block 1\n0x55a06b\n0x55a06b"]
    BB2["Block 2\n0x559fb5\n0x559fbf"]
    BB3["Block 3\n0x559ff4\n0x55a03d"]
    BB4["Block 4\n0x559fc1\n0x559fe1"]
    BB5["Block 5\n0x559fe3\n0x559fe5"]
    BB6["Block 6\n0x559feb\n0x559ff2"]
    BB7["Block 7\n0x55a03e\n0x55a042"]
    BB8["Block 8\n0x55a044\n0x55a055"]
    BB9["Block 9\n0x55a057\n0x55a063"]
    BB10["Block 10\n0x55a066\n0x55a066"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559fa0 | 0x559faf | 0 | 2 |
| 1 | 0x55a06b | 0x55a06b | 1 | 0 |
| 2 | 0x559fb5 | 0x559fbf | 1 | 2 |
| 3 | 0x559ff4 | 0x55a03d | 1 | 1 |
| 4 | 0x559fc1 | 0x559fe1 | 1 | 2 |
| 5 | 0x559fe3 | 0x559fe5 | 1 | 1 |
| 6 | 0x559feb | 0x559ff2 | 2 | 1 |
| 7 | 0x55a03e | 0x55a042 | 2 | 2 |
| 8 | 0x55a044 | 0x55a055 | 1 | 2 |
| 9 | 0x55a057 | 0x55a063 | 1 | 1 |
| 10 | 0x55a066 | 0x55a066 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `sVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100000c8, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100000cc, 4) |
| call_arg | callee: (ram, 0x559fa0, 8) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00559fa0["FUN_00559fa0"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_00559fa0
    FUN_00559fa0_caller["FUN_00559fa0"]
    FUN_00559fa0_caller --> FUN_00559fa0
    FUN_0043dcd0_caller["FUN_0043dcd0"]
    FUN_0043dcd0_caller --> FUN_00559fa0
    FUN_0055d090_caller["FUN_0055d090"]
    FUN_0055d090_caller --> FUN_00559fa0
    FUN_0056e610_caller["FUN_0056e610"]
    FUN_0056e610_caller --> FUN_00559fa0
    FUN_0043d210_caller["FUN_0043d210"]
    FUN_0043d210_caller --> FUN_00559fa0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00559fa0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00559fa0 -->|"call"| FUN_00821b40_callee
    FUN_00559fa0_callee["FUN_00559fa0"]
    FUN_00559fa0 -->|"call"| FUN_00559fa0_callee
    FUN_00559760_callee["FUN_00559760"]
    FUN_00559fa0 -->|"call"| FUN_00559760_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |
| `FUN_00559fa0` | `—` | `0x559fa0` |
| `FUN_0043dcd0` | `—` | `0x43dcd0` |
| `FUN_0055d090` | `—` | `0x55d090` |
| `FUN_0056e610` | `—` | `0x56e610` |
| `FUN_0043d210` | `—` | `0x43d210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x559ffc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55a031` | No | No |  |
| `FUN_00559fa0` | `—` | `0x559fa0` | `0x55a05e` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55a066` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43d253` | FUN_0043d210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a05e` | FUN_00559fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dd30` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d0b5` | FUN_0055d090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4920dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49211e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446c4f` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446d6d` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e774` | FUN_0056e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e7d7` | FUN_0056e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
