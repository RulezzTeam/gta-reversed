# Function: `FUN_006a4520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a4520` |
| **Signature** | `undefined FUN_006a4520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4520\n0x6a453b"]
    BB1["Block 1\n0x6a453d\n0x6a454b"]
    BB2["Block 2\n0x6a454e\n0x6a4552"]
    BB3["Block 3\n0x6a4554\n0x6a4562"]
    BB4["Block 4\n0x6a4564\n0x6a4572"]
    BB5["Block 5\n0x6a4575\n0x6a4579"]
    BB6["Block 6\n0x6a457b\n0x6a4589"]
    BB7["Block 7\n0x6a458b\n0x6a4599"]
    BB8["Block 8\n0x6a459c\n0x6a45aa"]
    BB9["Block 9\n0x6a45ac\n0x6a45ba"]
    BB10["Block 10\n0x6a45bd\n0x6a45bf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a4520 | 0x6a453b | 0 | 2 |
| 1 | 0x6a453d | 0x6a454b | 1 | 1 |
| 2 | 0x6a454e | 0x6a4552 | 2 | 2 |
| 3 | 0x6a4554 | 0x6a4562 | 1 | 2 |
| 4 | 0x6a4564 | 0x6a4572 | 1 | 1 |
| 5 | 0x6a4575 | 0x6a4579 | 2 | 2 |
| 6 | 0x6a457b | 0x6a4589 | 1 | 2 |
| 7 | 0x6a458b | 0x6a4599 | 1 | 1 |
| 8 | 0x6a459c | 0x6a45aa | 2 | 2 |
| 9 | 0x6a45ac | 0x6a45ba | 1 | 1 |
| 10 | 0x6a45bd | 0x6a45bf | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a4520["FUN_006a4520"]
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_006a4520
    None_callee[""]
    FUN_006a4520 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a4520 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a4520 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a4520 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a4520 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a4520 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a4520 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a4520 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a4533` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a454b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a455a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a4572` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a4581` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a4599` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a45a2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a45ba` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48ca38` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
