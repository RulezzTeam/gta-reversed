# Function: `FUN_004b9f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9f80` |
| **Signature** | `undefined FUN_004b9f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9f80\n0x4b9fa4"]
    BB1["Block 1\n0x4b9fa6\n0x4b9faf"]
    BB2["Block 2\n0x4b9fb1\n0x4b9fc9"]
    BB3["Block 3\n0x4b9fd5\n0x4b9fd5"]
    BB4["Block 4\n0x4b9fcb\n0x4b9fd3"]
    BB5["Block 5\n0x4b9fd7\n0x4b9fd7"]
    BB6["Block 6\n0x4b9fda\n0x4b9fea"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b9f80 | 0x4b9fa4 | 0 | 2 |
| 1 | 0x4b9fa6 | 0x4b9faf | 1 | 2 |
| 2 | 0x4b9fb1 | 0x4b9fc9 | 1 | 2 |
| 3 | 0x4b9fd5 | 0x4b9fd5 | 1 | 1 |
| 4 | 0x4b9fcb | 0x4b9fd3 | 1 | 1 |
| 5 | 0x4b9fd7 | 0x4b9fd7 | 2 | 1 |
| 6 | 0x4b9fda | 0x4b9fea | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b7d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b9f80["FUN_004b9f80"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004b9f80
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b9f80 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b7d0_callee["FUN_0063b7d0"]
    FUN_004b9f80 -->|"call"| FUN_0063b7d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b9fb3` | No | No |  |
| `FUN_0063b7d0` | `—` | `0x63b7d0` | `0x4b9fce` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3a42` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004b9f80 | — | READ | Yes | Yes |
