# Function: `FUN_0064f6e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64f6e0` |
| **Signature** | `undefined FUN_0064f6e0(void)` |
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
    BB0["Block 0\n0x64f6e0\n0x64f6f4"]
    BB1["Block 1\n0x64f6f4\n0x64f6f4"]
    BB2["Block 2\n0x64f6f6\n0x64f70e"]
    BB3["Block 3\n0x64f710\n0x64f710"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64f6e0 | 0x64f6f4 | 0 | 1 |
| 1 | 0x64f6f4 | 0x64f6f4 | 2 | 2 |
| 2 | 0x64f6f6 | 0x64f70e | 1 | 1 |
| 3 | 0x64f710 | 0x64f710 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d6a70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d6ad0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064f6e0["FUN_0064f6e0"]
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_0064f6e0
    FUN_0064b5d8_caller["FUN_0064b5d8"]
    FUN_0064b5d8_caller --> FUN_0064f6e0
    FUN_004d6a70_callee["FUN_004d6a70"]
    FUN_0064f6e0 -->|"call"| FUN_004d6a70_callee
    FUN_004d6ad0_callee["FUN_004d6ad0"]
    FUN_0064f6e0 -->|"call"| FUN_004d6ad0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d6a70` | `—` | `0x4d6a70` | `0x64f6ea` | No | No |  |
| `FUN_004d6ad0` | `—` | `0x4d6ad0` | `0x64f704` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64b89f` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bc8b` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
