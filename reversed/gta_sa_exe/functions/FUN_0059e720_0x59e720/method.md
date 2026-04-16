# Function: `FUN_0059e720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59e720` |
| **Signature** | `undefined FUN_0059e720(void)` |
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
    BB0["Block 0\n0x59e720\n0x59e729"]
    BB1["Block 1\n0x59e730\n0x59e735"]
    BB2["Block 2\n0x59e737\n0x59e739"]
    BB3["Block 3\n0x59e73e\n0x59e742"]
    BB4["Block 4\n0x59e744\n0x59e746"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59e720 | 0x59e729 | 0 | 1 |
| 1 | 0x59e730 | 0x59e735 | 2 | 2 |
| 2 | 0x59e737 | 0x59e739 | 1 | 1 |
| 3 | 0x59e73e | 0x59e742 | 2 | 2 |
| 4 | 0x59e744 | 0x59e746 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59ddd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059e720["FUN_0059e720"]
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_0059e720
    FUN_0059ddd0_callee["FUN_0059ddd0"]
    FUN_0059e720 -->|"call"| FUN_0059ddd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059ddd0` | `—` | `0x59ddd0` | `0x59e739` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c625` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
