# Function: `FUN_00805890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x805890` |
| **Signature** | `undefined FUN_00805890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x805890\n0x8058b1"]
    BB1["Block 1\n0x8058b3\n0x8058de"]
    BB2["Block 2\n0x8058e0\n0x8058e3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x805890 | 0x8058b1 | 0 | 2 |
| 1 | 0x8058b3 | 0x8058de | 1 | 1 |
| 2 | 0x8058e0 | 0x8058e3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 3 |
| `uVar2` | local | 1 |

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

## Call Graph

```mermaid
flowchart LR
    FUN_00805890["FUN_00805890"]
    FUN_0080f970_caller["FUN_0080f970"]
    FUN_0080f970_caller --> FUN_00805890
    FUN_0080fc30_caller["FUN_0080fc30"]
    FUN_0080fc30_caller --> FUN_00805890
    FUN_0080f460_caller["FUN_0080f460"]
    FUN_0080f460_caller --> FUN_00805890
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00805890 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00805890 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080f970` | `—` | `0x80f970` |
| `FUN_0080fc30` | `—` | `0x80fc30` |
| `FUN_0080f460` | `—` | `0x80f460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x8058c8` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x8058d6` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80f464` | FUN_0080f460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f47d` | FUN_0080f460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f9b4` | FUN_0080f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80fcb6` | FUN_0080fc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
