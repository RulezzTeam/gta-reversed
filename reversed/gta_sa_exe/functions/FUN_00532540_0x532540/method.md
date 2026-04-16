# Function: `FUN_00532540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532540` |
| **Signature** | `undefined FUN_00532540(void)` |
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
    BB0["Block 0\n0x532540\n0x53255b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532540 | 0x53255b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x532a90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00532540["FUN_00532540"]
    FUN_0059ea00_caller["FUN_0059ea00"]
    FUN_0059ea00_caller --> FUN_00532540
    FUN_0059ea20_caller["FUN_0059ea20"]
    FUN_0059ea20_caller --> FUN_00532540
    FUN_005de2e0_caller["FUN_005de2e0"]
    FUN_005de2e0_caller --> FUN_00532540
    FUN_00532a90_callee["FUN_00532a90"]
    FUN_00532540 -->|"call"| FUN_00532a90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059ea00` | `—` | `0x59ea00` |
| `FUN_0059ea20` | `—` | `0x59ea20` |
| `FUN_005de2e0` | `—` | `0x5de2e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00532a90` | `—` | `0x532a90` | `0x532543` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ea03` | FUN_0059ea00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ea3e` | FUN_0059ea20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de2e3` | FUN_005de2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
