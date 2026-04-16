# Function: `FUN_00678170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x678170` |
| **Signature** | `undefined FUN_00678170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x678170\n0x678195"]
    BB1["Block 1\n0x6781fc\n0x678214"]
    BB2["Block 2\n0x678216\n0x678235"]
    BB3["Block 3\n0x678197\n0x67819a"]
    BB4["Block 4\n0x6781b9\n0x6781cf"]
    BB5["Block 5\n0x6781d1\n0x6781f9"]
    BB6["Block 6\n0x6781a6\n0x6781b6"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x678170 | 0x678195 | 0 | 2 |
| 1 | 0x6781fc | 0x678214 | 1 | 2 |
| 2 | 0x678216 | 0x678235 | 1 | 0 |
| 3 | 0x678197 | 0x67819a | 1 | 2 |
| 4 | 0x6781b9 | 0x6781cf | 1 | 2 |
| 5 | 0x6781d1 | 0x6781f9 | 1 | 0 |
| 6 | 0x6781a6 | 0x6781b6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 5 |
| `puVar1` | local | 2 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000008a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00678170["FUN_00678170"]
    FUN_00678240_caller["FUN_00678240"]
    FUN_00678240_caller --> FUN_00678170
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00678170 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00678170 -->|"call"| FUN_0061a390_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00678170 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00678170 -->|"call"| FUN_0062f310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00678240` | `—` | `0x678240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6781bb` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x6781d3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6781fe` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x678220` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67826b` | FUN_00678240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67827a` | FUN_00678240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67828b` | FUN_00678240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6782a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00678170 | — | READ | Yes | Yes |
