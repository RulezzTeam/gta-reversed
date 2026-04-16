# Function: `FUN_00507df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507df0` |
| **Signature** | `undefined FUN_00507df0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x507df0\n0x507dfc"]
    BB1["Block 1\n0x507e08\n0x507e08"]
    BB2["Block 2\n0x507dfe\n0x507e03"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507df0 | 0x507dfc | 0 | 2 |
| 1 | 0x507e08 | 0x507e08 | 1 | 0 |
| 2 | 0x507dfe | 0x507e03 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dbec0, 8) |
| call_arg | callee: (ram, 0x4eb550, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507df0["FUN_00507df0"]
    FUN_004f5b20_caller["FUN_004f5b20"]
    FUN_004f5b20_caller --> FUN_00507df0
    FUN_004dbec0_callee["FUN_004dbec0"]
    FUN_00507df0 -->|"call"| FUN_004dbec0_callee
    thunk_FUN_004eb557_callee["thunk_FUN_004eb557"]
    FUN_00507df0 -->|"call"| thunk_FUN_004eb557_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f5b20` | `—` | `0x4f5b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dbec0` | `—` | `0x4dbec0` | `0x507df5` | No | No |  |
| `thunk_FUN_004eb557` | `—` | `0x4eb550` | `0x507e03` | No | Yes | FUN_004eb557 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f5b55` | FUN_004f5b20 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8ae554` | — | FUN_00507df0 | — | DATA | Yes | Yes |
