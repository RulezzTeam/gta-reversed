# Function: `FUN_00633470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x633470` |
| **Signature** | `undefined FUN_00633470(void)` |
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
    BB0["Block 0\n0x633470\n0x633492"]
    BB1["Block 1\n0x633513\n0x63352b"]
    BB2["Block 2\n0x633531\n0x63355c"]
    BB3["Block 3\n0x633494\n0x63349a"]
    BB4["Block 4\n0x6334b8\n0x6334d2"]
    BB5["Block 5\n0x6334d4\n0x633510"]
    BB6["Block 6\n0x6334a6\n0x6334b5"]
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
| 0 | 0x633470 | 0x633492 | 0 | 2 |
| 1 | 0x633513 | 0x63352b | 1 | 2 |
| 2 | 0x633531 | 0x63355c | 1 | 0 |
| 3 | 0x633494 | 0x63349a | 1 | 2 |
| 4 | 0x6334b8 | 0x6334d2 | 1 | 2 |
| 5 | 0x6334d4 | 0x633510 | 1 | 0 |
| 6 | 0x6334a6 | 0x6334b5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 8 |
| `uVar2` | local | 1 |
| `uVar3` | local | 4 |
| `uVar4` | local | 2 |
| `uVar5` | local | 2 |
| `uVar6` | local | 2 |
| `uVar7` | local | 2 |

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
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x630040, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00633470["FUN_00633470"]
    FUN_006391b0_caller["FUN_006391b0"]
    FUN_006391b0_caller --> FUN_00633470
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00633470 -->|"call"| FUN_0061a5a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00633470 -->|"call"| FUN_0056e210_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_00633470 -->|"call"| FUN_0065c430_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00633470 -->|"call"| FUN_0061a5a0_callee
    FUN_00630040_callee["FUN_00630040"]
    FUN_00633470 -->|"call"| FUN_00630040_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006391b0` | `—` | `0x6391b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6334ba` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6334f1` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x6334fc` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x633515` | No | No |  |
| `FUN_00630040` | `—` | `0x630040` | `0x633548` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6391d3` | FUN_006391b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6392cf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6391f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00633470 | — | READ | Yes | Yes |
