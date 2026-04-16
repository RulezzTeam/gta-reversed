# Function: `FUN_006d0c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0c00` |
| **Signature** | `undefined FUN_006d0c00(void)` |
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
    BB0["Block 0\n0x6d0c00\n0x6d0c0a"]
    BB1["Block 1\n0x6d0c45\n0x6d0c65"]
    BB2["Block 2\n0x6d0c67\n0x6d0c6a"]
    BB3["Block 3\n0x6d0c6c\n0x6d0c7f"]
    BB4["Block 4\n0x6d0c86\n0x6d0c86"]
    BB5["Block 5\n0x6d0c8d\n0x6d0c8f"]
    BB6["Block 6\n0x6d0c0e\n0x6d0c0e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0c00 | 0x6d0c0a | 0 | 2 |
| 1 | 0x6d0c45 | 0x6d0c65 | 1 | 2 |
| 2 | 0x6d0c67 | 0x6d0c6a | 1 | 2 |
| 3 | 0x6d0c6c | 0x6d0c7f | 1 | 1 |
| 4 | 0x6d0c86 | 0x6d0c86 | 2 | 1 |
| 5 | 0x6d0c8d | 0x6d0c8f | 2 | 0 |
| 6 | 0x6d0c0e | 0x6d0c0e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407645, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x731a30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d0c00["FUN_006d0c00"]
    FUN_00447e40_caller["FUN_00447e40"]
    FUN_00447e40_caller --> FUN_006d0c00
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_006d0c00
    FUN_00407645_callee["FUN_00407645"]
    FUN_006d0c00 -->|"call"| FUN_00407645_callee
    FUN_00731a30_callee["FUN_00731a30"]
    FUN_006d0c00 -->|"call"| FUN_00731a30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00447e40` | `—` | `0x447e40` |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407645` | `—` | `0x407645` | `0x6d0c0e` | No | No |  |
| `FUN_00731a30` | `—` | `0x731a30` | `0x6d0c77` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44828d` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49872f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b184` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
