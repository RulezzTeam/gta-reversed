# Function: `FUN_005e4228`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e4228` |
| **Signature** | `undefined FUN_005e4228(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5e4228\n0x5e4250"]
    BB1["Block 1\n0x5e4252\n0x5e4257"]
    BB2["Block 2\n0x5e4259\n0x5e4261"]
    BB3["Block 3\n0x5e4263\n0x5e426f"]
    BB4["Block 4\n0x5e4276\n0x5e427a"]
    BB5["Block 5\n0x5e4271\n0x5e4275"]
    BB6["Block 6\n0x5e4276\n0x5e427a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e4228 | 0x5e4250 | 0 | 2 |
| 1 | 0x5e4252 | 0x5e4257 | 1 | 2 |
| 2 | 0x5e4259 | 0x5e4261 | 1 | 2 |
| 3 | 0x5e4263 | 0x5e426f | 1 | 2 |
| 4 | 0x5e4276 | 0x5e427a | 1 | 0 |
| 5 | 0x5e4271 | 0x5e4275 | 2 | 0 |
| 6 | 0x5e4276 | 0x5e427a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e4228["FUN_005e4228"]
    FUN_00401e54_caller["FUN_00401e54"]
    FUN_00401e54_caller --> FUN_005e4228
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005e4228 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401e54` | `—` | `0x401e54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5e4265` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401e64` | FUN_00401e54 | — | UNCONDITIONAL_CALL | Yes | Yes |
