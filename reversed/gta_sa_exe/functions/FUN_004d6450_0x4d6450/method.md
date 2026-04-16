# Function: `FUN_004d6450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6450` |
| **Signature** | `undefined FUN_004d6450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6450\n0x4d646c"]
    BB1["Block 1\n0x4d6471\n0x4d6492"]
    BB2["Block 2\n0x4d6494\n0x4d6498"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6450 | 0x4d646c | 0 | 1 |
| 1 | 0x4d6471 | 0x4d6492 | 2 | 2 |
| 2 | 0x4d6494 | 0x4d6498 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 3 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x4d58a0, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| global_write | addr: (unique, 0x7900, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6450["FUN_004d6450"]
    FUN_004d64a0_caller["FUN_004d64a0"]
    FUN_004d64a0_caller --> FUN_004d6450
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_004d6450 -->|"call"| FUN_00734a40_callee
    FUN_004d58a0_callee["FUN_004d58a0"]
    FUN_004d6450 -->|"call"| FUN_004d58a0_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_004d6450 -->|"call"| FUN_007c51a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d64a0` | `—` | `0x4d64a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734a40` | `—` | `0x734a40` | `0x4d6462` | No | No |  |
| `FUN_004d58a0` | `—` | `0x4d58a0` | `0x4d6472` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x4d6479` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d64d7` | FUN_004d64a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb5f878` | — | FUN_004d6450 | — | READ | Yes | Yes |
