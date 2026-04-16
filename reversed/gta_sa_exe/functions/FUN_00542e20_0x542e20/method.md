# Function: `FUN_00542e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542e20` |
| **Signature** | `undefined FUN_00542e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x542e20\n0x542e2c"]
    BB1["Block 1\n0x542e3e\n0x542f47"]
    BB2["Block 2\n0x542f4d\n0x542fcf"]
    BB3["Block 3\n0x542fd2\n0x542fd6"]
    BB4["Block 4\n0x542e2e\n0x542e3d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542e20 | 0x542e2c | 0 | 2 |
| 1 | 0x542e3e | 0x542f47 | 1 | 2 |
| 2 | 0x542f4d | 0x542fcf | 1 | 1 |
| 3 | 0x542fd2 | 0x542fd6 | 2 | 0 |
| 4 | 0x542e2e | 0x542e3d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_1c` | local | 3 |
| `fStack_20` | local | 3 |
| `fStack_24` | local | 3 |
| `fStack_28` | local | 6 |
| `fStack_2c` | local | 6 |
| `fStack_30` | local | 6 |
| `fStack_34` | local | 7 |
| `fStack_38` | local | 7 |
| `fStack_3c` | local | 7 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar3` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00542e20["FUN_00542e20"]
    FUN_006a29c0_caller["FUN_006a29c0"]
    FUN_006a29c0_caller --> FUN_00542e20
    FUN_00547b80_caller["FUN_00547b80"]
    FUN_00547b80_caller --> FUN_00542e20
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_00542e20
    FUN_006b6620_caller["FUN_006b6620"]
    FUN_006b6620_caller --> FUN_00542e20
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00542e20 -->|"call"| FUN_0059c730_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00542e20 -->|"call"| FUN_0059c730_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00542e20 -->|"call"| FUN_0059c730_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00542e20 -->|"call"| FUN_0059c790_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00542e20 -->|"call"| FUN_0059c730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a29c0` | `—` | `0x6a29c0` |
| `FUN_00547b80` | `—` | `0x547b80` |
| `FUN_005684a0` | `—` | `0x5684a0` |
| `FUN_006b6620` | `—` | `0x6b6620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c730` | `—` | `0x59c730` | `0x542e73` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x542eae` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x542eff` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x542f7f` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x542f8f` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x547d9b` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547ee2` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5480b5` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548216` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54824d` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2a3e` | FUN_006a29c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2a70` | FUN_006a29c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b669e` | FUN_006b6620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b66d0` | FUN_006b6620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568982` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
