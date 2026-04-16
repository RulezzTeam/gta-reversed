# Function: `FUN_01155c73`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1155c73` |
| **Signature** | `undefined FUN_01155c73(void)` |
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
    BB0["Block 0\n0x1155c73\n0x1155c9e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1155c73 | 0x1155c9e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UNRECOVERED_JUMPTABLE` | local | 1 |
| `iVar2` | local | 2 |
| `uVar1` | local | 2 |
| `unaff_EBP` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1166ad0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01155c73["FUN_01155c73"]
    FUN_01155b5e_caller["FUN_01155b5e"]
    FUN_01155b5e_caller --> FUN_01155c73
    FUN_01166ad0_callee["FUN_01166ad0"]
    FUN_01155c73 -->|"call"| FUN_01166ad0_callee
    None_callee[""]
    FUN_01155c73 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01155b5e` | `—` | `0x1155b5e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1155c96` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1155c9e` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1155c0d` | FUN_01155b5e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155c30` | FUN_01155b5e | — | UNCONDITIONAL_CALL | Yes | Yes |
