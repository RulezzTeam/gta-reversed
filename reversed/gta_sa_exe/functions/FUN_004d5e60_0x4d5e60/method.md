# Function: `FUN_004d5e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d5e60` |
| **Signature** | `undefined FUN_004d5e60(void)` |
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
    BB0["Block 0\n0x4d5e60\n0x4d5e6b"]
    BB1["Block 1\n0x4d5e7b\n0x4d5e7c"]
    BB2["Block 2\n0x4d5e6d\n0x4d5e73"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d5e60 | 0x4d5e6b | 0 | 2 |
| 1 | 0x4d5e7b | 0x4d5e7c | 1 | 0 |
| 2 | 0x4d5e6d | 0x4d5e73 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5322d0, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d5e60["FUN_004d5e60"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_004d5e60
    FUN_005322d0_callee["FUN_005322d0"]
    FUN_004d5e60 -->|"call"| FUN_005322d0_callee
    _free_callee["_free"]
    FUN_004d5e60 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005322d0` | `—` | `0x5322d0` | `0x4d5e6d` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4d5e73` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c9f8` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb5f848` | — | FUN_004d5e60 | — | READ | Yes | Yes |
