# Function: `FUN_00422f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422f80` |
| **Signature** | `undefined FUN_00422f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x422f80\n0x422f9b"]
    BB1["Block 1\n0x422fa0\n0x422fb4"]
    BB2["Block 2\n0x422fb6\n0x422fbc"]
    BB3["Block 3\n0x422feb\n0x422ff7"]
    BB4["Block 4\n0x422fbe\n0x422fcb"]
    BB5["Block 5\n0x422fcd\n0x422fd1"]
    BB6["Block 6\n0x422fd5\n0x422fde"]
    BB7["Block 7\n0x422fe0\n0x422fea"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422f80 | 0x422f9b | 0 | 1 |
| 1 | 0x422fa0 | 0x422fb4 | 2 | 2 |
| 2 | 0x422fb6 | 0x422fbc | 1 | 2 |
| 3 | 0x422feb | 0x422ff7 | 1 | 0 |
| 4 | 0x422fbe | 0x422fcb | 1 | 2 |
| 5 | 0x422fcd | 0x422fd1 | 1 | 1 |
| 6 | 0x422fd5 | 0x422fde | 3 | 2 |
| 7 | 0x422fe0 | 0x422fea | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x422e10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00422f80["FUN_00422f80"]
    FUN_00423005_caller["FUN_00423005"]
    FUN_00423005_caller --> FUN_00422f80
    FUN_00422e10_callee["FUN_00422e10"]
    FUN_00422f80 -->|"call"| FUN_00422e10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00423005` | `—` | `0x423005` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00422e10` | `—` | `0x422e10` | `0x422faa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4231ce` | FUN_00423005 | — | UNCONDITIONAL_CALL | Yes | Yes |
