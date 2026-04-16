# Function: `FUN_00633fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x633fc0` |
| **Signature** | `undefined FUN_00633fc0(void)` |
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
    BB0["Block 0\n0x633fc0\n0x63402c"]
    BB1["Block 1\n0x634034\n0x634048"]
    BB2["Block 2\n0x63402e\n0x634031"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x633fc0 | 0x63402c | 0 | 2 |
| 1 | 0x634034 | 0x634048 | 1 | 0 |
| 2 | 0x63402e | 0x634031 | 1 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x618750, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x618520, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00633fc0["FUN_00633fc0"]
    FUN_00618750_callee["FUN_00618750"]
    FUN_00633fc0 -->|"call"| FUN_00618750_callee
    FUN_00618520_callee["FUN_00618520"]
    FUN_00633fc0 -->|"call"| FUN_00618520_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00618750` | `—` | `0x618750` | `0x634022` | No | No |  |
| `FUN_00618520` | `—` | `0x618520` | `0x634040` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e3a0` | — | — | DATA | No | Yes |
