# Function: `FUN_00507e10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507e10` |
| **Signature** | `undefined FUN_00507e10(void)` |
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
    BB0["Block 0\n0x507e10\n0x507e1c"]
    BB1["Block 1\n0x507e28\n0x507e28"]
    BB2["Block 2\n0x507e1e\n0x507e23"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507e10 | 0x507e1c | 0 | 2 |
| 1 | 0x507e28 | 0x507e28 | 1 | 0 |
| 2 | 0x507e1e | 0x507e23 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dbec0, 8) |
| call_arg | callee: (ram, 0x4e8290, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507e10["FUN_00507e10"]
    FUN_0045f050_caller["FUN_0045f050"]
    FUN_0045f050_caller --> FUN_00507e10
    FUN_0057c8f0_caller["FUN_0057c8f0"]
    FUN_0057c8f0_caller --> FUN_00507e10
    FUN_00573a00_caller["FUN_00573a00"]
    FUN_00573a00_caller --> FUN_00507e10
    FUN_004dbec0_callee["FUN_004dbec0"]
    FUN_00507e10 -->|"call"| FUN_004dbec0_callee
    FUN_004e8290_callee["FUN_004e8290"]
    FUN_00507e10 -->|"call"| FUN_004e8290_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f050` | `—` | `0x45f050` |
| `FUN_0057c8f0` | `—` | `0x57c8f0` |
| `FUN_00573a00` | `—` | `0x573a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dbec0` | `—` | `0x4dbec0` | `0x507e15` | No | No |  |
| `FUN_004e8290` | `—` | `0x4e8290` | `0x507e23` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45f16c` | FUN_0045f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cc6c` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573a43` | FUN_00573a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489ba2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bede` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8ae554` | — | FUN_00507e10 | — | DATA | Yes | Yes |
