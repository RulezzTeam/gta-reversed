# Function: `FUN_0145de4c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145de4c` |
| **Signature** | `undefined FUN_0145de4c(void)` |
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
    BB0["Block 0\n0x145de4c\n0x145de69"]
    BB1["Block 1\n0x145de6b\n0x145de78"]
    BB2["Block 2\n0x145de7b\n0x145de95"]
    BB3["Block 3\n0x145de97\n0x145dea4"]
    BB4["Block 4\n0x145dea7\n0x145dec1"]
    BB5["Block 5\n0x145dec3\n0x145ded0"]
    BB6["Block 6\n0x145ded3\n0x145ded4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145de4c | 0x145de69 | 0 | 2 |
| 1 | 0x145de6b | 0x145de78 | 1 | 1 |
| 2 | 0x145de7b | 0x145de95 | 2 | 2 |
| 3 | 0x145de97 | 0x145dea4 | 1 | 1 |
| 4 | 0x145dea7 | 0x145dec1 | 2 | 2 |
| 5 | 0x145dec3 | 0x145ded0 | 1 | 1 |
| 6 | 0x145ded3 | 0x145ded4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145d83c, 8) |
| call_arg | callee: (ram, 0x145dcdc, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145d83c, 8) |
| call_arg | callee: (ram, 0x145dcdc, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145d83c, 8) |
| call_arg | callee: (ram, 0x145dcdc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145de4c["FUN_0145de4c"]
    FUN_0145dbbc_caller["FUN_0145dbbc"]
    FUN_0145dbbc_caller --> FUN_0145de4c
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145de4c -->|"call"| FUN_0145a92c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145de4c -->|"call"| FUN_0145a92c_callee
    FUN_0145d83c_callee["FUN_0145d83c"]
    FUN_0145de4c -->|"call"| FUN_0145d83c_callee
    FUN_0145dcdc_callee["FUN_0145dcdc"]
    FUN_0145de4c -->|"call"| FUN_0145dcdc_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145de4c -->|"call"| FUN_0145a92c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145de4c -->|"call"| FUN_0145a92c_callee
    FUN_0145d83c_callee["FUN_0145d83c"]
    FUN_0145de4c -->|"call"| FUN_0145d83c_callee
    FUN_0145dcdc_callee["FUN_0145dcdc"]
    FUN_0145de4c -->|"call"| FUN_0145dcdc_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145de4c -->|"call"| FUN_0145a92c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145de4c -->|"call"| FUN_0145a92c_callee
    FUN_0145d83c_callee["FUN_0145d83c"]
    FUN_0145de4c -->|"call"| FUN_0145d83c_callee
    FUN_0145dcdc_callee["FUN_0145dcdc"]
    FUN_0145de4c -->|"call"| FUN_0145dcdc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145dbbc` | `—` | `0x145dbbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145de52` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145de5b` | No | No |  |
| `FUN_0145d83c` | `—` | `0x145d83c` | `0x145de62` | No | No |  |
| `FUN_0145dcdc` | `—` | `0x145dcdc` | `0x145de73` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145de7e` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145de87` | No | No |  |
| `FUN_0145d83c` | `—` | `0x145d83c` | `0x145de8e` | No | No |  |
| `FUN_0145dcdc` | `—` | `0x145dcdc` | `0x145de9f` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145deaa` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145deb3` | No | No |  |
| `FUN_0145d83c` | `—` | `0x145d83c` | `0x145deba` | No | No |  |
| `FUN_0145dcdc` | `—` | `0x145dcdc` | `0x145decb` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145dc1e` | FUN_0145dbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dc50` | FUN_0145dbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dc84` | FUN_0145dbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dcb6` | FUN_0145dbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dccc` | FUN_0145dbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
