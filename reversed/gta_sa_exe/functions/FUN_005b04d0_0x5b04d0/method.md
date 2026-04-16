# Function: `FUN_005b04d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b04d0` |
| **Signature** | `undefined FUN_005b04d0(void)` |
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
    BB0["Block 0\n0x5b04d0\n0x5b04d8"]
    BB1["Block 1\n0x5b04da\n0x5b04ee"]
    BB2["Block 2\n0x5b04f0\n0x5b04f0"]
    BB3["Block 3\n0x5b04f6\n0x5b0507"]
    BB4["Block 4\n0x5b050c\n0x5b0542"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b04d0 | 0x5b04d8 | 0 | 2 |
| 1 | 0x5b04da | 0x5b04ee | 1 | 2 |
| 2 | 0x5b04f0 | 0x5b04f0 | 1 | 1 |
| 3 | 0x5b04f6 | 0x5b0507 | 2 | 1 |
| 4 | 0x5b050c | 0x5b0542 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50ad90, 8) |
| call_arg | callee: (ram, 0x514950, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e870, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b04d0["FUN_005b04d0"]
    FUN_005b1700_caller["FUN_005b1700"]
    FUN_005b1700_caller --> FUN_005b04d0
    FUN_005b1720_caller["FUN_005b1720"]
    FUN_005b1720_caller --> FUN_005b04d0
    FUN_0050ad90_callee["FUN_0050ad90"]
    FUN_005b04d0 -->|"call"| FUN_0050ad90_callee
    FUN_00514950_callee["FUN_00514950"]
    FUN_005b04d0 -->|"call"| FUN_00514950_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005b04d0 -->|"call"| FUN_0056e210_callee
    FUN_0056e870_callee["FUN_0056e870"]
    FUN_005b04d0 -->|"call"| FUN_0056e870_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b1700` | `—` | `0x5b1700` |
| `FUN_005b1720` | `—` | `0x5b1720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050ad90` | `—` | `0x50ad90` | `0x5b04df` | No | No |  |
| `FUN_00514950` | `—` | `0x514950` | `0x5b0507` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5b050e` | No | No |  |
| `FUN_0056e870` | `—` | `0x56e870` | `0x5b053c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b170e` | FUN_005b1700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b195f` | FUN_005b1720 | — | UNCONDITIONAL_CALL | Yes | Yes |
