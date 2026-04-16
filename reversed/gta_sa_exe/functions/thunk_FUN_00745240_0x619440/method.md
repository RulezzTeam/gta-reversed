# Function: `thunk_FUN_00745240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619440` |
| **Signature** | `undefined thunk_FUN_00745240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00745240` @ `0x745240` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x619440\n0x745247"]
    BB1["Block 1\n0x745249\n0x745250"]
    BB2["Block 2\n0x745256\n0x745256"]
    BB3["Block 3\n0x745252\n0x745254"]
    BB4["Block 4\n0x745258\n0x74526d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x619440 | 0x745247 | 0 | 2 |
| 1 | 0x745249 | 0x745250 | 1 | 2 |
| 2 | 0x745256 | 0x745256 | 2 | 1 |
| 3 | 0x745252 | 0x745254 | 1 | 1 |
| 4 | 0x745258 | 0x74526d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee370, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00745240["thunk_FUN_00745240"]
    FUN_00590570_caller["FUN_00590570"]
    FUN_00590570_caller --> thunk_FUN_00745240
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> thunk_FUN_00745240
    FUN_0053d84f_caller["FUN_0053d84f"]
    FUN_0053d84f_caller --> thunk_FUN_00745240
    FUN_00590869_caller["FUN_00590869"]
    FUN_00590869_caller --> thunk_FUN_00745240
    FUN_00590ac0_caller["FUN_00590ac0"]
    FUN_00590ac0_caller --> thunk_FUN_00745240
    FUN_00590990_caller["FUN_00590990"]
    FUN_00590990_caller --> thunk_FUN_00745240
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> thunk_FUN_00745240
    FUN_007ee370_callee["FUN_007ee370"]
    thunk_FUN_00745240 -->|"call"| FUN_007ee370_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00590570` | `—` | `0x590570` |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_0053d84f` | `—` | `0x53d84f` |
| `FUN_00590869` | `—` | `0x590869` |
| `FUN_00590ac0` | `—` | `0x590ac0` |
| `FUN_00590990` | `—` | `0x590990` |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee370` | `—` | `0x7ee370` | `0x745265` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c17054` | `0xc17054` | .data | 8 |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d85c` | FUN_0053d84f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5905cb` | FUN_00590570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590b4f` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590c23` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590c96` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5908fd` | FUN_00590869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590973` | FUN_00590869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590a12` | FUN_00590990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590aa0` | FUN_00590990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ec01` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e888` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x745240` | FUN_00745240 | thunk_FUN_00745240 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
