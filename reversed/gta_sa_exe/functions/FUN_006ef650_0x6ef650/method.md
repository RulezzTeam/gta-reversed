# Function: `FUN_006ef650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef650` |
| **Signature** | `undefined FUN_006ef650(void)` |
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
    BB0["Block 0\n0x6ef650\n0x6ef65e"]
    BB1["Block 1\n0x6f00c3\n0x6f00ca"]
    BB2["Block 2\n0x6ef664\n0x6ef66e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef650 | 0x6ef65e | 0 | 2 |
| 1 | 0x6f00c3 | 0x6f00ca | 1 | 0 |
| 2 | 0x6ef664 | 0x6ef66e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53c4b0, 8) |
| call_arg | callee: (ram, 0x6e9c80, 8) |
| call_arg | callee: (ram, 0x734650, 8) |
| call_arg | callee: (ram, 0x407ee4, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ef650["FUN_006ef650"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_006ef650
    FUN_0053c4b0_callee["FUN_0053c4b0"]
    FUN_006ef650 -->|"call"| FUN_0053c4b0_callee
    FUN_006e9c80_callee["FUN_006e9c80"]
    FUN_006ef650 -->|"call"| FUN_006e9c80_callee
    FUN_00734650_callee["FUN_00734650"]
    FUN_006ef650 -->|"call"| FUN_00734650_callee
    FUN_00407ee4_callee["FUN_00407ee4"]
    FUN_006ef650 -->|"call"| FUN_00407ee4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053c4b0` | `—` | `0x53c4b0` | `0x6ef657` | No | No |  |
| `FUN_006e9c80` | `—` | `0x6e9c80` | `0x6ef664` | No | No |  |
| `FUN_00734650` | `—` | `0x734650` | `0x6ef669` | No | No |  |
| `FUN_00407ee4` | `—` | `0x407ee4` | `0x6ef66e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e004` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e142` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
