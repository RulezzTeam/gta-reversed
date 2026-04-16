# Function: `FUN_00794fac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x794fac` |
| **Signature** | `undefined FUN_00794fac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x794fac\n0x794fb8"]
    BB1["Block 1\n0x794ffa\n0x795004"]
    BB2["Block 2\n0x79500b\n0x79500b"]
    BB3["Block 3\n0x795006\n0x795009"]
    BB4["Block 4\n0x794fba\n0x794fbb"]
    BB5["Block 5\n0x794fbd\n0x794fbe"]
    BB6["Block 6\n0x794fc0\n0x794fc1"]
    BB7["Block 7\n0x794fc3\n0x795014"]
    BB8["Block 8\n0x794fca\n0x795014"]
    BB9["Block 9\n0x794fd2\n0x794ff8"]
    BB10["Block 10\n0x79500d\n0x795014"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x794fac | 0x794fb8 | 0 | 2 |
| 1 | 0x794ffa | 0x795004 | 1 | 2 |
| 2 | 0x79500b | 0x79500b | 1 | 1 |
| 3 | 0x795006 | 0x795009 | 1 | 1 |
| 4 | 0x794fba | 0x794fbb | 1 | 2 |
| 5 | 0x794fbd | 0x794fbe | 1 | 2 |
| 6 | 0x794fc0 | 0x794fc1 | 1 | 2 |
| 7 | 0x794fc3 | 0x795014 | 1 | 0 |
| 8 | 0x794fca | 0x795014 | 1 | 0 |
| 9 | 0x794fd2 | 0x794ff8 | 2 | 1 |
| 10 | 0x79500d | 0x795014 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000006b, 4) |
| call_arg | callee: (ram, 0x824f34, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00794fac["FUN_00794fac"]
    FUN_0079753c_caller["FUN_0079753c"]
    FUN_0079753c_caller --> FUN_00794fac
    FUN_00795267_caller["FUN_00795267"]
    FUN_00795267_caller --> FUN_00794fac
    __ftol_callee["__ftol"]
    FUN_00794fac -->|"call"| __ftol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079753c` | `—` | `0x79753c` |
| `FUN_00795267` | `—` | `0x795267` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ftol` | `—` | `0x824f34` | `0x794ff3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x797ce0` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7964d1` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
