# Function: `FUN_00572368`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572368` |
| **Signature** | `undefined FUN_00572368(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x572368\n0x572393"]
    BB1["Block 1\n0x572395\n0x5723a0"]
    BB2["Block 2\n0x5723a4\n0x5723aa"]
    BB3["Block 3\n0x5723ac\n0x5723b1"]
    BB4["Block 4\n0x5723b3\n0x5723c6"]
    BB5["Block 5\n0x5723c8\n0x5723df"]
    BB6["Block 6\n0x5723e1\n0x5723e3"]
    BB7["Block 7\n0x5723e5\n0x5723f1"]
    BB8["Block 8\n0x5723f5\n0x5723fa"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572368 | 0x572393 | 0 | 2 |
| 1 | 0x572395 | 0x5723a0 | 1 | 1 |
| 2 | 0x5723a4 | 0x5723aa | 2 | 2 |
| 3 | 0x5723ac | 0x5723b1 | 1 | 2 |
| 4 | 0x5723b3 | 0x5723c6 | 2 | 2 |
| 5 | 0x5723c8 | 0x5723df | 1 | 2 |
| 6 | 0x5723e1 | 0x5723e3 | 1 | 1 |
| 7 | 0x5723e5 | 0x5723f1 | 4 | 2 |
| 8 | 0x5723f5 | 0x5723fa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `psVar4` | local | 8 |
| `psVar6` | local | 3 |
| `uVar2` | local | 3 |
| `uVar3` | local | 1 |
| `uVar5` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x572270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00572368["FUN_00572368"]
    FUN_00403c3c_caller["FUN_00403c3c"]
    FUN_00403c3c_caller --> FUN_00572368
    FUN_00572270_callee["FUN_00572270"]
    FUN_00572368 -->|"call"| FUN_00572270_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403c3c` | `—` | `0x403c3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00572270` | `—` | `0x572270` | `0x5723bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403c43` | FUN_00403c3c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba37aa` | — | FUN_00572368 | — | READ | Yes | Yes |
