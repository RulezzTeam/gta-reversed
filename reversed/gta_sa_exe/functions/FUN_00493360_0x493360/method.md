# Function: `FUN_00493360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x493360` |
| **Signature** | `undefined FUN_00493360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x493360\n0x493371"]
    BB1["Block 1\n0x493377\n0x4933ee"]
    BB2["Block 2\n0x4933f6\n0x4933f6"]
    BB3["Block 3\n0x4933f0\n0x4933f4"]
    BB4["Block 4\n0x4933fa\n0x493409"]
    BB5["Block 5\n0x49340b\n0x49340c"]
    BB6["Block 6\n0x493411\n0x493417"]
    BB7["Block 7\n0x493418\n0x493418"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x493360 | 0x493371 | 0 | 2 |
| 1 | 0x493377 | 0x4933ee | 1 | 2 |
| 2 | 0x4933f6 | 0x4933f6 | 1 | 1 |
| 3 | 0x4933f0 | 0x4933f4 | 1 | 1 |
| 4 | 0x4933fa | 0x493409 | 2 | 2 |
| 5 | 0x49340b | 0x49340c | 1 | 1 |
| 6 | 0x493411 | 0x493417 | 2 | 1 |
| 7 | 0x493418 | 0x493418 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_2 | float |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4839a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00493360["FUN_00493360"]
    FUN_004839a0_callee["FUN_004839a0"]
    FUN_00493360 -->|"call"| FUN_004839a0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00493360 -->|"call"| FUN_00571a00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x493367` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x49340c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4975d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
