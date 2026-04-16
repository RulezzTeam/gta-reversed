# Function: `FUN_0067b660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67b660` |
| **Signature** | `undefined FUN_0067b660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x67b660\n0x67b671"]
    BB1["Block 1\n0x67b673\n0x67b67b"]
    BB2["Block 2\n0x67b687\n0x67b68f"]
    BB3["Block 3\n0x67b67d\n0x67b691"]
    BB4["Block 4\n0x67b694\n0x67b6e3"]
    BB5["Block 5\n0x67b6e6\n0x67b707"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67b660 | 0x67b671 | 0 | 2 |
| 1 | 0x67b673 | 0x67b67b | 1 | 2 |
| 2 | 0x67b687 | 0x67b68f | 1 | 1 |
| 3 | 0x67b67d | 0x67b691 | 1 | 1 |
| 4 | 0x67b694 | 0x67b6e3 | 2 | 1 |
| 5 | 0x67b6e6 | 0x67b707 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar4` | local | 3 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x458a80, 8) |
| call_arg | callee: (ram, 0x456f20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0067b660["FUN_0067b660"]
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_0067b660
    FUN_0067e7b0_caller["FUN_0067e7b0"]
    FUN_0067e7b0_caller --> FUN_0067b660
    FUN_00458a80_callee["FUN_00458a80"]
    FUN_0067b660 -->|"call"| FUN_00458a80_callee
    FUN_00456f20_callee["FUN_00456f20"]
    FUN_0067b660 -->|"call"| FUN_00456f20_callee
    None_callee[""]
    FUN_0067b660 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_0067e7b0` | `—` | `0x67e7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00458a80` | `—` | `0x458a80` | `0x67b6ae` | No | No |  |
| `FUN_00456f20` | `—` | `0x456f20` | `0x67b6de` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67b6ef` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67e840` | FUN_0067e7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5707ae` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
