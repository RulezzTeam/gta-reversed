# Function: `FUN_007b40d3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b40d3` |
| **Signature** | `undefined FUN_007b40d3(void)` |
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
    BB0["Block 0\n0x7b40d3\n0x7b4136"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b40d3 | 0x7b4136 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7854fe, 8) |
| call_arg | callee: (ram, 0x7854fe, 8) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b40d3["FUN_007b40d3"]
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007b40d3
    FUN_007854fe_callee["FUN_007854fe"]
    FUN_007b40d3 -->|"call"| FUN_007854fe_callee
    FUN_007854fe_callee["FUN_007854fe"]
    FUN_007b40d3 -->|"call"| FUN_007854fe_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007b40d3 -->|"call"| FUN_007b3d6d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a832d` | `—` | `0x7a832d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007854fe` | `—` | `0x7854fe` | `0x7b40ff` | No | No |  |
| `FUN_007854fe` | `—` | `0x7854fe` | `0x7b4110` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7b412d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a89c5` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
