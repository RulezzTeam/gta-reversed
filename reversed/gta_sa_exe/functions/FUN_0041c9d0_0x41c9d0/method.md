# Function: `FUN_0041c9d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c9d0` |
| **Signature** | `undefined FUN_0041c9d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x41c9d0\n0x41c9e2"]
    BB1["Block 1\n0x41ca0b\n0x41ca1b"]
    BB2["Block 2\n0x41c9fa\n0x41ca0a"]
    BB3["Block 3\n0x41c9e9\n0x41c9f9"]
    BB4["Block 4\n0x41ca1c\n0x41ca1e"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c9d0 | 0x41c9e2 | 0 | 4 |
| 1 | 0x41ca0b | 0x41ca1b | 1 | 0 |
| 2 | 0x41c9fa | 0x41ca0a | 1 | 0 |
| 3 | 0x41c9e9 | 0x41c9f9 | 1 | 0 |
| 4 | 0x41ca1c | 0x41ca1e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0041c9d0["FUN_0041c9d0"]
    FUN_0068c9e0_caller["FUN_0068c9e0"]
    FUN_0068c9e0_caller --> FUN_0041c9d0
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_0041c9d0
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_0041c9d0
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0041c9d0 -->|"call"| FUN_0056e230_callee
    _rand_callee["_rand"]
    FUN_0041c9d0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0041c9d0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0041c9d0 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068c9e0` | `—` | `0x68c9e0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_0041da36` | `—` | `0x41da36` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e230` | `—` | `0x56e230` | `0x41c9d2` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x41c9e9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x41c9fa` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x41ca0b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68cbeb` | FUN_0068c9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fa69` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430872` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
