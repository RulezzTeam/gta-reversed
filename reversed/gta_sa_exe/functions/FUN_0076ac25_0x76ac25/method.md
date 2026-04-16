# Function: `FUN_0076ac25`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ac25` |
| **Signature** | `undefined FUN_0076ac25(void)` |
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
    BB0["Block 0\n0x76ac25\n0x76ac49"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ac25 | 0x76ac49 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76912f, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076ac25["FUN_0076ac25"]
    thunk_FUN_00769122_callee["thunk_FUN_00769122"]
    FUN_0076ac25 -->|"call"| thunk_FUN_00769122_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00769122` | `—` | `0x76912f` | `0x76ac35` | No | Yes | FUN_00769122 |
