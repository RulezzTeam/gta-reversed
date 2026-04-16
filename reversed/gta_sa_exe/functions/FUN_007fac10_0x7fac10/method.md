# Function: `FUN_007fac10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fac10` |
| **Signature** | `undefined FUN_007fac10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7fac10\n0x7fac1c"]
    BB1["Block 1\n0x7fac2a\n0x7fac2c"]
    BB2["Block 2\n0x7fac2e\n0x7fac34"]
    BB3["Block 3\n0x7fac36\n0x7fac38"]
    BB4["Block 4\n0x7fac39\n0x7fac4a"]
    BB5["Block 5\n0x7fac4c\n0x7fac52"]
    BB6["Block 6\n0x7fac59\n0x7fac5b"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fac10 | 0x7fac1c | 0 | 2 |
| 1 | 0x7fac2a | 0x7fac2c | 2 | 2 |
| 2 | 0x7fac2e | 0x7fac34 | 1 | 2 |
| 3 | 0x7fac36 | 0x7fac38 | 1 | 0 |
| 4 | 0x7fac39 | 0x7fac4a | 1 | 2 |
| 5 | 0x7fac4c | 0x7fac52 | 1 | 1 |
| 6 | 0x7fac59 | 0x7fac5b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007fac10["FUN_007fac10"]
    FUN_0080e020_caller["FUN_0080e020"]
    FUN_0080e020_caller --> FUN_007fac10
    FUN_007fb480_caller["FUN_007fb480"]
    FUN_007fb480_caller --> FUN_007fac10
    FUN_0080dfb0_caller["FUN_0080dfb0"]
    FUN_0080dfb0_caller --> FUN_007fac10
    FUN_004c9990_caller["FUN_004c9990"]
    FUN_004c9990_caller --> FUN_007fac10
    FUN_007fb5f0_caller["FUN_007fb5f0"]
    FUN_007fb5f0_caller --> FUN_007fac10
    None_callee[""]
    FUN_007fac10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080e020` | `—` | `0x80e020` |
| `FUN_007fb480` | `—` | `0x7fb480` |
| `FUN_0080dfb0` | `—` | `0x80dfb0` |
| `FUN_004c9990` | `—` | `0x4c9990` |
| `FUN_007fb5f0` | `—` | `0x7fb5f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fac45` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c99f3` | FUN_004c9990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb5a8` | FUN_007fb480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb5fa` | FUN_007fb5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80dfd2` | FUN_0080dfb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80dfea` | FUN_0080dfb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e002` | FUN_0080dfb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e21c` | FUN_0080e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e234` | FUN_0080e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e24c` | FUN_0080e020 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97c58` | — | FUN_007fac10 | — | READ | Yes | Yes |
