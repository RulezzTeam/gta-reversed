# Function: `FUN_00648330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x648330` |
| **Signature** | `undefined FUN_00648330(void)` |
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
    BB0["Block 0\n0x648330\n0x64833f"]
    BB1["Block 1\n0x648346\n0x64834c"]
    BB2["Block 2\n0x64834e\n0x64834e"]
    BB3["Block 3\n0x648354\n0x64837e"]
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB3
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x648330 | 0x64833f | 0 | 3 |
| 1 | 0x648346 | 0x64834c | 1 | 1 |
| 2 | 0x64834e | 0x64834e | 1 | 1 |
| 3 | 0x648354 | 0x64837e | 3 | 0 |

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
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00648330["FUN_00648330"]
    FUN_0064c190_caller["FUN_0064c190"]
    FUN_0064c190_caller --> FUN_00648330
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_00648330 -->|"call"| FUN_006e3b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064c190` | `—` | `0x64c190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x648373` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64c0ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c14d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e25d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c1ae` | FUN_0064c190 | — | UNCONDITIONAL_CALL | Yes | Yes |
