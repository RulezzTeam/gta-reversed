# Function: `FUN_0074d810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d810` |
| **Signature** | `undefined FUN_0074d810(void)` |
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
    BB0["Block 0\n0x74d810\n0x74d82e"]
    BB1["Block 1\n0x74d833\n0x74d84d"]
    BB2["Block 2\n0x74d830\n0x74d832"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74d810 | 0x74d82e | 0 | 2 |
| 1 | 0x74d833 | 0x74d84d | 1 | 0 |
| 2 | 0x74d830 | 0x74d832 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074d810["FUN_0074d810"]
    FUN_007ed460_callee["FUN_007ed460"]
    FUN_0074d810 -->|"call"| FUN_007ed460_callee
    FUN_007ed460_callee["FUN_007ed460"]
    FUN_0074d810 -->|"call"| FUN_007ed460_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed460` | `—` | `0x7ed460` | `0x74d824` | No | No |  |
| `FUN_007ed460` | `—` | `0x7ed460` | `0x74d83d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75024d` | FUN_00750050 | — | DATA | No | Yes |
