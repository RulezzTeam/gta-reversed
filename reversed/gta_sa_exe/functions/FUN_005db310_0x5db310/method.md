# Function: `FUN_005db310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db310` |
| **Signature** | `undefined FUN_005db310(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5db310\n0x5db399"]
    BB1["Block 1\n0x5db39b\n0x5db39b"]
    BB2["Block 2\n0x5db39d\n0x5db3a2"]
    BB3["Block 3\n0x5db3a4\n0x5db3a4"]
    BB4["Block 4\n0x5db3a8\n0x5db3ab"]
    BB5["Block 5\n0x5db3ad\n0x5db3ad"]
    BB6["Block 6\n0x5db3af\n0x5db3c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db310 | 0x5db399 | 0 | 2 |
| 1 | 0x5db39b | 0x5db39b | 1 | 1 |
| 2 | 0x5db39d | 0x5db3a2 | 2 | 2 |
| 3 | 0x5db3a4 | 0x5db3a4 | 1 | 1 |
| 4 | 0x5db3a8 | 0x5db3ab | 2 | 2 |
| 5 | 0x5db3ad | 0x5db3ad | 1 | 1 |
| 6 | 0x5db3af | 0x5db3c8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `sVar1` | local | 3 |
| `uStack_10` | local | 1 |
| `uVar2` | local | 3 |
| `uVar3` | local | 3 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x560330, 8) |
| call_arg | callee: (ram, 0x560340, 8) |
| call_arg | callee: (ram, 0x560350, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005db310["FUN_005db310"]
    FUN_005dcf30_caller["FUN_005dcf30"]
    FUN_005dcf30_caller --> FUN_005db310
    FUN_005dcfa0_caller["FUN_005dcfa0"]
    FUN_005dcfa0_caller --> FUN_005db310
    FUN_00560330_callee["FUN_00560330"]
    FUN_005db310 -->|"call"| FUN_00560330_callee
    FUN_00560340_callee["FUN_00560340"]
    FUN_005db310 -->|"call"| FUN_00560340_callee
    FUN_00560350_callee["FUN_00560350"]
    FUN_005db310 -->|"call"| FUN_00560350_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005db310 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005db310 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005db310 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dcf30` | `—` | `0x5dcf30` |
| `FUN_005dcfa0` | `—` | `0x5dcfa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00560330` | `—` | `0x560330` | `0x5db314` | No | No |  |
| `FUN_00560340` | `—` | `0x560340` | `0x5db31d` | No | No |  |
| `FUN_00560350` | `—` | `0x560350` | `0x5db326` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5db355` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5db36b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5db385` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dcf53` | FUN_005dcf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcfc4` | FUN_005dcfa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
