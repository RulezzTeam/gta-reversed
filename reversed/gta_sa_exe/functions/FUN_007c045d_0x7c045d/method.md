# Function: `FUN_007c045d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c045d` |
| **Signature** | `undefined FUN_007c045d(void)` |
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
    BB0["Block 0\n0x7c045d\n0x7c0677"]
    BB1["Block 1\n0x7c0679\n0x7c0679"]
    BB2["Block 2\n0x7c067c\n0x7c06a3"]
    BB3["Block 3\n0x7c06a9\n0x7c0733"]
    BB4["Block 4\n0x7c0737\n0x7c073c"]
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
| 0 | 0x7c045d | 0x7c0677 | 0 | 2 |
| 1 | 0x7c0679 | 0x7c0679 | 1 | 1 |
| 2 | 0x7c067c | 0x7c06a3 | 2 | 2 |
| 3 | 0x7c06a9 | 0x7c0733 | 1 | 1 |
| 4 | 0x7c0737 | 0x7c073c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_MM4` | local | 1 |
| `in_MM5` | local | 1 |
| `in_MM6` | local | 1 |
| `in_MM7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_2c` | local | 1 |
| `uVar1` | local | 20 |
| `uVar10` | local | 2 |
| `uVar11` | local | 5 |
| `uVar12` | local | 2 |
| `uVar13` | local | 6 |
| `uVar14` | local | 4 |
| `uVar15` | local | 6 |
| `uVar16` | local | 3 |
| `uVar17` | local | 5 |
| `uVar2` | local | 16 |
| `uVar3` | local | 10 |
| `uVar4` | local | 3 |
| `uVar5` | local | 2 |
| `uVar6` | local | 2 |
| `uVar7` | local | 2 |
| `uVar8` | local | 15 |
| `uVar9` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined8 * |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xf6, 4) |
| call_arg | callee: (const, 0xf6, 4) |
| call_arg | callee: (const, 0xf6, 4) |
| call_arg | callee: (const, 0xf6, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xf6, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xf4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xf4, 4) |
| call_arg | callee: (const, 0xf4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe9, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007c045d["FUN_007c045d"]
    FUN_007c1bef_caller["FUN_007c1bef"]
    FUN_007c1bef_caller --> FUN_007c045d
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
    None_callee[""]
    FUN_007c045d -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c1bef` | `—` | `0x7c1bef` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xf6, 4)` | `—` | `(const, 0xf6, 4)` | `0x7c046c` | No | No |  |
| `(const, 0xf6, 4)` | `—` | `(const, 0xf6, 4)` | `0x7c0474` | No | No |  |
| `(const, 0xf6, 4)` | `—` | `(const, 0xf6, 4)` | `0x7c047b` | No | No |  |
| `(const, 0xf6, 4)` | `—` | `(const, 0xf6, 4)` | `0x7c047f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0483` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0487` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c048b` | No | No |  |
| `(const, 0xf6, 4)` | `—` | `(const, 0xf6, 4)` | `0x7c048f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0493` | No | No |  |
| `(const, 0xf4, 4)` | `—` | `(const, 0xf4, 4)` | `0x7c0497` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c049b` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c049f` | No | No |  |
| `(const, 0xf4, 4)` | `—` | `(const, 0xf4, 4)` | `0x7c04a3` | No | No |  |
| `(const, 0xf4, 4)` | `—` | `(const, 0xf4, 4)` | `0x7c04a7` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c04c2` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c04c9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c04ce` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c04d2` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c04d9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c04f1` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c04f6` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c04fa` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c04fe` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0502` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c051a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c051f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0523` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0528` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c052c` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c053b` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c053f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0548` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c054d` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0551` | No | No |  |
| `(const, 0xf6, 4)` | `—` | `(const, 0xf6, 4)` | `0x7c0566` | No | No |  |
| `(const, 0xf6, 4)` | `—` | `(const, 0xf6, 4)` | `0x7c056a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c056e` | No | No |  |
| `(const, 0xf6, 4)` | `—` | `(const, 0xf6, 4)` | `0x7c0572` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0576` | No | No |  |
| `(const, 0xf6, 4)` | `—` | `(const, 0xf6, 4)` | `0x7c057a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c057e` | No | No |  |
| `(const, 0xf6, 4)` | `—` | `(const, 0xf6, 4)` | `0x7c0582` | No | No |  |
| `(const, 0xf4, 4)` | `—` | `(const, 0xf4, 4)` | `0x7c0586` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c058a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c058e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0592` | No | No |  |
| `(const, 0xf4, 4)` | `—` | `(const, 0xf4, 4)` | `0x7c0596` | No | No |  |
| `(const, 0xf4, 4)` | `—` | `(const, 0xf4, 4)` | `0x7c059a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c05b8` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c05bd` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c05c1` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c05c5` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c05c9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c05e3` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c05e7` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c05eb` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c05ef` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c05f3` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c060e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0612` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0616` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c061b` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c061f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c062e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0632` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0637` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c063b` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c063f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c065e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0662` | No | No |  |
| `(const, 0xf4, 4)` | `—` | `(const, 0xf4, 4)` | `0x7c0666` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7c066e` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7c067c` | No | No |  |
| `(const, 0xe2, 4)` | `—` | `(const, 0xe2, 4)` | `0x7c0686` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7c068a` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7c068e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0695` | No | No |  |
| `(const, 0xf6, 4)` | `—` | `(const, 0xf6, 4)` | `0x7c069f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c06c0` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c06c4` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c06c8` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c06cc` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0705` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0709` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c070d` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0711` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c0737` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7aca41` | FUN_007ac82a | — | DATA | No | Yes |
| `0x7c1c6d` | FUN_007c1bef | — | UNCONDITIONAL_CALL | Yes | Yes |
