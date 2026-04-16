# Function: `FUN_007715d4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7715d4` |
| **Signature** | `undefined FUN_007715d4(void)` |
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
    BB0["Block 0\n0x7715d4\n0x7715d8"]
    BB1["Block 1\n0x7715da\n0x7715df"]
    BB2["Block 2\n0x7715e1\n0x7715e3"]
    BB3["Block 3\n0x7715e8\n0x7715ec"]
    BB4["Block 4\n0x7715ee\n0x7715f0"]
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
| 0 | 0x7715d4 | 0x7715d8 | 0 | 1 |
| 1 | 0x7715da | 0x7715df | 2 | 2 |
| 2 | 0x7715e1 | 0x7715e3 | 1 | 1 |
| 3 | 0x7715e8 | 0x7715ec | 2 | 2 |
| 4 | 0x7715ee | 0x7715f0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7715a8, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007715d4["FUN_007715d4"]
    FUN_007aafc8_caller["FUN_007aafc8"]
    FUN_007aafc8_caller --> FUN_007715d4
    FUN_00771709_caller["FUN_00771709"]
    FUN_00771709_caller --> FUN_007715d4
    FUN_007715a8_callee["FUN_007715a8"]
    FUN_007715d4 -->|"call"| FUN_007715a8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007aafc8` | `—` | `0x7aafc8` |
| `FUN_00771709` | `—` | `0x771709` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007715a8` | `—` | `0x7715a8` | `0x7715e3` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77170f` | FUN_00771709 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771717` | FUN_00771709 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aafd7` | FUN_007aafc8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aafe2` | FUN_007aafc8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77171f` | FUN_00771709 | — | UNCONDITIONAL_CALL | Yes | Yes |
