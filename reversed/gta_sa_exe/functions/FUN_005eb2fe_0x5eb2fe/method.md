# Function: `FUN_005eb2fe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb2fe` |
| **Signature** | `undefined FUN_005eb2fe(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb2fe\n0x5eb300"]
    BB1["Block 1\n0x5eb302\n0x5eb302"]
    BB2["Block 2\n0x5eb304\n0x5eb308"]
    BB3["Block 3\n0x5eb2f5\n0x5eb2f7"]
    BB4["Block 4\n0x5eb2f9\n0x5eb2f9"]
    BB5["Block 5\n0x5eb30a\n0x5eb30d"]
    BB6["Block 6\n0x5eb302\n0x5eb302"]
    BB0 -->|"fallthrough"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb2fe | 0x5eb300 | 0 | 1 |
| 1 | 0x5eb302 | 0x5eb302 | 2 | 2 |
| 2 | 0x5eb304 | 0x5eb308 | 2 | 2 |
| 3 | 0x5eb2f5 | 0x5eb2f7 | 1 | 2 |
| 4 | 0x5eb2f9 | 0x5eb2f9 | 1 | 0 |
| 5 | 0x5eb30a | 0x5eb30d | 1 | 0 |
| 6 | 0x5eb302 | 0x5eb302 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 3 |
| `in_EDX` | local | 3 |
| `puVar1` | local | 3 |
| `unaff_EBX` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a25b, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eb2fe["FUN_005eb2fe"]
    FUN_0040a25b_caller["FUN_0040a25b"]
    FUN_0040a25b_caller --> FUN_005eb2fe
    FUN_0040a25b_callee["FUN_0040a25b"]
    FUN_005eb2fe -->|"call"| FUN_0040a25b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a25b` | `—` | `0x40a25b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a25b` | `—` | `0x40a25b` | `0x5eb2f9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a260` | FUN_0040a25b | — | UNCONDITIONAL_CALL | Yes | Yes |
