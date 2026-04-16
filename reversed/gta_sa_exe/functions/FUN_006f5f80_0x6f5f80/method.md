# Function: `FUN_006f5f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5f80` |
| **Signature** | `undefined FUN_006f5f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5f80\n0x6f5f8b"]
    BB1["Block 1\n0x6f5f95\n0x6f6008"]
    BB2["Block 2\n0x6f601a\n0x6f6020"]
    BB3["Block 3\n0x6f600a\n0x6f6019"]
    BB4["Block 4\n0x6f5f8d\n0x6f5f94"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5f80 | 0x6f5f8b | 0 | 2 |
| 1 | 0x6f5f95 | 0x6f6008 | 1 | 2 |
| 2 | 0x6f601a | 0x6f6020 | 1 | 0 |
| 3 | 0x6f600a | 0x6f6019 | 1 | 0 |
| 4 | 0x6f5f8d | 0x6f5f94 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_30` | local | 2 |
| `fStack_34` | local | 2 |
| `fStack_38` | local | 2 |
| `iStack_3c` | local | 2 |
| `in_ECX` | local | 1 |
| `uStack_7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x10000091, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f5f80["FUN_006f5f80"]
    FUN_006f6cce_caller["FUN_006f6cce"]
    FUN_006f6cce_caller --> FUN_006f5f80
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006f5f80 -->|"call"| FUN_005674e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f6cce` | `—` | `0x6f6cce` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6f5ffe` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f6e90` | FUN_006f6cce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6ee9` | FUN_006f6cce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f951b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9534` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
