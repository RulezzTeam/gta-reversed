# Function: `FUN_005db7d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db7d0` |
| **Signature** | `undefined FUN_005db7d0(void)` |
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
    BB0["Block 0\n0x5db7d0\n0x5db7ee"]
    BB1["Block 1\n0x5db7f4\n0x5db7fb"]
    BB2["Block 2\n0x5db88d\n0x5db891"]
    BB3["Block 3\n0x5db801\n0x5db821"]
    BB4["Block 4\n0x5db823\n0x5db830"]
    BB5["Block 5\n0x5db832\n0x5db837"]
    BB6["Block 6\n0x5db84e\n0x5db853"]
    BB7["Block 7\n0x5db85a\n0x5db863"]
    BB8["Block 8\n0x5db855\n0x5db858"]
    BB9["Block 9\n0x5db839\n0x5db843"]
    BB10["Block 10\n0x5db845\n0x5db84c"]
    BB11["Block 11\n0x5db866\n0x5db881"]
    BB12["Block 12\n0x5db883\n0x5db883"]
    BB13["Block 13\n0x5db886\n0x5db88a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db7d0 | 0x5db7ee | 0 | 2 |
| 1 | 0x5db7f4 | 0x5db7fb | 1 | 2 |
| 2 | 0x5db88d | 0x5db891 | 2 | 0 |
| 3 | 0x5db801 | 0x5db821 | 1 | 2 |
| 4 | 0x5db823 | 0x5db830 | 2 | 2 |
| 5 | 0x5db832 | 0x5db837 | 2 | 2 |
| 6 | 0x5db84e | 0x5db853 | 1 | 2 |
| 7 | 0x5db85a | 0x5db863 | 1 | 1 |
| 8 | 0x5db855 | 0x5db858 | 1 | 1 |
| 9 | 0x5db839 | 0x5db843 | 1 | 2 |
| 10 | 0x5db845 | 0x5db84c | 1 | 1 |
| 11 | 0x5db866 | 0x5db881 | 4 | 2 |
| 12 | 0x5db883 | 0x5db883 | 1 | 1 |
| 13 | 0x5db886 | 0x5db88a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (unique, 0x10000074, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005db7d0["FUN_005db7d0"]
    FUN_005dc510_caller["FUN_005dc510"]
    FUN_005dc510_caller --> FUN_005db7d0
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005db7d0 -->|"call"| FUN_00571b70_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_005db7d0 -->|"call"| FUN_00535300_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_005db7d0 -->|"call"| FUN_0072f420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dc510` | `—` | `0x5dc510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5db7dd` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x5db7e4` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x5db812` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dc844` | FUN_005dc510 | — | UNCONDITIONAL_CALL | Yes | Yes |
