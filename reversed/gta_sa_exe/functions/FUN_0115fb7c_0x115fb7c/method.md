# Function: `FUN_0115fb7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115fb7c` |
| **Signature** | `undefined FUN_0115fb7c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x115fb7c\n0x115fb89"]
    BB1["Block 1\n0x115fb8b\n0x115fb8f"]
    BB2["Block 2\n0x115fb91\n0x115fb99"]
    BB3["Block 3\n0x115fb9b\n0x115fba0"]
    BB4["Block 4\n0x115fba2\n0x115fba2"]
    BB5["Block 5\n0x115fba7\n0x115fbae"]
    BB6["Block 6\n0x115fbb0\n0x115fbb9"]
    BB7["Block 7\n0x115fbbb\n0x115fbc7"]
    BB8["Block 8\n0x115fbc4\n0x115fbc7"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115fb7c | 0x115fb89 | 0 | 2 |
| 1 | 0x115fb8b | 0x115fb8f | 1 | 2 |
| 2 | 0x115fb91 | 0x115fb99 | 1 | 2 |
| 3 | 0x115fb9b | 0x115fba0 | 1 | 2 |
| 4 | 0x115fba2 | 0x115fba2 | 2 | 1 |
| 5 | 0x115fba7 | 0x115fbae | 4 | 2 |
| 6 | 0x115fbb0 | 0x115fbb9 | 1 | 2 |
| 7 | 0x115fbbb | 0x115fbc7 | 1 | 0 |
| 8 | 0x115fbc4 | 0x115fbc7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115fad3, 8) |
| call_arg | callee: (ram, 0x116328b, 8) |
| call_arg | callee: (ram, 0x1422894, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0115fb7c["FUN_0115fb7c"]
    terminate_callee["terminate"]
    FUN_0115fb7c -->|"call"| terminate_callee
    _ValidateExecute_callee["_ValidateExecute"]
    FUN_0115fb7c -->|"call"| _ValidateExecute_callee
    None_callee[""]
    FUN_0115fb7c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `terminate` | `—` | `0x115fad3` | `0x115fba2` | No | No |  |
| `_ValidateExecute` | `—` | `0x116328b` | `0x115fbb1` | No | No |  |
| `(ram, 0x1422894, 4)` | `—` | `(ram, 0x1422894, 4)` | `0x115fbbc` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115fbca` | — | — | DATA | No | Yes |
