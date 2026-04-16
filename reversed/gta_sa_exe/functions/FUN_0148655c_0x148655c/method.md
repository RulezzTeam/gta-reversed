# Function: `FUN_0148655c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148655c` |
| **Signature** | `undefined FUN_0148655c(void)` |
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
    BB0["Block 0\n0x148655c\n0x148656b"]
    BB1["Block 1\n0x1486571\n0x1486579"]
    BB2["Block 2\n0x148657b\n0x1486587"]
    BB3["Block 3\n0x1486591\n0x148659e"]
    BB4["Block 4\n0x148656d\n0x148656f"]
    BB5["Block 5\n0x14865a3\n0x14865a6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148655c | 0x148656b | 0 | 2 |
| 1 | 0x1486571 | 0x1486579 | 2 | 2 |
| 2 | 0x148657b | 0x1486587 | 1 | 2 |
| 3 | 0x1486591 | 0x148659e | 1 | 1 |
| 4 | 0x148656d | 0x148656f | 1 | 1 |
| 5 | 0x14865a3 | 0x14865a6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `pcStack_8` | local | 1 |
| `pcVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1001119c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148655c["FUN_0148655c"]
    FUN_0148603c_caller["FUN_0148603c"]
    FUN_0148603c_caller --> FUN_0148655c
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> FUN_0148655c
    None_callee[""]
    FUN_0148655c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148603c` | `—` | `0x148603c` |
| `FUN_014865ac` | `—` | `0x14865ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1001119c, 4)` | `—` | `(ram, 0x1001119c, 4)` | `0x1486595` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1486138` | FUN_0148603c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14866be` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486a04` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
