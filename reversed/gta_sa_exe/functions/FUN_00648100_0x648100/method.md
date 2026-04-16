# Function: `FUN_00648100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x648100` |
| **Signature** | `undefined FUN_00648100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x648100\n0x64810d"]
    BB1["Block 1\n0x648133\n0x64815d"]
    BB2["Block 2\n0x648111\n0x648111"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x648100 | 0x64810d | 0 | 2 |
| 1 | 0x648133 | 0x64815d | 1 | 0 |
| 2 | 0x648111 | 0x648111 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401faa, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00648100["FUN_00648100"]
    FUN_0064c010_caller["FUN_0064c010"]
    FUN_0064c010_caller --> FUN_00648100
    FUN_00401faa_callee["FUN_00401faa"]
    FUN_00648100 -->|"call"| FUN_00401faa_callee
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_00648100 -->|"call"| FUN_006e3b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064c010` | `—` | `0x64c010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401faa` | `—` | `0x401faa` | `0x648111` | No | No |  |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x648152` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64bfdc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e14e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c022` | FUN_0064c010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6481a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
