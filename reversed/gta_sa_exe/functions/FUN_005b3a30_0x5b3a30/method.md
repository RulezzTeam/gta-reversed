# Function: `FUN_005b3a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b3a30` |
| **Signature** | `undefined FUN_005b3a30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5b3a30\n0x5b3a52"]
    BB1["Block 1\n0x5b3a52\n0x5b3a52"]
    BB2["Block 2\n0x5b3a55\n0x5b3a62"]
    BB3["Block 3\n0x5b3a64\n0x5b3a7e"]
    BB4["Block 4\n0x5b3a89\n0x5b3a8e"]
    BB5["Block 5\n0x5b3a80\n0x5b3a87"]
    BB6["Block 6\n0x5b3a91\n0x5b3aa2"]
    BB7["Block 7\n0x5b3aa5\n0x5b3ab1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b3a30 | 0x5b3a52 | 0 | 1 |
| 1 | 0x5b3a52 | 0x5b3a52 | 2 | 2 |
| 2 | 0x5b3a55 | 0x5b3a62 | 1 | 2 |
| 3 | 0x5b3a64 | 0x5b3a7e | 1 | 2 |
| 4 | 0x5b3a89 | 0x5b3a8e | 1 | 1 |
| 5 | 0x5b3a80 | 0x5b3a87 | 1 | 1 |
| 6 | 0x5b3a91 | 0x5b3aa2 | 3 | 1 |
| 7 | 0x5b3aa5 | 0x5b3ab1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `piVar4` | local | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ecef0, 8) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x74b420, 8) |
| call_arg | callee: (ram, 0x72fb30, 8) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x74a310, 8) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b3a30["FUN_005b3a30"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_005b3a30
    FUN_007ecef0_callee["FUN_007ecef0"]
    FUN_005b3a30 -->|"call"| FUN_007ecef0_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_005b3a30 -->|"call"| FUN_007ed2d0_callee
    FUN_0074b420_callee["FUN_0074b420"]
    FUN_005b3a30 -->|"call"| FUN_0074b420_callee
    thunk_FUN_00405ac5_callee["thunk_FUN_00405ac5"]
    FUN_005b3a30 -->|"call"| thunk_FUN_00405ac5_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_005b3a30 -->|"call"| FUN_004c5940_callee
    None_callee[""]
    FUN_005b3a30 --->|"indirect"| None_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_005b3a30 -->|"call"| FUN_0074a310_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_005b3a30 -->|"call"| FUN_007ed2d0_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_005b3a30 -->|"call"| FUN_007ece20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ecef0` | `—` | `0x7ecef0` | `0x5b3a3a` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x5b3a48` | No | No |  |
| `FUN_0074b420` | `—` | `0x74b420` | `0x5b3a56` | No | No |  |
| `thunk_FUN_00405ac5` | `—` | `0x72fb30` | `0x5b3a6a` | No | Yes | FUN_00405ac5 |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5b3a73` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5b3a84` | Yes | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x5b3a89` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x5b3a98` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x5b3aa8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b91db` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
