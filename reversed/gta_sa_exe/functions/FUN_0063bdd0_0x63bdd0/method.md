# Function: `FUN_0063bdd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63bdd0` |
| **Signature** | `undefined FUN_0063bdd0(void)` |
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
    BB0["Block 0\n0x63bdd0\n0x63be20"]
    BB1["Block 1\n0x63be22\n0x63be23"]
    BB2["Block 2\n0x63be28\n0x63be39"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63bdd0 | 0x63be20 | 0 | 2 |
| 1 | 0x63be22 | 0x63be23 | 1 | 1 |
| 2 | 0x63be28 | 0x63be39 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined1 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000047, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063bdd0["FUN_0063bdd0"]
    FUN_0063dad0_caller["FUN_0063dad0"]
    FUN_0063dad0_caller --> FUN_0063bdd0
    FUN_006f6850_caller["FUN_006f6850"]
    FUN_006f6850_caller --> FUN_0063bdd0
    FUN_004c1590_caller["FUN_004c1590"]
    FUN_004c1590_caller --> FUN_0063bdd0
    FUN_004bb800_caller["FUN_004bb800"]
    FUN_004bb800_caller --> FUN_0063bdd0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0063bdd0 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0063bdd0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063dad0` | `—` | `0x63dad0` |
| `FUN_006f6850` | `—` | `0x6f6850` |
| `FUN_004c1590` | `—` | `0x4c1590` |
| `FUN_004bb800` | `—` | `0x4bb800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x63bded` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x63be23` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c1744` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb9d7` | FUN_004bb800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63db17` | FUN_0063dad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f69e2` | FUN_006f6850 | — | UNCONDITIONAL_CALL | Yes | Yes |
