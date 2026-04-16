# Function: `FUN_0059b120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b120` |
| **Signature** | `undefined FUN_0059b120(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b120\n0x59b1d1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b120 | 0x59b1d1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 2 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059b120["FUN_0059b120"]
    FUN_006afa20_caller["FUN_006afa20"]
    FUN_006afa20_caller --> FUN_0059b120
    FUN_006a9d70_caller["FUN_006a9d70"]
    FUN_006a9d70_caller --> FUN_0059b120
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_0059b120
    FUN_00461170_caller["FUN_00461170"]
    FUN_00461170_caller --> FUN_0059b120
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_0059b120
    FUN_00439a80_caller["FUN_00439a80"]
    FUN_00439a80_caller --> FUN_0059b120
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_0059b120
    FUN_006b1600_caller["FUN_006b1600"]
    FUN_006b1600_caller --> FUN_0059b120
    FUN_0050d930_caller["FUN_0050d930"]
    FUN_0050d930_caller --> FUN_0059b120
    FUN_006af910_caller["FUN_006af910"]
    FUN_006af910_caller --> FUN_0059b120
    FUN_006a6ae0_caller["FUN_006a6ae0"]
    FUN_006a6ae0_caller --> FUN_0059b120
    FUN_006c0810_caller["FUN_006c0810"]
    FUN_006c0810_caller --> FUN_0059b120
    None_callee[""]
    FUN_0059b120 -->|"call"| None_callee
    None_callee[""]
    FUN_0059b120 -->|"call"| None_callee
    None_callee[""]
    FUN_0059b120 -->|"call"| None_callee
    None_callee[""]
    FUN_0059b120 -->|"call"| None_callee
    None_callee[""]
    FUN_0059b120 -->|"call"| None_callee
    None_callee[""]
    FUN_0059b120 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006afa20` | `—` | `0x6afa20` |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_00439a80` | `—` | `0x439a80` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_006b1600` | `—` | `0x6b1600` |
| `FUN_0050d930` | `—` | `0x50d930` |
| `FUN_006af910` | `—` | `0x6af910` |
| `FUN_006a6ae0` | `—` | `0x6a6ae0` |
| `FUN_006c0810` | `—` | `0x6c0810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x59b126` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59b135` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x59b13b` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59b145` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x59b14b` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59b151` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50dd5b` | FUN_0050d930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439ab1` | FUN_00439a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4615f8` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6afab8` | FUN_006afa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b178c` | FUN_006b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdb67` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdc2a` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdcf6` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c100a` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c10d5` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1187` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c132f` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c139e` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c140d` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac1c0` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9fe5` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1455` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af9c3` | FUN_006af910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6d58` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f65a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
