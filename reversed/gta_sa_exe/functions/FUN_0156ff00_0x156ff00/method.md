# Function: `FUN_0156ff00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156ff00` |
| **Signature** | `undefined FUN_0156ff00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x156ff00\n0x156ff60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156ff00 | 0x156ff60 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 5 |
| `pvStack_10` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 5 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59be30, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0156ff00["FUN_0156ff00"]
    FUN_0059be30_callee["FUN_0059be30"]
    FUN_0156ff00 -->|"call"| FUN_0059be30_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_0156ff00 -->|"call"| FUN_0059bbc0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0156ff00 -->|"call"| FUN_0059acd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059be30` | `—` | `0x59be30` | `0x156ff26` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x156ff39` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x156ff4a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x411a80` | thunk_FUN_0156ff00 | — | UNCONDITIONAL_JUMP | No | Yes |
