# Function: `FUN_007b5220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b5220` |
| **Signature** | `undefined FUN_007b5220(void)` |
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
    BB0["Block 0\n0x7b5220\n0x7b524a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b5220 | 0x7b524a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auVar1` | local | 1 |
| `auVar3` | local | 1 |
| `fVar2` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `in_XMM0` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | undefined1[16] * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa3, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x1000005c, 4) |
| global_write | addr: (unique, 0x10000060, 4) |
| global_write | addr: (unique, 0x10000064, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b5220["FUN_007b5220"]
    None_callee[""]
    FUN_007b5220 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x7b522c` | No | No |  |
