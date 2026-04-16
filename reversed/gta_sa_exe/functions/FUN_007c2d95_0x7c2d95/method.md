# Function: `FUN_007c2d95`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c2d95` |
| **Signature** | `undefined FUN_007c2d95(void)` |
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
    BB0["Block 0\n0x7c2d95\n0x7c2de0"]
    BB1["Block 1\n0x7c2e11\n0x7c2e35"]
    BB2["Block 2\n0x7c2de5\n0x7c2eed"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c2d95 | 0x7c2de0 | 0 | 2 |
| 1 | 0x7c2e11 | 0x7c2e35 | 1 | 1 |
| 2 | 0x7c2de5 | 0x7c2eed | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auVar1` | local | 1 |
| `auVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_XMM0_Da` | local | 1 |
| `in_XMM0_Db` | local | 1 |
| `in_XMM0_Dc` | local | 1 |
| `in_XMM0_Dd` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x7d, 4) |
| call_arg | callee: (const, 0x7d, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007c2d95["FUN_007c2d95"]
    FUN_007ba674_caller["FUN_007ba674"]
    FUN_007ba674_caller --> FUN_007c2d95
    None_callee[""]
    FUN_007c2d95 -->|"call"| None_callee
    None_callee[""]
    FUN_007c2d95 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ba674` | `—` | `0x7ba674` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x7d, 4)` | `—` | `(const, 0x7d, 4)` | `0x7c2dd3` | No | No |  |
| `(const, 0x7d, 4)` | `—` | `(const, 0x7d, 4)` | `0x7c2e2f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ba772` | FUN_007ba674 | — | UNCONDITIONAL_CALL | Yes | Yes |
