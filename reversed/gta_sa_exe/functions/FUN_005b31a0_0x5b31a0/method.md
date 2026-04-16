# Function: `FUN_005b31a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b31a0` |
| **Signature** | `undefined FUN_005b31a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5b31a0\n0x5b31d8"]
    BB1["Block 1\n0x5b31f5\n0x5b31f5"]
    BB2["Block 2\n0x5b31da\n0x5b31dd"]
    BB3["Block 3\n0x5b31e2\n0x5b31f1"]
    BB4["Block 4\n0x5b31f7\n0x5b320b"]
    BB5["Block 5\n0x5b320d\n0x5b3210"]
    BB6["Block 6\n0x5b3215\n0x5b3224"]
    BB7["Block 7\n0x5b3226\n0x5b322d"]
    BB8["Block 8\n0x5b322e\n0x5b3237"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b31a0 | 0x5b31d8 | 0 | 2 |
| 1 | 0x5b31f5 | 0x5b31f5 | 1 | 1 |
| 2 | 0x5b31da | 0x5b31dd | 1 | 1 |
| 3 | 0x5b31e2 | 0x5b31f1 | 2 | 2 |
| 4 | 0x5b31f7 | 0x5b320b | 2 | 2 |
| 5 | 0x5b320d | 0x5b3210 | 1 | 1 |
| 6 | 0x5b3215 | 0x5b3224 | 2 | 2 |
| 7 | 0x5b3226 | 0x5b322d | 1 | 0 |
| 8 | 0x5b322e | 0x5b3237 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `puVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821195, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b31a0["FUN_005b31a0"]
    FUN_0053bc80_caller["FUN_0053bc80"]
    FUN_0053bc80_caller --> FUN_005b31a0
    operator_new_callee["operator_new"]
    FUN_005b31a0 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_005b31a0 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_005b31a0 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bc80` | `—` | `0x53bc80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x821195` | `0x5b31b5` | No | Yes | operator_new |
| `operator_new` | `—` | `0x821195` | `0x5b31c4` | No | Yes | operator_new |
| `operator_new` | `—` | `0x821195` | `0x5b3201` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bc8b` | FUN_0053bc80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb744a4` | — | FUN_005b31a0 | — | READ | Yes | Yes |
