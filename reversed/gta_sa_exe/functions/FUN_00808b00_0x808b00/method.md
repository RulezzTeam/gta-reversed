# Function: `FUN_00808b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808b00` |
| **Signature** | `undefined FUN_00808b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x808b00\n0x808b0d"]
    BB1["Block 1\n0x808b0d\n0x808b0d"]
    BB2["Block 2\n0x808b14\n0x808b19"]
    BB3["Block 3\n0x808b1b\n0x808b2a"]
    BB4["Block 4\n0x808b2c\n0x808b2c"]
    BB5["Block 5\n0x808b30\n0x808b35"]
    BB6["Block 6\n0x808b38\n0x808b3c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808b00 | 0x808b0d | 0 | 1 |
| 1 | 0x808b0d | 0x808b0d | 2 | 2 |
| 2 | 0x808b14 | 0x808b19 | 1 | 2 |
| 3 | 0x808b1b | 0x808b2a | 1 | 2 |
| 4 | 0x808b2c | 0x808b2c | 1 | 1 |
| 5 | 0x808b30 | 0x808b35 | 3 | 1 |
| 6 | 0x808b38 | 0x808b3c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00808b00["FUN_00808b00"]
    FUN_00807750_caller["FUN_00807750"]
    FUN_00807750_caller --> FUN_00808b00
    FUN_008045e0_caller["FUN_008045e0"]
    FUN_008045e0_caller --> FUN_00808b00
    FUN_00751e30_caller["FUN_00751e30"]
    FUN_00751e30_caller --> FUN_00808b00
    FUN_0074e010_caller["FUN_0074e010"]
    FUN_0074e010_caller --> FUN_00808b00
    FUN_0074e050_caller["FUN_0074e050"]
    FUN_0074e050_caller --> FUN_00808b00
    FUN_008045a0_caller["FUN_008045a0"]
    FUN_008045a0_caller --> FUN_00808b00
    None_callee[""]
    FUN_00808b00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00807750` | `—` | `0x807750` |
| `FUN_008045e0` | `—` | `0x8045e0` |
| `FUN_00751e30` | `—` | `0x751e30` |
| `FUN_0074e010` | `—` | `0x74e010` |
| `FUN_0074e050` | `—` | `0x74e050` |
| `FUN_008045a0` | `—` | `0x8045a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x808b23` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74e035` | FUN_0074e010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8045c7` | FUN_008045a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804609` | FUN_008045e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751e3f` | FUN_00751e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e078` | FUN_0074e050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80777b` | FUN_00807750 | — | UNCONDITIONAL_CALL | Yes | Yes |
