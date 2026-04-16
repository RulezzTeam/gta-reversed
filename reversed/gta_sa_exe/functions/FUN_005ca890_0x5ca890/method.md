# Function: `FUN_005ca890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca890` |
| **Signature** | `undefined FUN_005ca890(void)` |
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
    BB0["Block 0\n0x5ca890\n0x5ca8d1"]
    BB1["Block 1\n0x5ca8d3\n0x5ca8dd"]
    BB2["Block 2\n0x5ca8e0\n0x5ca92f"]
    BB3["Block 3\n0x5ca931\n0x5ca937"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca890 | 0x5ca8d1 | 0 | 2 |
| 1 | 0x5ca8d3 | 0x5ca8dd | 1 | 1 |
| 2 | 0x5ca8e0 | 0x5ca92f | 2 | 2 |
| 3 | 0x5ca931 | 0x5ca937 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 1 |
| `iVar5` | local | 2 |
| `piVar6` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ca890["FUN_005ca890"]
    FUN_005cae30_caller["FUN_005cae30"]
    FUN_005cae30_caller --> FUN_005ca890
    None_callee[""]
    FUN_005ca890 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ca890 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cae30` | `—` | `0x5cae30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ca8b3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ca907` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cae92` | FUN_005cae30 | — | UNCONDITIONAL_CALL | Yes | Yes |
