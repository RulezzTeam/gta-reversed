# Function: `FUN_00531e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531e20` |
| **Signature** | `undefined FUN_00531e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x531e20\n0x531e31"]
    BB1["Block 1\n0x531e38\n0x531e3a"]
    BB2["Block 2\n0x531e3c\n0x531e3e"]
    BB3["Block 3\n0x531e40\n0x531e43"]
    BB4["Block 4\n0x531e75\n0x531e7e"]
    BB5["Block 5\n0x531e45\n0x531e48"]
    BB6["Block 6\n0x531e5f\n0x531e67"]
    BB7["Block 7\n0x531e4a\n0x531e4d"]
    BB8["Block 8\n0x531e6a\n0x531e72"]
    BB9["Block 9\n0x531e4f\n0x531e56"]
    BB10["Block 10\n0x531e58\n0x531e5c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531e20 | 0x531e31 | 0 | 1 |
| 1 | 0x531e38 | 0x531e3a | 2 | 2 |
| 2 | 0x531e3c | 0x531e3e | 1 | 2 |
| 3 | 0x531e40 | 0x531e43 | 1 | 2 |
| 4 | 0x531e75 | 0x531e7e | 2 | 0 |
| 5 | 0x531e45 | 0x531e48 | 1 | 2 |
| 6 | 0x531e5f | 0x531e67 | 1 | 0 |
| 7 | 0x531e4a | 0x531e4d | 1 | 2 |
| 8 | 0x531e6a | 0x531e72 | 1 | 0 |
| 9 | 0x531e4f | 0x531e56 | 2 | 2 |
| 10 | 0x531e58 | 0x531e5c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x52f390, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x52f450, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x52fe10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00531e20["FUN_00531e20"]
    FUN_0057d8d0_caller["FUN_0057d8d0"]
    FUN_0057d8d0_caller --> FUN_00531e20
    FUN_0057e6e0_caller["FUN_0057e6e0"]
    FUN_0057e6e0_caller --> FUN_00531e20
    FUN_0052f390_callee["FUN_0052f390"]
    FUN_00531e20 -->|"call"| FUN_0052f390_callee
    FUN_0052f450_callee["FUN_0052f450"]
    FUN_00531e20 -->|"call"| FUN_0052f450_callee
    FUN_0052fe10_callee["FUN_0052fe10"]
    FUN_00531e20 -->|"call"| FUN_0052fe10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057d8d0` | `—` | `0x57d8d0` |
| `FUN_0057e6e0` | `—` | `0x57e6e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052f390` | `—` | `0x52f390` | `0x531e60` | No | No |  |
| `FUN_0052f450` | `—` | `0x52f450` | `0x531e6b` | No | No |  |
| `FUN_0052fe10` | `—` | `0x52fe10` | `0x531e77` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57eb82` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d977` | FUN_0057d8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
