# Function: `FUN_005625a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5625a0` |
| **Signature** | `undefined FUN_005625a0(void)` |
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
    BB0["Block 0\n0x5625a0\n0x5625e7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5625a0 | 0x5625e7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005625a0["FUN_005625a0"]
    FUN_0049bf70_caller["FUN_0049bf70"]
    FUN_0049bf70_caller --> FUN_005625a0
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_005625a0
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_005625a0 -->|"call"| FUN_0055c180_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_005625a0 -->|"call"| FUN_0056e230_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_005625a0 -->|"call"| FUN_0056e230_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049bf70` | `—` | `0x49bf70` |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055c180` | `—` | `0x55c180` | `0x5625af` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x5625b6` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x5625c2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49c193` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ab4b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44af10` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
