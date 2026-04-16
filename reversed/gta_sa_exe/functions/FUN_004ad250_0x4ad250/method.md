# Function: `FUN_004ad250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ad250` |
| **Signature** | `undefined FUN_004ad250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4ad250\n0x4ad2b2"]
    BB1["Block 1\n0x4ad2b4\n0x4ad2b5"]
    BB2["Block 2\n0x4ad2ba\n0x4ad2be"]
    BB3["Block 3\n0x4ad2c0\n0x4ad2c1"]
    BB4["Block 4\n0x4ad2c6\n0x4ad2d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ad250 | 0x4ad2b2 | 0 | 2 |
| 1 | 0x4ad2b4 | 0x4ad2b5 | 1 | 1 |
| 2 | 0x4ad2ba | 0x4ad2be | 2 | 2 |
| 3 | 0x4ad2c0 | 0x4ad2c1 | 1 | 1 |
| 4 | 0x4ad2c6 | 0x4ad2d8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000005c, 4) |
| global_write | addr: (unique, 0x10000060, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000070, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ad250["FUN_004ad250"]
    FUN_004b6dc0_caller["FUN_004b6dc0"]
    FUN_004b6dc0_caller --> FUN_004ad250
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_004ad250
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_004ad250
    FUN_0064f600_caller["FUN_0064f600"]
    FUN_0064f600_caller --> FUN_004ad250
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004ad250 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004ad250 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b6dc0` | `—` | `0x4b6dc0` |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_0064f600` | `—` | `0x64f600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4ad2b5` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4ad2c1` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba71e` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6e04` | FUN_004b6dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fd60` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f62f` | FUN_0064f600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f538` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
