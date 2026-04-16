# Function: `FUN_010896e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10896e0` |
| **Signature** | `undefined FUN_010896e0(void)` |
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
    BB0["Block 0\n0x10896e0\n0x10896e7"]
    BB1["Block 1\n0x10896ed\n0x10896fe"]
    BB2["Block 2\n0x1089704\n0x1089734"]
    BB3["Block 3\n0x1089700\n0x1089702"]
    BB4["Block 4\n0x10896e9\n0x10896eb"]
    BB5["Block 5\n0x1089739\n0x108973a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10896e0 | 0x10896e7 | 0 | 2 |
| 1 | 0x10896ed | 0x10896fe | 1 | 2 |
| 2 | 0x1089704 | 0x1089734 | 1 | 1 |
| 3 | 0x1089700 | 0x1089702 | 1 | 1 |
| 4 | 0x10896e9 | 0x10896eb | 1 | 1 |
| 5 | 0x1089739 | 0x108973a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1089620, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010896e0["FUN_010896e0"]
    FUN_01089920_caller["FUN_01089920"]
    FUN_01089920_caller --> FUN_010896e0
    FUN_01089620_callee["FUN_01089620"]
    FUN_010896e0 -->|"call"| FUN_01089620_callee
    _memset_callee["_memset"]
    FUN_010896e0 -->|"call"| _memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089920` | `—` | `0x1089920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01089620` | `—` | `0x1089620` | `0x10896f4` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1089722` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1089931` | FUN_01089920 | — | UNCONDITIONAL_CALL | Yes | Yes |
