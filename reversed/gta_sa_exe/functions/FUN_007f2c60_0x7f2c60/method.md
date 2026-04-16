# Function: `FUN_007f2c60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2c60` |
| **Signature** | `undefined FUN_007f2c60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2c60\n0x7f2c80"]
    BB1["Block 1\n0x7f2c88\n0x7f2c8c"]
    BB2["Block 2\n0x7f2c82\n0x7f2c87"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2c60 | 0x7f2c80 | 0 | 2 |
| 1 | 0x7f2c88 | 0x7f2c8c | 1 | 0 |
| 2 | 0x7f2c82 | 0x7f2c87 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uStack_4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2ab0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f2c60["FUN_007f2c60"]
    FUN_00746190_caller["FUN_00746190"]
    FUN_00746190_caller --> FUN_007f2c60
    FUN_0057c660_caller["FUN_0057c660"]
    FUN_0057c660_caller --> FUN_007f2c60
    FUN_00745af5_caller["FUN_00745af5"]
    FUN_00745af5_caller --> FUN_007f2c60
    FUN_007f2ab0_callee["FUN_007f2ab0"]
    FUN_007f2c60 -->|"call"| FUN_007f2ab0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00746190` | `—` | `0x746190` |
| `FUN_0057c660` | `—` | `0x57c660` |
| `FUN_00745af5` | `—` | `0x745af5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2ab0` | `—` | `0x7f2ab0` | `0x7f2c76` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7461ed` | FUN_00746190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745afc` | FUN_00745af5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745b14` | FUN_00745af5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c8aa` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
