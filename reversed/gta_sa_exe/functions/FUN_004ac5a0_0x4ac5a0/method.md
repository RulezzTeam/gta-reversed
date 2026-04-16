# Function: `FUN_004ac5a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac5a0` |
| **Signature** | `undefined FUN_004ac5a0(void)` |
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
    BB0["Block 0\n0x4ac5a0\n0x4ac5a7"]
    BB1["Block 1\n0x4ac5a9\n0x4ac5c9"]
    BB2["Block 2\n0x4ac5e7\n0x4ac5f9"]
    BB3["Block 3\n0x4ac5fe\n0x4ac600"]
    BB4["Block 4\n0x4ac5cb\n0x4ac5e4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac5a0 | 0x4ac5a7 | 0 | 2 |
| 1 | 0x4ac5a9 | 0x4ac5c9 | 1 | 2 |
| 2 | 0x4ac5e7 | 0x4ac5f9 | 1 | 1 |
| 3 | 0x4ac5fe | 0x4ac600 | 2 | 0 |
| 4 | 0x4ac5cb | 0x4ac5e4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x618970, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x618970, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ac5a0["FUN_004ac5a0"]
    FUN_004ab420_caller["FUN_004ab420"]
    FUN_004ab420_caller --> FUN_004ac5a0
    None_callee[""]
    FUN_004ac5a0 --->|"indirect"| None_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_004ac5a0 -->|"call"| FUN_00618970_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_004ac5a0 -->|"call"| FUN_00618970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ab420` | `—` | `0x4ab420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac5a2` | Yes | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4ac5dd` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4ac5f9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ab519` | FUN_004ab420 | — | UNCONDITIONAL_CALL | Yes | Yes |
