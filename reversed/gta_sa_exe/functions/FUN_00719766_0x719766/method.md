# Function: `FUN_00719766`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719766` |
| **Signature** | `undefined FUN_00719766(void)` |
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
    BB0["Block 0\n0x719766\n0x719768"]
    BB1["Block 1\n0x71977a\n0x71977c"]
    BB2["Block 2\n0x719782\n0x719784"]
    BB3["Block 3\n0x719786\n0x719786"]
    BB4["Block 4\n0x71977e\n0x719780"]
    BB5["Block 5\n0x71976a\n0x719778"]
    BB6["Block 6\n0x719788\n0x719790"]
    BB7["Block 7\n0x7197c8\n0x7197f9"]
    BB8["Block 8\n0x719792\n0x7197c7"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719766 | 0x719768 | 0 | 2 |
| 1 | 0x71977a | 0x71977c | 1 | 2 |
| 2 | 0x719782 | 0x719784 | 1 | 2 |
| 3 | 0x719786 | 0x719786 | 1 | 1 |
| 4 | 0x71977e | 0x719780 | 1 | 1 |
| 5 | 0x71976a | 0x719778 | 1 | 1 |
| 6 | 0x719788 | 0x719790 | 4 | 2 |
| 7 | 0x7197c8 | 0x7197f9 | 1 | 0 |
| 8 | 0x719792 | 0x7197c7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AL` | local | 5 |
| `in_CL` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7192c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00719766["FUN_00719766"]
    thunk_FUN_00719766_caller["thunk_FUN_00719766"]
    thunk_FUN_00719766_caller --> FUN_00719766
    FUN_007192c0_callee["FUN_007192c0"]
    FUN_00719766 -->|"call"| FUN_007192c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00719766` | `—` | `0x401177` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007192c0` | `—` | `0x7192c0` | `0x719770` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40117d` | thunk_FUN_00719766 | — | UNCONDITIONAL_CALL | Yes | Yes |
