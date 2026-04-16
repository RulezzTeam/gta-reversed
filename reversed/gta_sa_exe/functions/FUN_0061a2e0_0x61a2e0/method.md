# Function: `FUN_0061a2e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a2e0` |
| **Signature** | `undefined FUN_0061a2e0(void)` |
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
    BB0["Block 0\n0x61a2e0\n0x61a2e7"]
    BB1["Block 1\n0x61a2e9\n0x61a2f8"]
    BB2["Block 2\n0x61a318\n0x61a31a"]
    BB3["Block 3\n0x61a31f\n0x61a31f"]
    BB4["Block 4\n0x61a2fa\n0x61a2fc"]
    BB5["Block 5\n0x61a300\n0x61a310"]
    BB6["Block 6\n0x61a312\n0x61a317"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a2e0 | 0x61a2e7 | 0 | 2 |
| 1 | 0x61a2e9 | 0x61a2f8 | 1 | 2 |
| 2 | 0x61a318 | 0x61a31a | 1 | 1 |
| 3 | 0x61a31f | 0x61a31f | 2 | 0 |
| 4 | 0x61a2fa | 0x61a2fc | 1 | 1 |
| 5 | 0x61a300 | 0x61a310 | 2 | 2 |
| 6 | 0x61a312 | 0x61a317 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061a2e0["FUN_0061a2e0"]
    FUN_00607300_caller["FUN_00607300"]
    FUN_00607300_caller --> FUN_0061a2e0
    FUN_00608260_caller["FUN_00608260"]
    FUN_00608260_caller --> FUN_0061a2e0
    operator_new_callee["operator_new"]
    FUN_0061a2e0 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607300` | `—` | `0x607300` |
| `FUN_00608260` | `—` | `0x608260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x61a2ee` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607328` | FUN_00607300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6082ba` | FUN_00608260 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc17084` | — | FUN_0061a2e0 | — | READ | Yes | Yes |
