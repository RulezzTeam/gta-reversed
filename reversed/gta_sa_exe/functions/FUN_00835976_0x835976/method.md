# Function: `FUN_00835976`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835976` |
| **Signature** | `undefined FUN_00835976(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x835976\n0x835995"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835976 | 0x835995 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x8357a7, 8) |
| call_arg | callee: (ram, 0x82ad12, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00835976["FUN_00835976"]
    _localtime_caller["_localtime"]
    _localtime_caller --> FUN_00835976
    __lock_callee["__lock"]
    FUN_00835976 -->|"call"| __lock_callee
    FUN_008357a7_callee["FUN_008357a7"]
    FUN_00835976 -->|"call"| FUN_008357a7_callee
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_00835976 -->|"call"| FUN_0082ad12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_localtime` | `—` | `0x8326f5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x835979` | No | No |  |
| `FUN_008357a7` | `—` | `0x8357a7` | `0x835982` | No | No |  |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x83598b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x832740` | _localtime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832781` | _localtime | — | UNCONDITIONAL_CALL | Yes | Yes |
