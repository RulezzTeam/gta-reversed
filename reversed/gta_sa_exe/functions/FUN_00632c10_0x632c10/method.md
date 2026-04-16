# Function: `FUN_00632c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x632c10` |
| **Signature** | `undefined FUN_00632c10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x632c10\n0x632c1d"]
    BB1["Block 1\n0x632c20\n0x632c24"]
    BB2["Block 2\n0x632c26\n0x632c2a"]
    BB3["Block 3\n0x632c2c\n0x632c36"]
    BB4["Block 4\n0x632c38\n0x632c50"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x632c10 | 0x632c1d | 0 | 1 |
| 1 | 0x632c20 | 0x632c24 | 2 | 2 |
| 2 | 0x632c26 | 0x632c2a | 1 | 1 |
| 3 | 0x632c2c | 0x632c36 | 2 | 2 |
| 4 | 0x632c38 | 0x632c50 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00632c10["FUN_00632c10"]
    FUN_006389f0_caller["FUN_006389f0"]
    FUN_006389f0_caller --> FUN_00632c10
    FUN_006396c0_caller["FUN_006396c0"]
    FUN_006396c0_caller --> FUN_00632c10
    FUN_00632dd0_caller["FUN_00632dd0"]
    FUN_00632dd0_caller --> FUN_00632c10
    FUN_00632d90_caller["FUN_00632d90"]
    FUN_00632d90_caller --> FUN_00632c10
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_00632c10
    None_callee[""]
    FUN_00632c10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006389f0` | `—` | `0x6389f0` |
| `FUN_006396c0` | `—` | `0x6396c0` |
| `FUN_00632dd0` | `—` | `0x632dd0` |
| `FUN_00632d90` | `—` | `0x632d90` |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x632c2a` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x638a1b` | FUN_006389f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632db9` | FUN_00632d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632de9` | FUN_00632dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639708` | FUN_006396c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63978c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4918ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491a8a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468c15` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463623` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
