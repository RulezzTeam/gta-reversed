# Function: `FUN_014afc4c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14afc4c` |
| **Signature** | `undefined FUN_014afc4c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x14afc4c\n0x14afc53"]
    BB1["Block 1\n0x14afc55\n0x14afc5e"]
    BB2["Block 2\n0x14afc62\n0x14afc69"]
    BB3["Block 3\n0x14afc6b\n0x14afc75"]
    BB4["Block 4\n0x14afc78\n0x14afc85"]
    BB5["Block 5\n0x14afc8b\n0x14afc8c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14afc4c | 0x14afc53 | 0 | 2 |
| 1 | 0x14afc55 | 0x14afc5e | 1 | 2 |
| 2 | 0x14afc62 | 0x14afc69 | 1 | 2 |
| 3 | 0x14afc6b | 0x14afc75 | 1 | 1 |
| 4 | 0x14afc78 | 0x14afc85 | 2 | 1 |
| 5 | 0x14afc8b | 0x14afc8c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014afc4c["FUN_014afc4c"]
    FUN_014afe2c_caller["FUN_014afe2c"]
    FUN_014afe2c_caller --> FUN_014afc4c
    None_callee[""]
    FUN_014afc4c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014afe2c` | `—` | `0x14afe2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14afc75` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14afe6c` | FUN_014afe2c | — | UNCONDITIONAL_CALL | Yes | Yes |
