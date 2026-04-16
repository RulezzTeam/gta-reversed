# Function: `FUN_014a9b3c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a9b3c` |
| **Signature** | `undefined FUN_014a9b3c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x14a9b3c\n0x14a9b44"]
    BB1["Block 1\n0x14a9b46\n0x14a9b4a"]
    BB2["Block 2\n0x14a9b53\n0x14a9b80"]
    BB3["Block 3\n0x14a9b89\n0x14a9b89"]
    BB4["Block 4\n0x14a9b82\n0x14a9b87"]
    BB5["Block 5\n0x14a9b4c\n0x14a9b51"]
    BB6["Block 6\n0x14a9b8b\n0x14a9b8e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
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
| 0 | 0x14a9b3c | 0x14a9b44 | 0 | 2 |
| 1 | 0x14a9b46 | 0x14a9b4a | 1 | 2 |
| 2 | 0x14a9b53 | 0x14a9b80 | 1 | 2 |
| 3 | 0x14a9b89 | 0x14a9b89 | 1 | 1 |
| 4 | 0x14a9b82 | 0x14a9b87 | 1 | 1 |
| 5 | 0x14a9b4c | 0x14a9b51 | 2 | 1 |
| 6 | 0x14a9b8b | 0x14a9b8e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14a9a9c, 8) |
| call_arg | callee: (ram, 0x14a9b9c, 8) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a9b3c["FUN_014a9b3c"]
    FUN_014a86ac_caller["FUN_014a86ac"]
    FUN_014a86ac_caller --> FUN_014a9b3c
    FUN_014a9a9c_callee["FUN_014a9a9c"]
    FUN_014a9b3c -->|"call"| FUN_014a9a9c_callee
    FUN_014a9b9c_callee["FUN_014a9b9c"]
    FUN_014a9b3c -->|"call"| FUN_014a9b9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a86ac` | `—` | `0x14a86ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014a9a9c` | `—` | `0x14a9a9c` | `0x14a9b57` | No | No |  |
| `FUN_014a9b9c` | `—` | `0x14a9b9c` | `0x14a9b70` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a86c9` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
