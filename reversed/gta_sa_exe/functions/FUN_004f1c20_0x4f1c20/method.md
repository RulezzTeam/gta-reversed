# Function: `FUN_004f1c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1c20` |
| **Signature** | `undefined FUN_004f1c20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1c20\n0x4f1c2b"]
    BB1["Block 1\n0x4f1c2d\n0x4f1c36"]
    BB2["Block 2\n0x4f1c38\n0x4f1c49"]
    BB3["Block 3\n0x4f1c4b\n0x4f1c57"]
    BB4["Block 4\n0x4f1c5a\n0x4f1c60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1c20 | 0x4f1c2b | 0 | 2 |
| 1 | 0x4f1c2d | 0x4f1c36 | 1 | 1 |
| 2 | 0x4f1c38 | 0x4f1c49 | 2 | 2 |
| 3 | 0x4f1c4b | 0x4f1c57 | 1 | 1 |
| 4 | 0x4f1c5a | 0x4f1c60 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f1c20["FUN_004f1c20"]
    FUN_004f1f30_caller["FUN_004f1f30"]
    FUN_004f1f30_caller --> FUN_004f1c20
    None_callee[""]
    FUN_004f1c20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1c20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1c20 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f1f30` | `—` | `0x4f1f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1c33` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1c44` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1c57` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f1f4a` | FUN_004f1f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
