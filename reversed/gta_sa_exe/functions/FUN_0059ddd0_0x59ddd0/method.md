# Function: `FUN_0059ddd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ddd0` |
| **Signature** | `undefined FUN_0059ddd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x59ddd0\n0x59dddb"]
    BB1["Block 1\n0x59de38\n0x59de3d"]
    BB2["Block 2\n0x59dddd\n0x59dde5"]
    BB3["Block 3\n0x59dde7\n0x59ddea"]
    BB4["Block 4\n0x59ddf0\n0x59ddf9"]
    BB5["Block 5\n0x59ddfb\n0x59de07"]
    BB6["Block 6\n0x59de0b\n0x59de14"]
    BB7["Block 7\n0x59de16\n0x59de17"]
    BB8["Block 8\n0x59de1f\n0x59de28"]
    BB9["Block 9\n0x59de2b\n0x59de2f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ddd0 | 0x59dddb | 0 | 2 |
| 1 | 0x59de38 | 0x59de3d | 1 | 0 |
| 2 | 0x59dddd | 0x59dde5 | 1 | 2 |
| 3 | 0x59dde7 | 0x59ddea | 1 | 1 |
| 4 | 0x59ddf0 | 0x59ddf9 | 2 | 2 |
| 5 | 0x59ddfb | 0x59de07 | 1 | 1 |
| 6 | 0x59de0b | 0x59de14 | 2 | 2 |
| 7 | 0x59de16 | 0x59de17 | 1 | 0 |
| 8 | 0x59de1f | 0x59de28 | 1 | 2 |
| 9 | 0x59de2b | 0x59de2f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059ddd0["FUN_0059ddd0"]
    FUN_0059e720_caller["FUN_0059e720"]
    FUN_0059e720_caller --> FUN_0059ddd0
    FUN_0059e220_caller["FUN_0059e220"]
    FUN_0059e220_caller --> FUN_0059ddd0
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_0059ddd0 -->|"call"| FUN_007f3820_callee
    _free_callee["_free"]
    FUN_0059ddd0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0059ddd0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059e720` | `—` | `0x59e720` |
| `FUN_0059e220` | `—` | `0x59e220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x59ddfc` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x59de17` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x59de2f` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59e739` | FUN_0059e720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e465` | FUN_0059e220 | — | UNCONDITIONAL_CALL | Yes | Yes |
