# Function: `FUN_00631f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631f80` |
| **Signature** | `undefined FUN_00631f80(void)` |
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
    BB0["Block 0\n0x631f80\n0x631fd9"]
    BB1["Block 1\n0x631fdb\n0x631fe3"]
    BB2["Block 2\n0x631fea\n0x632033"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x631f80 | 0x631fd9 | 0 | 2 |
| 1 | 0x631fdb | 0x631fe3 | 1 | 1 |
| 2 | 0x631fea | 0x632033 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 9 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x100000ab, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000c7, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000cb, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d3940, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3940, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00631f80["FUN_00631f80"]
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_00631f80
    FUN_006366a0_caller["FUN_006366a0"]
    FUN_006366a0_caller --> FUN_00631f80
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00631f80 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00631f80 -->|"call"| FUN_00571b70_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_00631f80 -->|"call"| thunk_FUN_004017fa_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_00631f80 -->|"call"| FUN_004d3990_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_00631f80 -->|"call"| thunk_FUN_004017fa_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_00631f80 -->|"call"| FUN_004d3990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_006366a0` | `—` | `0x6366a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x631f9e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x631fdc` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x631fef` | No | Yes | FUN_004017fa |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x631ffc` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x632009` | No | Yes | FUN_004017fa |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x632016` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x615754` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6157a0` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6366df` | FUN_006366a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63887d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
