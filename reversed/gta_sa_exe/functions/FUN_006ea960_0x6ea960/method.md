# Function: `FUN_006ea960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ea960` |
| **Signature** | `undefined FUN_006ea960(void)` |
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
    BB0["Block 0\n0x6ea960\n0x6ea984"]
    BB1["Block 1\n0x6ea9df\n0x6ea9e3"]
    BB2["Block 2\n0x6ea986\n0x6ea99d"]
    BB3["Block 3\n0x6ea99f\n0x6ea9a5"]
    BB4["Block 4\n0x6ea9ab\n0x6ea9b1"]
    BB5["Block 5\n0x6ea9b3\n0x6ea9b9"]
    BB6["Block 6\n0x6ea9bb\n0x6ea9c1"]
    BB7["Block 7\n0x6ea9c3\n0x6ea9c7"]
    BB8["Block 8\n0x6ea9c9\n0x6ea9cf"]
    BB9["Block 9\n0x6ea9d1\n0x6ea9d7"]
    BB10["Block 10\n0x6ea9d8\n0x6ea9de"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ea960 | 0x6ea984 | 0 | 2 |
| 1 | 0x6ea9df | 0x6ea9e3 | 1 | 0 |
| 2 | 0x6ea986 | 0x6ea99d | 1 | 2 |
| 3 | 0x6ea99f | 0x6ea9a5 | 1 | 1 |
| 4 | 0x6ea9ab | 0x6ea9b1 | 2 | 2 |
| 5 | 0x6ea9b3 | 0x6ea9b9 | 1 | 1 |
| 6 | 0x6ea9bb | 0x6ea9c1 | 2 | 2 |
| 7 | 0x6ea9c3 | 0x6ea9c7 | 1 | 1 |
| 8 | 0x6ea9c9 | 0x6ea9cf | 2 | 2 |
| 9 | 0x6ea9d1 | 0x6ea9d7 | 1 | 0 |
| 10 | 0x6ea9d8 | 0x6ea9de | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `fStack_4` | local | 4 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | undefined4 * |
| parameter | param_4 | float * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e8580, 8) |
| call_arg | callee: (ram, 0x6ea8a0, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006ea960["FUN_006ea960"]
    FUN_006e4f10_caller["FUN_006e4f10"]
    FUN_006e4f10_caller --> FUN_006ea960
    FUN_006e8580_callee["FUN_006e8580"]
    FUN_006ea960 -->|"call"| FUN_006e8580_callee
    FUN_006ea8a0_callee["FUN_006ea8a0"]
    FUN_006ea960 -->|"call"| FUN_006ea8a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e4f10` | `—` | `0x6e4f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x6ea97a` | No | No |  |
| `FUN_006ea8a0` | `—` | `0x6ea8a0` | `0x6ea993` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e505d` | FUN_006e4f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
