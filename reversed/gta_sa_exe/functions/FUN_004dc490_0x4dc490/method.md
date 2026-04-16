# Function: `FUN_004dc490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc490` |
| **Signature** | `undefined FUN_004dc490(void)` |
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
    BB0["Block 0\n0x4dc490\n0x4dc49e"]
    BB1["Block 1\n0x4dc4a0\n0x4dc4a8"]
    BB2["Block 2\n0x4dc4ae\n0x4dc4b3"]
    BB3["Block 3\n0x4dc4c5\n0x4dc4c6"]
    BB4["Block 4\n0x4dc4b5\n0x4dc4b6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc490 | 0x4dc49e | 0 | 2 |
| 1 | 0x4dc4a0 | 0x4dc4a8 | 1 | 1 |
| 2 | 0x4dc4ae | 0x4dc4b3 | 2 | 2 |
| 3 | 0x4dc4c5 | 0x4dc4c6 | 1 | 0 |
| 4 | 0x4dc4b5 | 0x4dc4b6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000047, 4) |
| call_arg | callee: (ram, 0x858078, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dc490["FUN_004dc490"]
    FUN_004e0a70_caller["FUN_004e0a70"]
    FUN_004e0a70_caller --> FUN_004dc490
    FUN_004f35f0_caller["FUN_004f35f0"]
    FUN_004f35f0_caller --> FUN_004dc490
    FUN_004f2860_caller["FUN_004f2860"]
    FUN_004f2860_caller --> FUN_004dc490
    FUN_004f2830_caller["FUN_004f2830"]
    FUN_004f2830_caller --> FUN_004dc490
    FUN_004e0d20_caller["FUN_004e0d20"]
    FUN_004e0d20_caller --> FUN_004dc490
    None_callee[""]
    FUN_004dc490 -->|"call"| None_callee
    _free_callee["_free"]
    FUN_004dc490 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e0a70` | `—` | `0x4e0a70` |
| `FUN_004f35f0` | `—` | `0x4f35f0` |
| `FUN_004f2860` | `—` | `0x4f2860` |
| `FUN_004f2830` | `—` | `0x4f2830` |
| `FUN_004e0d20` | `—` | `0x4e0d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858078` | `—` | `0x858078` | `0x4dc4a8` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4dc4b6` | No | Yes | _free |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f2843` | FUN_004f2830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0ba8` | FUN_004e0a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0e58` | FUN_004e0d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2873` | FUN_004f2860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f370b` | FUN_004f35f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f37c8` | FUN_004f35f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
