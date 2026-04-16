# Function: `FUN_004d64a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d64a0` |
| **Signature** | `undefined FUN_004d64a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d64a0\n0x4d64b9"]
    BB1["Block 1\n0x4d64bb\n0x4d64ce"]
    BB2["Block 2\n0x4d64e2\n0x4d64f5"]
    BB3["Block 3\n0x4d64d0\n0x4d64e1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d64a0 | 0x4d64b9 | 0 | 2 |
| 1 | 0x4d64bb | 0x4d64ce | 1 | 2 |
| 2 | 0x4d64e2 | 0x4d64f5 | 2 | 0 |
| 3 | 0x4d64d0 | 0x4d64e1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x4d6450, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4cf190, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d64a0["FUN_004d64a0"]
    FUN_005e4880_caller["FUN_005e4880"]
    FUN_005e4880_caller --> FUN_004d64a0
    FUN_00734820_callee["FUN_00734820"]
    FUN_004d64a0 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_004d64a0 -->|"call"| FUN_007c7550_callee
    FUN_004d6450_callee["FUN_004d6450"]
    FUN_004d64a0 -->|"call"| FUN_004d6450_callee
    FUN_004cf190_callee["FUN_004cf190"]
    FUN_004d64a0 -->|"call"| FUN_004cf190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e4880` | `—` | `0x5e4880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734820` | `—` | `0x734820` | `0x4d64af` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x4d64bf` | No | No |  |
| `FUN_004d6450` | `—` | `0x4d6450` | `0x4d64d7` | No | No |  |
| `FUN_004cf190` | `—` | `0x4cf190` | `0x4d64ee` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e48a9` | FUN_005e4880 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb5f878` | — | FUN_004d64a0 | — | READ | Yes | Yes |
