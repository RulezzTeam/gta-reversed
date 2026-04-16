# Function: `FUN_00822f94`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822f94` |
| **Signature** | `undefined FUN_00822f94(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x822f94\n0x822faa"]
    BB1["Block 1\n0x822fb3\n0x822fbc"]
    BB2["Block 2\n0x822fac\n0x822fad"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x822f94 | 0x822faa | 0 | 2 |
| 1 | 0x822fb3 | 0x822fbc | 1 | 0 |
| 2 | 0x822fac | 0x822fad | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82ad12, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00822f94["FUN_00822f94"]
    FUN_00822fbd_caller["FUN_00822fbd"]
    FUN_00822fbd_caller --> FUN_00822f94
    __lock_callee["__lock"]
    FUN_00822f94 -->|"call"| __lock_callee
    _free_callee["_free"]
    FUN_00822f94 -->|"call"| _free_callee
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_00822f94 -->|"call"| FUN_0082ad12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00822fbd` | `—` | `0x822fbd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x822f9f` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x822fad` | No | No |  |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x822fb5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x822fc0` | FUN_00822fbd | — | UNCONDITIONAL_CALL | Yes | Yes |
