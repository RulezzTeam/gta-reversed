# Function: `FUN_005078a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5078a0` |
| **Signature** | `undefined FUN_005078a0(void)` |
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
    BB0["Block 0\n0x5078a0\n0x5078b5"]
    BB1["Block 1\n0x5078b7\n0x5078c6"]
    BB2["Block 2\n0x5078c8\n0x5078cc"]
    BB3["Block 3\n0x5078d0\n0x5078e9"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5078a0 | 0x5078b5 | 0 | 2 |
| 1 | 0x5078b7 | 0x5078c6 | 1 | 2 |
| 2 | 0x5078c8 | 0x5078cc | 1 | 1 |
| 3 | 0x5078d0 | 0x5078e9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9590, 8) |
| call_arg | callee: (ram, 0x4d9560, 8) |
| call_arg | callee: (ram, 0x4f0000, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005078a0["FUN_005078a0"]
    FUN_00590ac0_caller["FUN_00590ac0"]
    FUN_00590ac0_caller --> FUN_005078a0
    FUN_004d9590_callee["FUN_004d9590"]
    FUN_005078a0 -->|"call"| FUN_004d9590_callee
    FUN_004d9560_callee["FUN_004d9560"]
    FUN_005078a0 -->|"call"| FUN_004d9560_callee
    FUN_004f0000_callee["FUN_004f0000"]
    FUN_005078a0 -->|"call"| FUN_004f0000_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00590ac0` | `—` | `0x590ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9590` | `—` | `0x4d9590` | `0x5078a5` | No | No |  |
| `FUN_004d9560` | `—` | `0x4d9560` | `0x5078da` | No | No |  |
| `FUN_004f0000` | `—` | `0x4f0000` | `0x5078e4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x590bc5` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb5f8b8` | — | FUN_005078a0 | — | DATA | Yes | Yes |
