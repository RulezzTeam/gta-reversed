# Function: `FUN_005a1ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a1ee0` |
| **Signature** | `undefined FUN_005a1ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5a1ee0\n0x5a1ee6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a1ee0 | 0x5a1ee6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a1c20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a1ee0["FUN_005a1ee0"]
    FUN_006e4160_caller["FUN_006e4160"]
    FUN_006e4160_caller --> FUN_005a1ee0
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_005a1ee0
    FUN_00556070_caller["FUN_00556070"]
    FUN_00556070_caller --> FUN_005a1ee0
    FUN_00717d30_caller["FUN_00717d30"]
    FUN_00717d30_caller --> FUN_005a1ee0
    FUN_005e4390_caller["FUN_005e4390"]
    FUN_005e4390_caller --> FUN_005a1ee0
    FUN_005a32d0_caller["FUN_005a32d0"]
    FUN_005a32d0_caller --> FUN_005a1ee0
    FUN_006eaba0_caller["FUN_006eaba0"]
    FUN_006eaba0_caller --> FUN_005a1ee0
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_005a1ee0
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> FUN_005a1ee0
    FUN_005b02a0_caller["FUN_005b02a0"]
    FUN_005b02a0_caller --> FUN_005a1ee0
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_005a1ee0
    FUN_006a8588_caller["FUN_006a8588"]
    FUN_006a8588_caller --> FUN_005a1ee0
    FUN_005934e0_caller["FUN_005934e0"]
    FUN_005934e0_caller --> FUN_005a1ee0
    FUN_0061af60_caller["FUN_0061af60"]
    FUN_0061af60_caller --> FUN_005a1ee0
    FUN_00550080_caller["FUN_00550080"]
    FUN_00550080_caller --> FUN_005a1ee0
    FUN_005a1c20_callee["FUN_005a1c20"]
    FUN_005a1ee0 -->|"call"| FUN_005a1c20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e4160` | `—` | `0x6e4160` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_00556070` | `—` | `0x556070` |
| `FUN_00717d30` | `—` | `0x717d30` |
| `FUN_005e4390` | `—` | `0x5e4390` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_006eaba0` | `—` | `0x6eaba0` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_006a9680` | `—` | `0x6a9680` |
| `FUN_005b02a0` | `—` | `0x5b02a0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_005934e0` | `—` | `0x5934e0` |
| `FUN_0061af60` | `—` | `0x61af60` |
| `FUN_00550080` | `—` | `0x550080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a1c20` | `—` | `0x5a1c20` | `0x5a1ee6` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e4405` | FUN_005e4390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5500f9` | FUN_00550080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a85eb` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7383ba` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7384a5` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7384eb` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73851a` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59367b` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462115` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4628ff` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61582b` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eace2` | FUN_006eaba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b022` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b064` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b0dc` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b139` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b1d3` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b22d` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9aca` | FUN_006a9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5560de` | FUN_00556070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2302` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3366` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0312` | FUN_005b02a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e424a` | FUN_006e4160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717e1b` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717eba` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7449c` | — | FUN_005a1ee0 | — | READ | Yes | Yes |
