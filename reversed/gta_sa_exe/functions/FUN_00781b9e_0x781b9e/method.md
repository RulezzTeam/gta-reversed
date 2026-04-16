# Function: `FUN_00781b9e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781b9e` |
| **Signature** | `undefined FUN_00781b9e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x781b9e\n0x781ba5"]
    BB1["Block 1\n0x781ba7\n0x781ba8"]
    BB2["Block 2\n0x781bae\n0x781bbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781b9e | 0x781ba5 | 0 | 2 |
| 1 | 0x781ba7 | 0x781ba8 | 1 | 1 |
| 2 | 0x781bae | 0x781bbc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858024, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00781b9e["FUN_00781b9e"]
    FUN_00781bbd_caller["FUN_00781bbd"]
    FUN_00781bbd_caller --> FUN_00781b9e
    None_callee[""]
    FUN_00781b9e -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00781bbd` | `—` | `0x781bbd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858024` | `—` | `0x858024` | `0x781ba8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x781bcb` | FUN_00781bbd | — | UNCONDITIONAL_CALL | Yes | Yes |
