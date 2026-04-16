# Function: `FUN_004d9e17`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9e17` |
| **Signature** | `undefined FUN_004d9e17(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9e17\n0x4d9e2e"]
    BB1["Block 1\n0x4d9e30\n0x4d9e32"]
    BB2["Block 2\n0x4d9e34\n0x4d9e3c"]
    BB3["Block 3\n0x4d9e3e\n0x4d9e47"]
    BB4["Block 4\n0x4d9e49\n0x4d9e49"]
    BB5["Block 5\n0x4d9e4b\n0x4d9e4c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9e17 | 0x4d9e2e | 0 | 2 |
| 1 | 0x4d9e30 | 0x4d9e32 | 1 | 2 |
| 2 | 0x4d9e34 | 0x4d9e3c | 1 | 2 |
| 3 | 0x4d9e3e | 0x4d9e47 | 1 | 2 |
| 4 | 0x4d9e49 | 0x4d9e49 | 4 | 1 |
| 5 | 0x4d9e4b | 0x4d9e4c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9e17["FUN_004d9e17"]
    FUN_00401a99_caller["FUN_00401a99"]
    FUN_00401a99_caller --> FUN_004d9e17
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_004d9e17 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004d9e17 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401a99` | `—` | `0x401a99` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4d9e1b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4d9e24` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401aa0` | FUN_00401a99 | — | UNCONDITIONAL_CALL | Yes | Yes |
