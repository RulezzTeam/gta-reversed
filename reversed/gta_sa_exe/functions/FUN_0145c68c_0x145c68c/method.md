# Function: `FUN_0145c68c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c68c` |
| **Signature** | `undefined FUN_0145c68c(void)` |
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
    BB0["Block 0\n0x145c68c\n0x145c6ad"]
    BB1["Block 1\n0x145c6b3\n0x145c6b3"]
    BB2["Block 2\n0x145c6af\n0x145c6b1"]
    BB3["Block 3\n0x145c6b5\n0x145c6b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c68c | 0x145c6ad | 0 | 2 |
| 1 | 0x145c6b3 | 0x145c6b3 | 1 | 1 |
| 2 | 0x145c6af | 0x145c6b1 | 1 | 1 |
| 3 | 0x145c6b5 | 0x145c6b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x46d90462, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c68c["FUN_0145c68c"]
    FUN_0145bf8c_caller["FUN_0145bf8c"]
    FUN_0145bf8c_caller --> FUN_0145c68c
    None_callee[""]
    FUN_0145c68c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145bf8c` | `—` | `0x145bf8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x46d90462, 4)` | `—` | `(const, 0x46d90462, 4)` | `0x145c6a0` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145bfa6` | FUN_0145bf8c | — | UNCONDITIONAL_CALL | Yes | Yes |
