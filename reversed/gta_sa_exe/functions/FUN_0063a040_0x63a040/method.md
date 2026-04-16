# Function: `FUN_0063a040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63a040` |
| **Signature** | `undefined FUN_0063a040(void)` |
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
    BB0["Block 0\n0x63a040\n0x63a04d"]
    BB1["Block 1\n0x63a04f\n0x63a056"]
    BB2["Block 2\n0x63a057\n0x63a074"]
    BB3["Block 3\n0x63a079\n0x63a07a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63a040 | 0x63a04d | 0 | 2 |
| 1 | 0x63a04f | 0x63a056 | 1 | 1 |
| 2 | 0x63a057 | 0x63a074 | 2 | 2 |
| 3 | 0x63a079 | 0x63a07a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063a040["FUN_0063a040"]
    FUN_00657ba0_caller["FUN_00657ba0"]
    FUN_00657ba0_caller --> FUN_0063a040
    FUN_006433e0_caller["FUN_006433e0"]
    FUN_006433e0_caller --> FUN_0063a040
    FUN_00671517_caller["FUN_00671517"]
    FUN_00671517_caller --> FUN_0063a040
    FUN_00656bb0_caller["FUN_00656bb0"]
    FUN_00656bb0_caller --> FUN_0063a040
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00657ba0` | `—` | `0x657ba0` |
| `FUN_006433e0` | `—` | `0x6433e0` |
| `FUN_00671517` | `—` | `0x671517` |
| `FUN_00656bb0` | `—` | `0x656bb0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6715b0` | FUN_00671517 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64342f` | FUN_006433e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65800a` | FUN_00657ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656d6a` | FUN_00656bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
