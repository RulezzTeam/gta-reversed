# Function: `FUN_004a9360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9360` |
| **Signature** | `undefined FUN_004a9360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9360\n0x4a9380"]
    BB1["Block 1\n0x4a9380\n0x4a9380"]
    BB2["Block 2\n0x4a9382\n0x4a9385"]
    BB3["Block 3\n0x4a93a3\n0x4a93ab"]
    BB4["Block 4\n0x4a9387\n0x4a938c"]
    BB5["Block 5\n0x4a938e\n0x4a93ab"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9360 | 0x4a9380 | 0 | 1 |
| 1 | 0x4a9380 | 0x4a9380 | 2 | 2 |
| 2 | 0x4a9382 | 0x4a9385 | 1 | 2 |
| 3 | 0x4a93a3 | 0x4a93ab | 1 | 0 |
| 4 | 0x4a9387 | 0x4a938c | 1 | 1 |
| 5 | 0x4a938e | 0x4a93ab | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9360["FUN_004a9360"]
    FUN_004a9be0_caller["FUN_004a9be0"]
    FUN_004a9be0_caller --> FUN_004a9360
    FUN_005b5360_caller["FUN_005b5360"]
    FUN_005b5360_caller --> FUN_004a9360
    FUN_004a9bb0_caller["FUN_004a9bb0"]
    FUN_004a9bb0_caller --> FUN_004a9360
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004a9360 -->|"call"| FUN_0053cf30_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_004a9360 -->|"call"| FUN_00821bb5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a9be0` | `—` | `0x4a9be0` |
| `FUN_005b5360` | `—` | `0x5b5360` |
| `FUN_004a9bb0` | `—` | `0x4a9bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4a9372` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x4a9399` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9bf9` | FUN_004a9be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b552e` | FUN_005b5360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9bc9` | FUN_004a9bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
