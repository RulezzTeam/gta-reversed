# Function: `FUN_004a9400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9400` |
| **Signature** | `undefined FUN_004a9400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9400\n0x4a9402"]
    BB1["Block 1\n0x4a9405\n0x4a9424"]
    BB2["Block 2\n0x4a9426\n0x4a9431"]
    BB3["Block 3\n0x4a9433\n0x4a9435"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9400 | 0x4a9402 | 0 | 1 |
| 1 | 0x4a9405 | 0x4a9424 | 3 | 2 |
| 2 | 0x4a9426 | 0x4a9431 | 1 | 2 |
| 3 | 0x4a9433 | 0x4a9435 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8ec0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4a9010, 8) |
| call_arg | callee: (ram, 0x4aa1b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9400["FUN_004a9400"]
    FUN_004a258e_caller["FUN_004a258e"]
    FUN_004a258e_caller --> FUN_004a9400
    FUN_004a8ec0_callee["FUN_004a8ec0"]
    FUN_004a9400 -->|"call"| FUN_004a8ec0_callee
    _rand_callee["_rand"]
    FUN_004a9400 -->|"call"| _rand_callee
    FUN_004a9010_callee["FUN_004a9010"]
    FUN_004a9400 -->|"call"| FUN_004a9010_callee
    FUN_004aa1b0_callee["FUN_004aa1b0"]
    FUN_004a9400 -->|"call"| FUN_004aa1b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a258e` | `—` | `0x4a258e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8ec0` | `—` | `0x4a8ec0` | `0x4a9407` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a940e` | No | No |  |
| `FUN_004a9010` | `—` | `0x4a9010` | `0x4a941b` | No | No |  |
| `FUN_004aa1b0` | `—` | `0x4aa1b0` | `0x4a942a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a25ab` | FUN_004a258e | — | UNCONDITIONAL_CALL | Yes | Yes |
