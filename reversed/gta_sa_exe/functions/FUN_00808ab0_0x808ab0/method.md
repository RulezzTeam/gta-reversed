# Function: `FUN_00808ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808ab0` |
| **Signature** | `undefined FUN_00808ab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x808ab0\n0x808aba"]
    BB1["Block 1\n0x808aba\n0x808aba"]
    BB2["Block 2\n0x808acc\n0x808acf"]
    BB3["Block 3\n0x808ac0\n0x808ac3"]
    BB4["Block 4\n0x808ad0\n0x808ad5"]
    BB5["Block 5\n0x808ad7\n0x808af4"]
    BB6["Block 6\n0x808acc\n0x808acf"]
    BB7["Block 7\n0x808ac5\n0x808aca"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808ab0 | 0x808aba | 0 | 1 |
| 1 | 0x808aba | 0x808aba | 2 | 2 |
| 2 | 0x808acc | 0x808acf | 1 | 0 |
| 3 | 0x808ac0 | 0x808ac3 | 1 | 2 |
| 4 | 0x808ad0 | 0x808ad5 | 1 | 2 |
| 5 | 0x808ad7 | 0x808af4 | 1 | 0 |
| 6 | 0x808acc | 0x808acf | 1 | 0 |
| 7 | 0x808ac5 | 0x808aca | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00808ab0["FUN_00808ab0"]
    FUN_0074dd30_caller["FUN_0074dd30"]
    FUN_0074dd30_caller --> FUN_00808ab0
    FUN_0074b060_caller["FUN_0074b060"]
    FUN_0074b060_caller --> FUN_00808ab0
    None_callee[""]
    FUN_00808ab0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074dd30` | `—` | `0x74dd30` |
| `FUN_0074b060` | `—` | `0x74b060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x808ae8` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74b342` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74dff3` | FUN_0074dd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
