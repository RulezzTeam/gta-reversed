# Function: `FUN_0145e20c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145e20c` |
| **Signature** | `undefined FUN_0145e20c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x145e20c\n0x145e228"]
    BB1["Block 1\n0x145e22a\n0x145e22a"]
    BB2["Block 2\n0x145e22c\n0x145e23a"]
    BB3["Block 3\n0x145e23c\n0x145e23c"]
    BB4["Block 4\n0x145e23e\n0x145e25f"]
    BB5["Block 5\n0x145e23c\n0x145e23c"]
    BB6["Block 6\n0x145e22a\n0x145e22a"]
    BB0 -->|"fallthrough"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145e20c | 0x145e228 | 0 | 1 |
| 1 | 0x145e22a | 0x145e22a | 2 | 2 |
| 2 | 0x145e22c | 0x145e23a | 1 | 1 |
| 3 | 0x145e23c | 0x145e23c | 2 | 2 |
| 4 | 0x145e23e | 0x145e25f | 1 | 0 |
| 5 | 0x145e23c | 0x145e23c | 1 | 1 |
| 6 | 0x145e22a | 0x145e22a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 6 |
| `param_1` | param | 5 |
| `puVar1` | local | 7 |
| `puVar2` | local | 7 |
| `uStack_10` | local | 8 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145df1c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145e20c["FUN_0145e20c"]
    FUN_0145e05c_caller["FUN_0145e05c"]
    FUN_0145e05c_caller --> FUN_0145e20c
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145e20c -->|"call"| FUN_0145a92c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145e20c -->|"call"| FUN_0145a92c_callee
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145e20c -->|"call"| FUN_0145d0ac_callee
    FUN_0145df1c_callee["FUN_0145df1c"]
    FUN_0145e20c -->|"call"| FUN_0145df1c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145e05c` | `—` | `0x145e05c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145e214` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145e21e` | No | No |  |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145e245` | No | No |  |
| `FUN_0145df1c` | `—` | `0x145df1c` | `0x145e251` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145e0dc` | FUN_0145e05c | — | UNCONDITIONAL_CALL | Yes | Yes |
