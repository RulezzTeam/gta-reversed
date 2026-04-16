# Function: `FUN_00608260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608260` |
| **Signature** | `undefined FUN_00608260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x608260\n0x608289"]
    BB1["Block 1\n0x60828b\n0x608294"]
    BB2["Block 2\n0x608299\n0x6082db"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608260 | 0x608289 | 0 | 2 |
| 1 | 0x60828b | 0x608294 | 1 | 1 |
| 2 | 0x608299 | 0x6082db | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d050, 8) |
| call_arg | callee: (ram, 0x5ffe60, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5ffa20, 8) |
| call_arg | callee: (ram, 0x607e30, 8) |
| call_arg | callee: (ram, 0x4c3f10, 8) |
| call_arg | callee: (ram, 0x681c10, 8) |
| call_arg | callee: (ram, 0x61a2e0, 8) |
| call_arg | callee: (ram, 0x61a1d0, 8) |
| call_arg | callee: (ram, 0x6020d0, 8) |
| call_arg | callee: (ram, 0x53d070, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00608260["FUN_00608260"]
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_00608260
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_00608260
    FUN_00614210_caller["FUN_00614210"]
    FUN_00614210_caller --> FUN_00608260
    FUN_0053d050_callee["FUN_0053d050"]
    FUN_00608260 -->|"call"| FUN_0053d050_callee
    FUN_005ffe60_callee["FUN_005ffe60"]
    FUN_00608260 -->|"call"| FUN_005ffe60_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00608260 -->|"call"| FUN_005e0170_callee
    FUN_005ffa20_callee["FUN_005ffa20"]
    FUN_00608260 -->|"call"| FUN_005ffa20_callee
    FUN_00607e30_callee["FUN_00607e30"]
    FUN_00608260 -->|"call"| FUN_00607e30_callee
    FUN_004c3f10_callee["FUN_004c3f10"]
    FUN_00608260 -->|"call"| FUN_004c3f10_callee
    FUN_00681c10_callee["FUN_00681c10"]
    FUN_00608260 -->|"call"| FUN_00681c10_callee
    FUN_0061a2e0_callee["FUN_0061a2e0"]
    FUN_00608260 -->|"call"| FUN_0061a2e0_callee
    FUN_0061a1d0_callee["FUN_0061a1d0"]
    FUN_00608260 -->|"call"| FUN_0061a1d0_callee
    FUN_006020d0_callee["FUN_006020d0"]
    FUN_00608260 -->|"call"| FUN_006020d0_callee
    FUN_0053d070_callee["FUN_0053d070"]
    FUN_00608260 -->|"call"| FUN_0053d070_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_00614210` | `—` | `0x614210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053d050` | `—` | `0x53d050` | `0x60826b` | No | No |  |
| `FUN_005ffe60` | `—` | `0x5ffe60` | `0x608279` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x608282` | No | No |  |
| `FUN_005ffa20` | `—` | `0x5ffa20` | `0x608294` | No | No |  |
| `FUN_00607e30` | `—` | `0x607e30` | `0x6082a2` | No | No |  |
| `FUN_004c3f10` | `—` | `0x4c3f10` | `0x6082aa` | No | No |  |
| `FUN_00681c10` | `—` | `0x681c10` | `0x6082b2` | No | No |  |
| `FUN_0061a2e0` | `—` | `0x61a2e0` | `0x6082ba` | No | No |  |
| `FUN_0061a1d0` | `—` | `0x61a1d0` | `0x6082c1` | No | No |  |
| `FUN_006020d0` | `—` | `0x6020d0` | `0x6082c8` | No | No |  |
| `FUN_0053d070` | `—` | `0x53d070` | `0x6082d4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x613998` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6143ac` | FUN_00614210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e92dd` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
