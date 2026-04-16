# Function: `___shl_12`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835e2e` |
| **Signature** | `undefined ___shl_12(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___shl_12

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x835e2e\n0x835e5b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835e2e | 0x835e5b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___shl_12["___shl_12"]
    FUN_008363d3_caller["FUN_008363d3"]
    FUN_008363d3_caller --> ___shl_12
    FUN_00835e89_caller["FUN_00835e89"]
    FUN_00835e89_caller --> ___shl_12
    FUN_00835f6d_caller["FUN_00835f6d"]
    FUN_00835f6d_caller --> ___shl_12
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008363d3` | `—` | `0x8363d3` |
| `FUN_00835e89` | `—` | `0x835e89` |
| `FUN_00835f6d` | `—` | `0x835f6d` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x835ec4` | FUN_00835e89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835eca` | FUN_00835e89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835eda` | FUN_00835e89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835f43` | FUN_00835e89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83651c` | FUN_008363d3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836111` | FUN_00835f6d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836154` | FUN_00835f6d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83615d` | FUN_00835f6d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836173` | FUN_00835f6d | — | UNCONDITIONAL_CALL | Yes | Yes |
