# Function: `FUN_0145dd0c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145dd0c` |
| **Signature** | `undefined FUN_0145dd0c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x145dd0c\n0x145dd2e"]
    BB1["Block 1\n0x145dd31\n0x145dd35"]
    BB2["Block 2\n0x145dd97\n0x145dd9c"]
    BB3["Block 3\n0x145dd37\n0x145dd61"]
    BB4["Block 4\n0x145dd67\n0x145dd67"]
    BB5["Block 5\n0x145dd69\n0x145dd7a"]
    BB6["Block 6\n0x145dd7c\n0x145dd7c"]
    BB7["Block 7\n0x145dd7e\n0x145dd95"]
    BB8["Block 8\n0x145dd7c\n0x145dd7c"]
    BB9["Block 9\n0x145dd67\n0x145dd67"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB1
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145dd0c | 0x145dd2e | 0 | 1 |
| 1 | 0x145dd31 | 0x145dd35 | 2 | 2 |
| 2 | 0x145dd97 | 0x145dd9c | 1 | 0 |
| 3 | 0x145dd37 | 0x145dd61 | 1 | 1 |
| 4 | 0x145dd67 | 0x145dd67 | 2 | 2 |
| 5 | 0x145dd69 | 0x145dd7a | 1 | 1 |
| 6 | 0x145dd7c | 0x145dd7c | 2 | 2 |
| 7 | 0x145dd7e | 0x145dd95 | 1 | 1 |
| 8 | 0x145dd7c | 0x145dd7c | 1 | 1 |
| 9 | 0x145dd67 | 0x145dd67 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 9 |
| `iStack_c` | local | 10 |
| `iVar2` | local | 6 |
| `param_1` | param | 6 |
| `puStack_41c` | local | 9 |
| `puStack_420` | local | 8 |
| `puVar1` | local | 7 |
| `puVar3` | local | 6 |
| `uStack_424` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x145df1c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145dd0c["FUN_0145dd0c"]
    FUN_0145d87c_caller["FUN_0145d87c"]
    FUN_0145d87c_caller --> FUN_0145dd0c
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145dd0c -->|"call"| FUN_0145d0ac_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145dd0c -->|"call"| FUN_0145d07c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145dd0c -->|"call"| FUN_0145a92c_callee
    FUN_0145df1c_callee["FUN_0145df1c"]
    FUN_0145dd0c -->|"call"| FUN_0145df1c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d87c` | `—` | `0x145d87c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145dd1e` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145dd4e` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145dd55` | No | No |  |
| `FUN_0145df1c` | `—` | `0x145df1c` | `0x145dd8a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d8b2` | FUN_0145d87c | — | UNCONDITIONAL_CALL | Yes | Yes |
