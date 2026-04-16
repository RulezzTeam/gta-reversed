# Function: `FUN_0148999c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148999c` |
| **Signature** | `undefined FUN_0148999c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x148999c\n0x14899af"]
    BB1["Block 1\n0x14899b5\n0x14899b5"]
    BB2["Block 2\n0x14899b1\n0x14899b3"]
    BB3["Block 3\n0x14899b7\n0x14899b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148999c | 0x14899af | 0 | 2 |
| 1 | 0x14899b5 | 0x14899b5 | 1 | 1 |
| 2 | 0x14899b1 | 0x14899b3 | 1 | 1 |
| 3 | 0x14899b7 | 0x14899b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011068, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148999c["FUN_0148999c"]
    FUN_0148993c_caller["FUN_0148993c"]
    FUN_0148993c_caller --> FUN_0148999c
    None_callee[""]
    FUN_0148999c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148993c` | `—` | `0x148993c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011068, 4)` | `—` | `(ram, 0x10011068, 4)` | `0x14899a7` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1489974` | FUN_0148993c | — | UNCONDITIONAL_CALL | Yes | Yes |
