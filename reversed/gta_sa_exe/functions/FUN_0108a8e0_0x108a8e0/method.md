# Function: `FUN_0108a8e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108a8e0` |
| **Signature** | `undefined FUN_0108a8e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x108a8e0\n0x108a909"]
    BB1["Block 1\n0x108a90f\n0x108a91a"]
    BB2["Block 2\n0x108a926\n0x108a953"]
    BB3["Block 3\n0x108a91c\n0x108a924"]
    BB4["Block 4\n0x108a956\n0x108a956"]
    BB5["Block 5\n0x108a90b\n0x108a90d"]
    BB6["Block 6\n0x108a958\n0x108a95b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108a8e0 | 0x108a909 | 0 | 2 |
| 1 | 0x108a90f | 0x108a91a | 1 | 2 |
| 2 | 0x108a926 | 0x108a953 | 1 | 1 |
| 3 | 0x108a91c | 0x108a924 | 1 | 1 |
| 4 | 0x108a956 | 0x108a956 | 2 | 1 |
| 5 | 0x108a90b | 0x108a90d | 1 | 1 |
| 6 | 0x108a958 | 0x108a95b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12a8c30, 8) |
| call_arg | callee: (ram, 0x108ac80, 8) |
| call_arg | callee: (ram, 0x12a44e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0108a8e0["FUN_0108a8e0"]
    FUN_0108a6e0_caller["FUN_0108a6e0"]
    FUN_0108a6e0_caller --> FUN_0108a8e0
    FUN_012a8c30_callee["FUN_012a8c30"]
    FUN_0108a8e0 -->|"call"| FUN_012a8c30_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_0108a8e0 -->|"call"| FID_conflict__Xran_callee
    FUN_012a44e0_callee["FUN_012a44e0"]
    FUN_0108a8e0 -->|"call"| FUN_012a44e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0108a6e0` | `—` | `0x108a6e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a8c30` | `—` | `0x12a8c30` | `0x108a912` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x108ac80` | `0x108a91f` | No | No |  |
| `FUN_012a44e0` | `—` | `0x12a44e0` | `0x108a92d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108a6fe` | FUN_0108a6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
