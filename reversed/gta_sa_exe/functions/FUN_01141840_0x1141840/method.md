# Function: `FUN_01141840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1141840` |
| **Signature** | `undefined FUN_01141840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1141840\n0x114186d"]
    BB1["Block 1\n0x1141881\n0x1141887"]
    BB2["Block 2\n0x114189b\n0x11418e1"]
    BB3["Block 3\n0x114186f\n0x1141899"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1141840 | 0x114186d | 0 | 1 |
| 1 | 0x1141881 | 0x1141887 | 2 | 2 |
| 2 | 0x114189b | 0x11418e1 | 1 | 0 |
| 3 | 0x114186f | 0x1141899 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1141800, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01141840["FUN_01141840"]
    FUN_01141790_caller["FUN_01141790"]
    FUN_01141790_caller --> FUN_01141840
    FUN_01141800_callee["FUN_01141800"]
    FUN_01141840 -->|"call"| FUN_01141800_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01141790` | `—` | `0x1141790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01141800` | `—` | `0x1141800` | `0x1141894` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11417bb` | FUN_01141790 | — | UNCONDITIONAL_CALL | Yes | Yes |
