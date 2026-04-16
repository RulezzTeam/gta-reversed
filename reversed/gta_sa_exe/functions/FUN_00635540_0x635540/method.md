# Function: `FUN_00635540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x635540` |
| **Signature** | `undefined FUN_00635540(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x635540\n0x63559a"]
    BB1["Block 1\n0x63559c\n0x63559d"]
    BB2["Block 2\n0x6355a2\n0x6355b3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x635540 | 0x63559a | 0 | 2 |
| 1 | 0x63559c | 0x63559d | 1 | 1 |
| 2 | 0x6355a2 | 0x6355b3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000057, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000063, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00635540["FUN_00635540"]
    FUN_00637190_caller["FUN_00637190"]
    FUN_00637190_caller --> FUN_00635540
    FUN_005f67f0_caller["FUN_005f67f0"]
    FUN_005f67f0_caller --> FUN_00635540
    FUN_005f9710_caller["FUN_005f9710"]
    FUN_005f9710_caller --> FUN_00635540
    FUN_004bbf50_caller["FUN_004bbf50"]
    FUN_004bbf50_caller --> FUN_00635540
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00635540 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00635540 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00637190` | `—` | `0x637190` |
| `FUN_005f67f0` | `—` | `0x5f67f0` |
| `FUN_005f9710` | `—` | `0x5f9710` |
| `FUN_004bbf50` | `—` | `0x4bbf50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x63555d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x63559d` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bbf91` | FUN_004bbf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f977e` | FUN_005f9710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f682c` | FUN_005f67f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6371c9` | FUN_00637190 | — | UNCONDITIONAL_CALL | Yes | Yes |
