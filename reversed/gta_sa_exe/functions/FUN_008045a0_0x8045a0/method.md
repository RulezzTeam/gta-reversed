# Function: `FUN_008045a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8045a0` |
| **Signature** | `undefined FUN_008045a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x8045a0\n0x8045d5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8045a0 | 0x8045d5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a470, 8) |
| call_arg | callee: (ram, 0x80a470, 8) |
| call_arg | callee: (ram, 0x808b00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008045a0["FUN_008045a0"]
    FUN_0074e010_caller["FUN_0074e010"]
    FUN_0074e010_caller --> FUN_008045a0
    FUN_0074e050_caller["FUN_0074e050"]
    FUN_0074e050_caller --> FUN_008045a0
    FUN_0080a470_callee["FUN_0080a470"]
    FUN_008045a0 -->|"call"| FUN_0080a470_callee
    FUN_0080a470_callee["FUN_0080a470"]
    FUN_008045a0 -->|"call"| FUN_0080a470_callee
    FUN_00808b00_callee["FUN_00808b00"]
    FUN_008045a0 -->|"call"| FUN_00808b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074e010` | `—` | `0x74e010` |
| `FUN_0074e050` | `—` | `0x74e050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080a470` | `—` | `0x80a470` | `0x8045aa` | No | No |  |
| `FUN_0080a470` | `—` | `0x80a470` | `0x8045b8` | No | No |  |
| `FUN_00808b00` | `—` | `0x808b00` | `0x8045c7` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74e022` | FUN_0074e010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8119c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8119e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e065` | FUN_0074e050 | — | UNCONDITIONAL_CALL | Yes | Yes |
