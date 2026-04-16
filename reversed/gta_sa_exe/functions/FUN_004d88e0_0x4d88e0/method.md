# Function: `FUN_004d88e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d88e0` |
| **Signature** | `undefined FUN_004d88e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4d88e0\n0x4d88e8"]
    BB1["Block 1\n0x4d88ea\n0x4d88fa"]
    BB2["Block 2\n0x4d88fc\n0x4d890a"]
    BB3["Block 3\n0x4d890c\n0x4d890e"]
    BB4["Block 4\n0x4d8911\n0x4d8911"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d88e0 | 0x4d88e8 | 0 | 2 |
| 1 | 0x4d88ea | 0x4d88fa | 1 | 2 |
| 2 | 0x4d88fc | 0x4d890a | 1 | 2 |
| 3 | 0x4d890c | 0x4d890e | 1 | 1 |
| 4 | 0x4d8911 | 0x4d8911 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |
| parameter | param_2 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d88e0["FUN_004d88e0"]
    FUN_004f0000_caller["FUN_004f0000"]
    FUN_004f0000_caller --> FUN_004d88e0
    FUN_004dbfb0_caller["FUN_004dbfb0"]
    FUN_004dbfb0_caller --> FUN_004d88e0
    FUN_004d76c0_caller["FUN_004d76c0"]
    FUN_004d76c0_caller --> FUN_004d88e0
    None_callee[""]
    FUN_004d88e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0000` | `—` | `0x4f0000` |
| `FUN_004dbfb0` | `—` | `0x4dbfb0` |
| `FUN_004d76c0` | `—` | `0x4d76c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d890e` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f01c7` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0608` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7812` | FUN_004d76c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc055` | FUN_004dbfb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
