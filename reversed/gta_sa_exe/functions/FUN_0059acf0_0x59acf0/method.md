# Function: `FUN_0059acf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59acf0` |
| **Signature** | `undefined FUN_0059acf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x59acf0\n0x59acf8"]
    BB1["Block 1\n0x59acfa\n0x59acff"]
    BB2["Block 2\n0x59ad01\n0x59ad07"]
    BB3["Block 3\n0x59ad0a\n0x59ad12"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59acf0 | 0x59acf8 | 0 | 2 |
| 1 | 0x59acfa | 0x59acff | 1 | 2 |
| 2 | 0x59ad01 | 0x59ad07 | 1 | 1 |
| 3 | 0x59ad0a | 0x59ad12 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2a20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059acf0["FUN_0059acf0"]
    FUN_005df910_caller["FUN_005df910"]
    FUN_005df910_caller --> FUN_0059acf0
    FUN_005dfdf0_caller["FUN_005dfdf0"]
    FUN_005dfdf0_caller --> FUN_0059acf0
    FUN_007f2a20_callee["FUN_007f2a20"]
    FUN_0059acf0 -->|"call"| FUN_007f2a20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005df910` | `—` | `0x5df910` |
| `FUN_005dfdf0` | `—` | `0x5dfdf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2a20` | `—` | `0x7f2a20` | `0x59ad02` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dfad1` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfe82` | FUN_005dfdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
