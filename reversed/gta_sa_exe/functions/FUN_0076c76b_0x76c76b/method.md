# Function: `FUN_0076c76b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c76b` |
| **Signature** | `undefined FUN_0076c76b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x76c76b\n0x76c77e"]
    BB1["Block 1\n0x76c77e\n0x76c77e"]
    BB2["Block 2\n0x76c782\n0x76c78a"]
    BB3["Block 3\n0x76c78c\n0x76c792"]
    BB4["Block 4\n0x76c794\n0x76c796"]
    BB5["Block 5\n0x76c798\n0x76c7a0"]
    BB6["Block 6\n0x76c7ae\n0x76c7b0"]
    BB7["Block 7\n0x76c7a2\n0x76c7a8"]
    BB8["Block 8\n0x76c7aa\n0x76c7ac"]
    BB9["Block 9\n0x76c7b3\n0x76c7b5"]
    BB10["Block 10\n0x76c7b7\n0x76c7b7"]
    BB11["Block 11\n0x76c7c3\n0x76c7d0"]
    BB12["Block 12\n0x76c7b9\n0x76c7bf"]
    BB13["Block 13\n0x76c7d7\n0x76c7e5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c76b | 0x76c77e | 0 | 1 |
| 1 | 0x76c77e | 0x76c77e | 2 | 2 |
| 2 | 0x76c782 | 0x76c78a | 1 | 1 |
| 3 | 0x76c78c | 0x76c792 | 2 | 2 |
| 4 | 0x76c794 | 0x76c796 | 1 | 2 |
| 5 | 0x76c798 | 0x76c7a0 | 1 | 2 |
| 6 | 0x76c7ae | 0x76c7b0 | 2 | 1 |
| 7 | 0x76c7a2 | 0x76c7a8 | 1 | 2 |
| 8 | 0x76c7aa | 0x76c7ac | 2 | 1 |
| 9 | 0x76c7b3 | 0x76c7b5 | 2 | 2 |
| 10 | 0x76c7b7 | 0x76c7b7 | 1 | 2 |
| 11 | 0x76c7c3 | 0x76c7d0 | 1 | 1 |
| 12 | 0x76c7b9 | 0x76c7bf | 1 | 1 |
| 13 | 0x76c7d7 | 0x76c7e5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `bVar6` | local | 3 |
| `extraout_ECX` | local | 1 |
| `iVar3` | local | 8 |
| `param_1` | param | 1 |
| `pbVar4` | local | 3 |
| `pbVar5` | local | 3 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76c756, 8) |
| global_write | addr: (unique, 0x10000049, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76b4fd, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000049, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076c76b["FUN_0076c76b"]
    FUN_0076c8f1_caller["FUN_0076c8f1"]
    FUN_0076c8f1_caller --> FUN_0076c76b
    FUN_0076d37e_caller["FUN_0076d37e"]
    FUN_0076d37e_caller --> FUN_0076c76b
    FUN_0076c756_callee["FUN_0076c756"]
    FUN_0076c76b -->|"call"| FUN_0076c756_callee
    FUN_0076b4fd_callee["FUN_0076b4fd"]
    FUN_0076c76b -->|"call"| FUN_0076b4fd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076c8f1` | `—` | `0x76c8f1` |
| `FUN_0076d37e` | `—` | `0x76d37e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076c756` | `—` | `0x76c756` | `0x76c772` | No | No |  |
| `FUN_0076b4fd` | `—` | `0x76b4fd` | `0x76c7d0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76d3cf` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d410` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d483` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d4f6` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76cb34` | FUN_0076c8f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
