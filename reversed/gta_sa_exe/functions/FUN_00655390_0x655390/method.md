# Function: `FUN_00655390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x655390` |
| **Signature** | `undefined FUN_00655390(void)` |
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
    BB0["Block 0\n0x655390\n0x6553b2"]
    BB1["Block 1\n0x65542a\n0x655442"]
    BB2["Block 2\n0x655444\n0x65545c"]
    BB3["Block 3\n0x6553b4\n0x6553ba"]
    BB4["Block 4\n0x6553d8\n0x6553f2"]
    BB5["Block 5\n0x6553f4\n0x655427"]
    BB6["Block 6\n0x6553c6\n0x6553d5"]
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
| 0 | 0x655390 | 0x6553b2 | 0 | 2 |
| 1 | 0x65542a | 0x655442 | 1 | 2 |
| 2 | 0x655444 | 0x65545c | 1 | 0 |
| 3 | 0x6553b4 | 0x6553ba | 1 | 2 |
| 4 | 0x6553d8 | 0x6553f2 | 1 | 2 |
| 5 | 0x6553f4 | 0x655427 | 1 | 0 |
| 6 | 0x6553c6 | 0x6553d5 | 3 | 0 |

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
| call_arg | callee: (ram, 0x61a900, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x67a030, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00655390["FUN_00655390"]
    FUN_00657770_caller["FUN_00657770"]
    FUN_00657770_caller --> FUN_00655390
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00655390 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a900_callee["FUN_0061a900"]
    FUN_00655390 -->|"call"| FUN_0061a900_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00655390 -->|"call"| FUN_0061a5a0_callee
    FUN_0067a030_callee["FUN_0067a030"]
    FUN_00655390 -->|"call"| FUN_0067a030_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00657770` | `—` | `0x657770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6553da` | No | No |  |
| `FUN_0061a900` | `—` | `0x61a900` | `0x65540b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65542c` | No | No |  |
| `FUN_0067a030` | `—` | `0x67a030` | `0x655448` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x657793` | FUN_00657770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6577a4` | FUN_00657770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6577c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00655390 | — | READ | Yes | Yes |
