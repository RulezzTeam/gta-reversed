# Function: `FUN_008097d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8097d0` |
| **Signature** | `undefined FUN_008097d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x8097d0\n0x8097e1"]
    BB1["Block 1\n0x8097e3\n0x8097ea"]
    BB2["Block 2\n0x8097ef\n0x8097ef"]
    BB3["Block 3\n0x8097ef\n0x8097ef"]
    BB4["Block 4\n0x8097f2\n0x8097fa"]
    BB5["Block 5\n0x8097fa\n0x8097fa"]
    BB6["Block 6\n0x8097fd\n0x809807"]
    BB7["Block 7\n0x809809\n0x809825"]
    BB8["Block 8\n0x809828\n0x809844"]
    BB9["Block 9\n0x809847\n0x80984e"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8097d0 | 0x8097e1 | 0 | 2 |
| 1 | 0x8097e3 | 0x8097ea | 1 | 1 |
| 2 | 0x8097ef | 0x8097ef | 2 | 2 |
| 3 | 0x8097ef | 0x8097ef | 1 | 1 |
| 4 | 0x8097f2 | 0x8097fa | 2 | 1 |
| 5 | 0x8097fa | 0x8097fa | 2 | 2 |
| 6 | 0x8097fd | 0x809807 | 1 | 2 |
| 7 | 0x809809 | 0x809825 | 1 | 1 |
| 8 | 0x809828 | 0x809844 | 2 | 1 |
| 9 | 0x809847 | 0x80984e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar2` | local | 1 |
| `iVar3` | local | 6 |
| `param_1` | param | 1 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x809850, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008097d0["FUN_008097d0"]
    FUN_007f0990_caller["FUN_007f0990"]
    FUN_007f0990_caller --> FUN_008097d0
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_008097d0 -->|"call"| FUN_007f18b0_callee
    FUN_00809850_callee["FUN_00809850"]
    FUN_008097d0 -->|"call"| FUN_00809850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f0990` | `—` | `0x7f0990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x809818` | No | No |  |
| `FUN_00809850` | `—` | `0x809850` | `0x809830` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f09a2` | FUN_007f0990 | — | UNCONDITIONAL_CALL | Yes | Yes |
