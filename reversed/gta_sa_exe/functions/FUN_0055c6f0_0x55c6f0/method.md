# Function: `FUN_0055c6f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55c6f0` |
| **Signature** | `undefined FUN_0055c6f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x55c6f0\n0x55c712"]
    BB1["Block 1\n0x55c714\n0x55c714"]
    BB2["Block 2\n0x55c71a\n0x55c72d"]
    BB3["Block 3\n0x55c75c\n0x55c77a"]
    BB4["Block 4\n0x55c72f\n0x55c75b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55c6f0 | 0x55c712 | 0 | 2 |
| 1 | 0x55c714 | 0x55c714 | 1 | 1 |
| 2 | 0x55c71a | 0x55c72d | 2 | 2 |
| 3 | 0x55c75c | 0x55c77a | 1 | 0 |
| 4 | 0x55c72f | 0x55c75b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `iVar3` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x55c470, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055c6f0["FUN_0055c6f0"]
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> FUN_0055c6f0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055c6f0 -->|"call"| FUN_00821b40_callee
    FUN_0055c470_callee["FUN_0055c470"]
    FUN_0055c6f0 -->|"call"| FUN_0055c470_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0055c6f0 -->|"call"| FUN_0055c180_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0055c6f0 -->|"call"| FUN_0055b980_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055c6f0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55c6f7` | No | No |  |
| `FUN_0055c470` | `—` | `0x55c470` | `0x55c6fd` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x55c742` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x55c752` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55c76e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60b390` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
