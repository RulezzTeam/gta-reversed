# Function: `FUN_008058f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8058f0` |
| **Signature** | `undefined FUN_008058f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x8058f0\n0x805911"]
    BB1["Block 1\n0x805944\n0x805949"]
    BB2["Block 2\n0x805913\n0x805943"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8058f0 | 0x805911 | 0 | 2 |
| 1 | 0x805944 | 0x805949 | 1 | 0 |
| 2 | 0x805913 | 0x805943 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008058f0["FUN_008058f0"]
    FUN_0080fc30_caller["FUN_0080fc30"]
    FUN_0080fc30_caller --> FUN_008058f0
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_008058f0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_008058f0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080fc30` | `—` | `0x80fc30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x805928` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x805936` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80fcbf` | FUN_0080fc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80fcee` | FUN_0080fc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80fd42` | FUN_0080fc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80fd8e` | FUN_0080fc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80fda4` | FUN_0080fc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80fdc0` | FUN_0080fc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80fdda` | FUN_0080fc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80ff07` | FUN_0080fc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80ffb2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
