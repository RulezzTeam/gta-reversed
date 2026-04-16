# Function: `FUN_007bbe18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bbe18` |
| **Signature** | `undefined FUN_007bbe18(void)` |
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
    BB0["Block 0\n0x7bbe18\n0x7bbe85"]
    BB1["Block 1\n0x7bbe87\n0x7bbeff"]
    BB2["Block 2\n0x7bbf03\n0x7bbf4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bbe18 | 0x7bbe85 | 0 | 2 |
| 1 | 0x7bbe87 | 0x7bbeff | 1 | 1 |
| 2 | 0x7bbf03 | 0x7bbf4c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `uVar1` | local | 5 |
| `uVar10` | local | 4 |
| `uVar11` | local | 2 |
| `uVar2` | local | 1 |
| `uVar3` | local | 12 |
| `uVar4` | local | 2 |
| `uVar5` | local | 8 |
| `uVar6` | local | 3 |
| `uVar7` | local | 1 |
| `uVar8` | local | 1 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined8 * |
| parameter | param_3 | undefined8 * |
| parameter | param_1 | undefined8 * |
| parameter | param_4 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe3, 4) |
| call_arg | callee: (const, 0xe0, 4) |
| call_arg | callee: (const, 0xe0, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe6, 4) |
| call_arg | callee: (const, 0xeb, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xed, 4) |
| call_arg | callee: (const, 0xee, 4) |
| call_arg | callee: (const, 0xea, 4) |
| call_arg | callee: (const, 0xec, 4) |
| call_arg | callee: (const, 0xee, 4) |
| call_arg | callee: (ram, 0x7c3a40, 8) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (ram, 0x7c4220, 8) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (ram, 0x7c4220, 8) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007bbe18["FUN_007bbe18"]
    FUN_007bbf4f_caller["FUN_007bbf4f"]
    FUN_007bbf4f_caller --> FUN_007bbe18
    FUN_007bbfdc_caller["FUN_007bbfdc"]
    FUN_007bbfdc_caller --> FUN_007bbe18
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
    None_callee[""]
    FUN_007bbe18 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007bbf4f` | `—` | `0x7bbf4f` |
| `FUN_007bbfdc` | `—` | `0x7bbfdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7bbe18` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bbe37` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bbe3f` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bbe44` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bbe50` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bbe54` | No | No |  |
| `(const, 0xe0, 4)` | `—` | `(const, 0xe0, 4)` | `0x7bbe58` | No | No |  |
| `(const, 0xe0, 4)` | `—` | `(const, 0xe0, 4)` | `0x7bbe6d` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bbe77` | No | No |  |
| `(const, 0xe6, 4)` | `—` | `(const, 0xe6, 4)` | `0x7bbe7b` | No | No |  |
| `(const, 0xeb, 4)` | `—` | `(const, 0xeb, 4)` | `0x7bbe87` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bbe93` | No | No |  |
| `(const, 0xed, 4)` | `—` | `(const, 0xed, 4)` | `0x7bbe97` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7bbe9b` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7bbe9f` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7bbea6` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7bbeaa` | No | No |  |
| `FUN_007c3a40` | `—` | `0x7c3a40` | `0x7bbebd` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bbecc` | No | No |  |
| `FUN_007c4220` | `—` | `0x7c4220` | `0x7bbed0` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bbee3` | No | No |  |
| `FUN_007c4220` | `—` | `0x7c4220` | `0x7bbee7` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bbefb` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bbeff` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bbf1e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bbf22` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bbf26` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bbf2b` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bbf30` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bbf34` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7bbf3f` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7bbf7d` | FUN_007bbf4f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bbf90` | FUN_007bbf4f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bbfc6` | FUN_007bbf4f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bbffe` | FUN_007bbfdc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc025` | FUN_007bbfdc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc061` | FUN_007bbfdc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac93c` | FUN_007ac82a | — | DATA | No | Yes |
