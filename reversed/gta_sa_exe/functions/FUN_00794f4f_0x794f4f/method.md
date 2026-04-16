# Function: `FUN_00794f4f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x794f4f` |
| **Signature** | `undefined FUN_00794f4f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x794f4f\n0x794f5a"]
    BB1["Block 1\n0x794f99\n0x794f9e"]
    BB2["Block 2\n0x794f5c\n0x794f5d"]
    BB3["Block 3\n0x794f5f\n0x794f60"]
    BB4["Block 4\n0x794f94\n0x794f97"]
    BB5["Block 5\n0x794f62\n0x794f63"]
    BB6["Block 6\n0x794f65\n0x794fa9"]
    BB7["Block 7\n0x794f6c\n0x794f92"]
    BB8["Block 8\n0x794fa1\n0x794fa9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x794f4f | 0x794f5a | 0 | 2 |
| 1 | 0x794f99 | 0x794f9e | 1 | 1 |
| 2 | 0x794f5c | 0x794f5d | 1 | 2 |
| 3 | 0x794f5f | 0x794f60 | 1 | 2 |
| 4 | 0x794f94 | 0x794f97 | 2 | 1 |
| 5 | 0x794f62 | 0x794f63 | 1 | 2 |
| 6 | 0x794f65 | 0x794fa9 | 1 | 0 |
| 7 | 0x794f6c | 0x794f92 | 1 | 1 |
| 8 | 0x794fa1 | 0x794fa9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824f34, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00794f4f["FUN_00794f4f"]
    FUN_00798e60_caller["FUN_00798e60"]
    FUN_00798e60_caller --> FUN_00794f4f
    FUN_0079753c_caller["FUN_0079753c"]
    FUN_0079753c_caller --> FUN_00794f4f
    __ftol_callee["__ftol"]
    FUN_00794f4f -->|"call"| __ftol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00798e60` | `—` | `0x798e60` |
| `FUN_0079753c` | `—` | `0x79753c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ftol` | `—` | `0x824f34` | `0x794f8d` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x797783` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79780d` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797864` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798ea0` | FUN_00798e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
