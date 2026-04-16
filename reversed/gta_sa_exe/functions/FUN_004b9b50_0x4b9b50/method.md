# Function: `FUN_004b9b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9b50` |
| **Signature** | `undefined FUN_004b9b50(void)` |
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
    BB0["Block 0\n0x4b9b50\n0x4b9b72"]
    BB1["Block 1\n0x4b9b74\n0x4b9ba2"]
    BB2["Block 2\n0x4b9bc5\n0x4b9bc5"]
    BB3["Block 3\n0x4b9ba4\n0x4b9bc3"]
    BB4["Block 4\n0x4b9bc7\n0x4b9bc7"]
    BB5["Block 5\n0x4b9bca\n0x4b9bda"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b9b50 | 0x4b9b72 | 0 | 2 |
| 1 | 0x4b9b74 | 0x4b9ba2 | 1 | 2 |
| 2 | 0x4b9bc5 | 0x4b9bc5 | 1 | 1 |
| 3 | 0x4b9ba4 | 0x4b9bc3 | 1 | 1 |
| 4 | 0x4b9bc7 | 0x4b9bc7 | 2 | 1 |
| 5 | 0x4b9bca | 0x4b9bda | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 5 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b9b50["FUN_004b9b50"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004b9b50
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_004b9b50 -->|"call"| FUN_005effe0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b9b50 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_004b9b50 -->|"call"| FUN_0065c430_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x4b9b85` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b9b8c` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4b9bbe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3a06` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004b9b50 | — | READ | Yes | Yes |
