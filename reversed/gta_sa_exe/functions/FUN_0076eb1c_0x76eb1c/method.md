# Function: `FUN_0076eb1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76eb1c` |
| **Signature** | `undefined FUN_0076eb1c(void)` |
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
    BB0["Block 0\n0x76eb1c\n0x76eb30"]
    BB1["Block 1\n0x76eb32\n0x76eb3b"]
    BB2["Block 2\n0x76eb55\n0x76eb5b"]
    BB3["Block 3\n0x76eb68\n0x76eb7e"]
    BB4["Block 4\n0x76eb5d\n0x76eb66"]
    BB5["Block 5\n0x76eb3d\n0x76eb53"]
    BB6["Block 6\n0x76eb7f\n0x76eb81"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76eb1c | 0x76eb30 | 0 | 2 |
| 1 | 0x76eb32 | 0x76eb3b | 1 | 2 |
| 2 | 0x76eb55 | 0x76eb5b | 1 | 2 |
| 3 | 0x76eb68 | 0x76eb7e | 1 | 1 |
| 4 | 0x76eb5d | 0x76eb66 | 1 | 1 |
| 5 | 0x76eb3d | 0x76eb53 | 1 | 1 |
| 6 | 0x76eb7f | 0x76eb81 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 2 |
| `puVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76e464, 8) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076eb1c["FUN_0076eb1c"]
    FUN_0076c3c1_caller["FUN_0076c3c1"]
    FUN_0076c3c1_caller --> FUN_0076eb1c
    FUN_0076e464_callee["FUN_0076e464"]
    FUN_0076eb1c -->|"call"| FUN_0076e464_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076c3c1` | `—` | `0x76c3c1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076e464` | `—` | `0x76e464` | `0x76eb29` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76c72e` | FUN_0076c3c1 | — | UNCONDITIONAL_CALL | Yes | Yes |
