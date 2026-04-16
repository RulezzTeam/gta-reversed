# Function: `FUN_00731150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731150` |
| **Signature** | `undefined FUN_00731150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x731150\n0x731175"]
    BB1["Block 1\n0x731175\n0x731175"]
    BB2["Block 2\n0x731177\n0x73118f"]
    BB3["Block 3\n0x7311af\n0x7311c9"]
    BB4["Block 4\n0x731191\n0x7311a2"]
    BB5["Block 5\n0x7311a4\n0x7311ae"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731150 | 0x731175 | 0 | 1 |
| 1 | 0x731175 | 0x731175 | 2 | 2 |
| 2 | 0x731177 | 0x73118f | 1 | 2 |
| 3 | 0x7311af | 0x7311c9 | 1 | 0 |
| 4 | 0x731191 | 0x7311a2 | 1 | 1 |
| 5 | 0x7311a4 | 0x7311ae | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ecd00, 8) |
| call_arg | callee: (ram, 0x730e60, 8) |
| call_arg | callee: (ram, 0x7f3980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f3730, 8) |
| call_arg | callee: (ram, 0x7f36a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00731150["FUN_00731150"]
    FUN_00731e40_caller["FUN_00731e40"]
    FUN_00731e40_caller --> FUN_00731150
    FUN_007ecd00_callee["FUN_007ecd00"]
    FUN_00731150 -->|"call"| FUN_007ecd00_callee
    FUN_00730e60_callee["FUN_00730e60"]
    FUN_00731150 -->|"call"| FUN_00730e60_callee
    FUN_007f3980_callee["FUN_007f3980"]
    FUN_00731150 -->|"call"| FUN_007f3980_callee
    FUN_007f3730_callee["FUN_007f3730"]
    FUN_00731150 -->|"call"| FUN_007f3730_callee
    FUN_007f36a0_callee["FUN_007f36a0"]
    FUN_00731150 -->|"call"| FUN_007f36a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00731e40` | `—` | `0x731e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ecd00` | `—` | `0x7ecd00` | `0x731162` | No | No |  |
| `FUN_00730e60` | `—` | `0x730e60` | `0x731185` | No | No |  |
| `FUN_007f3980` | `—` | `0x7f3980` | `0x731193` | No | No |  |
| `FUN_007f3730` | `—` | `0x7f3730` | `0x7311b7` | No | No |  |
| `FUN_007f36a0` | `—` | `0x7f36a0` | `0x7311bd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x731e68` | FUN_00731e40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc87fe8` | — | FUN_00731150 | — | READ | Yes | Yes |
