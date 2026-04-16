# Function: `FUN_00754ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x754ae0` |
| **Signature** | `undefined FUN_00754ae0(void)` |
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
    BB0["Block 0\n0x754ae0\n0x754aef"]
    BB1["Block 1\n0x754af1\n0x754afb"]
    BB2["Block 2\n0x754afe\n0x754b26"]
    BB3["Block 3\n0x754b2a\n0x754b34"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x754ae0 | 0x754aef | 0 | 2 |
| 1 | 0x754af1 | 0x754afb | 1 | 1 |
| 2 | 0x754afe | 0x754b26 | 2 | 2 |
| 3 | 0x754b2a | 0x754b34 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `pbVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00754ae0["FUN_00754ae0"]
    FUN_007c90d0_caller["FUN_007c90d0"]
    FUN_007c90d0_caller --> FUN_00754ae0
    FUN_007578c0_caller["FUN_007578c0"]
    FUN_007578c0_caller --> FUN_00754ae0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c90d0` | `—` | `0x7c90d0` |
| `FUN_007578c0` | `—` | `0x7578c0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7580ae` | FUN_007578c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c962a` | FUN_007c90d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
