# Function: `FUN_0076b818`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b818` |
| **Signature** | `undefined FUN_0076b818(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x76b818\n0x76b822"]
    BB1["Block 1\n0x76b824\n0x76b826"]
    BB2["Block 2\n0x76b82f\n0x76b84a"]
    BB3["Block 3\n0x76b84c\n0x76b84c"]
    BB4["Block 4\n0x76b828\n0x76b82d"]
    BB5["Block 5\n0x76b84e\n0x76b84e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b818 | 0x76b822 | 0 | 2 |
| 1 | 0x76b824 | 0x76b826 | 1 | 2 |
| 2 | 0x76b82f | 0x76b84a | 2 | 2 |
| 3 | 0x76b84c | 0x76b84c | 1 | 1 |
| 4 | 0x76b828 | 0x76b82d | 1 | 1 |
| 5 | 0x76b84e | 0x76b84e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76e687, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076b818["FUN_0076b818"]
    FUN_0076dfd1_caller["FUN_0076dfd1"]
    FUN_0076dfd1_caller --> FUN_0076b818
    FUN_0076e687_callee["FUN_0076e687"]
    FUN_0076b818 -->|"call"| FUN_0076e687_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076dfd1` | `—` | `0x76dfd1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076e687` | `—` | `0x76e687` | `0x76b843` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76e008` | FUN_0076dfd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
