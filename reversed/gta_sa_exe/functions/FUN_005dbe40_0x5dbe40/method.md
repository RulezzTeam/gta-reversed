# Function: `FUN_005dbe40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dbe40` |
| **Signature** | `undefined FUN_005dbe40(void)` |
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
    BB0["Block 0\n0x5dbe40\n0x5dbe9a"]
    BB1["Block 1\n0x5dbe9c\n0x5dbe9c"]
    BB2["Block 2\n0x5dbea0\n0x5dbea7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dbe40 | 0x5dbe9a | 0 | 2 |
| 1 | 0x5dbe9c | 0x5dbe9c | 1 | 1 |
| 2 | 0x5dbea0 | 0x5dbea7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `fVar2` | local | 3 |
| `iVar1` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x5334f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_005dbe40["FUN_005dbe40"]
    FUN_005dc510_caller["FUN_005dc510"]
    FUN_005dc510_caller --> FUN_005dbe40
    FUN_00535300_callee["FUN_00535300"]
    FUN_005dbe40 -->|"call"| FUN_00535300_callee
    FUN_005334f0_callee["FUN_005334f0"]
    FUN_005dbe40 -->|"call"| FUN_005334f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dc510` | `—` | `0x5dc510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x5dbe46` | No | No |  |
| `FUN_005334f0` | `—` | `0x5334f0` | `0x5dbe58` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dc564` | FUN_005dc510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc827` | FUN_005dc510 | — | UNCONDITIONAL_CALL | Yes | Yes |
