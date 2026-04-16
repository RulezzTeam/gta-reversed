# Function: `FUN_0042952e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42952e` |
| **Signature** | `undefined FUN_0042952e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x42952e\n0x42953f"]
    BB1["Block 1\n0x429541\n0x429543"]
    BB2["Block 2\n0x429549\n0x42954f"]
    BB3["Block 3\n0x429555\n0x42955d"]
    BB4["Block 4\n0x42955f\n0x42955f"]
    BB5["Block 5\n0x429562\n0x429567"]
    BB6["Block 6\n0x42956e\n0x42956e"]
    BB7["Block 7\n0x429569\n0x42956c"]
    BB8["Block 8\n0x429571\n0x4295b4"]
    BB9["Block 9\n0x4295b6\n0x4295e8"]
    BB10["Block 10\n0x4295ea\n0x4295ea"]
    BB11["Block 11\n0x4295f1\n0x4295f5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42952e | 0x42953f | 0 | 2 |
| 1 | 0x429541 | 0x429543 | 1 | 2 |
| 2 | 0x429549 | 0x42954f | 2 | 2 |
| 3 | 0x429555 | 0x42955d | 1 | 2 |
| 4 | 0x42955f | 0x42955f | 1 | 1 |
| 5 | 0x429562 | 0x429567 | 2 | 2 |
| 6 | 0x42956e | 0x42956e | 1 | 1 |
| 7 | 0x429569 | 0x42956c | 1 | 1 |
| 8 | 0x429571 | 0x4295b4 | 2 | 2 |
| 9 | 0x4295b6 | 0x4295e8 | 1 | 2 |
| 10 | 0x4295ea | 0x4295ea | 1 | 1 |
| 11 | 0x4295f1 | 0x4295f5 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack00000004` | local | 2 |
| `fStack00000008` | local | 2 |
| `fStack0000000c` | local | 2 |
| `iVar1` | local | 1 |
| `in_DL` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `pfVar2` | local | 3 |
| `pfVar3` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042952e["FUN_0042952e"]
    FUN_00401f1a_caller["FUN_00401f1a"]
    FUN_00401f1a_caller --> FUN_0042952e
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0042952e -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401f1a` | `—` | `0x401f1a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4295ba` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401f20` | FUN_00401f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
