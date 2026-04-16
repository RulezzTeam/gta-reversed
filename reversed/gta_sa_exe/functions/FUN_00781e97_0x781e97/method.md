# Function: `FUN_00781e97`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781e97` |
| **Signature** | `undefined FUN_00781e97(void)` |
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
    BB0["Block 0\n0x781e97\n0x781e9a"]
    BB1["Block 1\n0x781ea1\n0x781ea1"]
    BB2["Block 2\n0x781e9c\n0x781e9c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781e97 | 0x781e9a | 0 | 2 |
| 1 | 0x781ea1 | 0x781ea1 | 1 | 0 |
| 2 | 0x781e9c | 0x781e9c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781e56, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00781e97["FUN_00781e97"]
    FUN_0076b59a_caller["FUN_0076b59a"]
    FUN_0076b59a_caller --> FUN_00781e97
    FUN_00781e56_callee["FUN_00781e56"]
    FUN_00781e97 -->|"call"| FUN_00781e56_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076b59a` | `—` | `0x76b59a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781e56` | `—` | `0x781e56` | `0x781e9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b5e2` | FUN_0076b59a | — | UNCONDITIONAL_CALL | Yes | Yes |
