# Function: `FUN_007ba5b2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ba5b2` |
| **Signature** | `undefined FUN_007ba5b2(void)` |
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
    BB0["Block 0\n0x7ba5b2\n0x7ba671"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ba5b2 | 0x7ba671 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_18` | local | 2 |
| `fStack_1c` | local | 2 |
| `fStack_20` | local | 2 |
| `fStack_28` | local | 2 |
| `fStack_2c` | local | 2 |
| `fStack_30` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_24` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float * |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c381f, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x10000159, 4) |
| global_write | addr: (unique, 0x1000015d, 4) |
| global_write | addr: (unique, 0x10000161, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ba5b2["FUN_007ba5b2"]
    FUN_007c381f_callee["FUN_007c381f"]
    FUN_007ba5b2 -->|"call"| FUN_007c381f_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007c381f` | `—` | `0x7c381f` | `0x7ba60e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac661` | FUN_007ac5e2 | — | DATA | No | Yes |
