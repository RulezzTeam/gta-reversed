# Function: `FUN_00540390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540390` |
| **Signature** | `undefined FUN_00540390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x540390\n0x540398"]
    BB1["Block 1\n0x54039a\n0x54039f"]
    BB2["Block 2\n0x5403a1\n0x5403a6"]
    BB3["Block 3\n0x5403ad\n0x5403b3"]
    BB4["Block 4\n0x5403b5\n0x5403ba"]
    BB5["Block 5\n0x5403bc\n0x5403c1"]
    BB6["Block 6\n0x5403c8\n0x5403cd"]
    BB7["Block 7\n0x5403d4\n0x5403db"]
    BB8["Block 8\n0x5403e2\n0x5403e4"]
    BB9["Block 9\n0x5403dd\n0x5403df"]
    BB10["Block 10\n0x5403cf\n0x5403d1"]
    BB11["Block 11\n0x5403c3\n0x5403c5"]
    BB12["Block 12\n0x5403a8\n0x5403aa"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540390 | 0x540398 | 0 | 2 |
| 1 | 0x54039a | 0x54039f | 1 | 2 |
| 2 | 0x5403a1 | 0x5403a6 | 1 | 2 |
| 3 | 0x5403ad | 0x5403b3 | 2 | 2 |
| 4 | 0x5403b5 | 0x5403ba | 1 | 2 |
| 5 | 0x5403bc | 0x5403c1 | 1 | 2 |
| 6 | 0x5403c8 | 0x5403cd | 2 | 2 |
| 7 | 0x5403d4 | 0x5403db | 1 | 2 |
| 8 | 0x5403e2 | 0x5403e4 | 3 | 0 |
| 9 | 0x5403dd | 0x5403df | 1 | 0 |
| 10 | 0x5403cf | 0x5403d1 | 1 | 0 |
| 11 | 0x5403c3 | 0x5403c5 | 1 | 0 |
| 12 | 0x5403a8 | 0x5403aa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x53ef40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540390["FUN_00540390"]
    FUN_0064f240_caller["FUN_0064f240"]
    FUN_0064f240_caller --> FUN_00540390
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_00540390
    FUN_0053ef40_callee["FUN_0053ef40"]
    FUN_00540390 -->|"call"| FUN_0053ef40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064f240` | `—` | `0x64f240` |
| `FUN_006859a0` | `—` | `0x6859a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053ef40` | `—` | `0x53ef40` | `0x5403d4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64f3ff` | FUN_0064f240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685c26` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685e35` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
