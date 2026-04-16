# Function: `FUN_00801fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x801fd0` |
| **Signature** | `undefined FUN_00801fd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x801fd0\n0x80200a"]
    BB1["Block 1\n0x802012\n0x802034"]
    BB2["Block 2\n0x802058\n0x802096"]
    BB3["Block 3\n0x802036\n0x802057"]
    BB4["Block 4\n0x80200c\n0x802011"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x801fd0 | 0x80200a | 0 | 2 |
| 1 | 0x802012 | 0x802034 | 1 | 2 |
| 2 | 0x802058 | 0x802096 | 1 | 0 |
| 3 | 0x802036 | 0x802057 | 1 | 0 |
| 4 | 0x80200c | 0x802011 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8019b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00801fd0["FUN_00801fd0"]
    FUN_007f3170_caller["FUN_007f3170"]
    FUN_007f3170_caller --> FUN_00801fd0
    FUN_008019b0_callee["FUN_008019b0"]
    FUN_00801fd0 -->|"call"| FUN_008019b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f3170` | `—` | `0x7f3170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008019b0` | `—` | `0x8019b0` | `0x801ffb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f31f4` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |
