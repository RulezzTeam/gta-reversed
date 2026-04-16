# Function: `thunk_FUN_0156a950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4554c0` |
| **Signature** | `undefined thunk_FUN_0156a950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156a950` @ `0x156a950` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4554c0\n0x156a967"]
    BB1["Block 1\n0x156a969\n0x156a980"]
    BB2["Block 2\n0x156a985\n0x156a987"]
    BB3["Block 3\n0x156a982\n0x156a984"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4554c0 | 0x156a967 | 0 | 2 |
| 1 | 0x156a969 | 0x156a980 | 1 | 2 |
| 2 | 0x156a985 | 0x156a987 | 2 | 0 |
| 3 | 0x156a982 | 0x156a984 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x601110, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156a950["thunk_FUN_0156a950"]
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> thunk_FUN_0156a950
    FUN_00743c60_callee["FUN_00743c60"]
    thunk_FUN_0156a950 -->|"call"| FUN_00743c60_callee
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_0156a950 -->|"call"| FUN_0056e210_callee
    FUN_00601110_callee["FUN_00601110"]
    thunk_FUN_0156a950 -->|"call"| FUN_00601110_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00457410` | `—` | `0x457410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x156a957` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x156a96b` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x156a979` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x457b11` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457cb3` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156a950` | FUN_0156a950 | thunk_FUN_0156a950 | — | UNCONDITIONAL_JUMP | No | Yes |
