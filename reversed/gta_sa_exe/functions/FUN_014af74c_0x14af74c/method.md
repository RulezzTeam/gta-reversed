# Function: `FUN_014af74c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14af74c` |
| **Signature** | `undefined FUN_014af74c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x14af74c\n0x14af75d"]
    BB1["Block 1\n0x14af75f\n0x14af77d"]
    BB2["Block 2\n0x14af781\n0x14af78a"]
    BB3["Block 3\n0x14af78e\n0x14af7a7"]
    BB4["Block 4\n0x14af7a9\n0x14af7a9"]
    BB5["Block 5\n0x14af7b0\n0x14af7b7"]
    BB6["Block 6\n0x14af7b9\n0x14af7b9"]
    BB7["Block 7\n0x14af7c0\n0x14af7ca"]
    BB8["Block 8\n0x14af7cc\n0x14af7d2"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14af74c | 0x14af75d | 0 | 2 |
| 1 | 0x14af75f | 0x14af77d | 2 | 2 |
| 2 | 0x14af781 | 0x14af78a | 1 | 2 |
| 3 | 0x14af78e | 0x14af7a7 | 1 | 2 |
| 4 | 0x14af7a9 | 0x14af7a9 | 1 | 1 |
| 5 | 0x14af7b0 | 0x14af7b7 | 2 | 2 |
| 6 | 0x14af7b9 | 0x14af7b9 | 1 | 1 |
| 7 | 0x14af7c0 | 0x14af7ca | 2 | 1 |
| 8 | 0x14af7cc | 0x14af7d2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_c` | local | 5 |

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
| call_arg | callee: (const, 0xd8182444, 4) |
| call_arg | callee: (const, 0x5cd96c24, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014af74c["FUN_014af74c"]
    FUN_014af53c_caller["FUN_014af53c"]
    FUN_014af53c_caller --> FUN_014af74c
    None_callee[""]
    FUN_014af74c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af74c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014af53c` | `—` | `0x14af53c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xd8182444, 4)` | `—` | `(const, 0xd8182444, 4)` | `0x14af770` | Yes | No |  |
| `(const, 0x5cd96c24, 4)` | `—` | `(const, 0x5cd96c24, 4)` | `0x14af7c4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14af659` | FUN_014af53c | — | UNCONDITIONAL_CALL | Yes | Yes |
