# Function: `FUN_007c0b37`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0b37` |
| **Signature** | `undefined FUN_007c0b37(void)` |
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
    BB0["Block 0\n0x7c0b37\n0x7c0da4"]
    BB1["Block 1\n0x7c0da6\n0x7c0da6"]
    BB2["Block 2\n0x7c0da9\n0x7c0dd5"]
    BB3["Block 3\n0x7c0ddb\n0x7c0e5d"]
    BB4["Block 4\n0x7c0e61\n0x7c0e68"]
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
| 0 | 0x7c0b37 | 0x7c0da4 | 0 | 2 |
| 1 | 0x7c0da6 | 0x7c0da6 | 1 | 1 |
| 2 | 0x7c0da9 | 0x7c0dd5 | 2 | 2 |
| 3 | 0x7c0ddb | 0x7c0e5d | 1 | 1 |
| 4 | 0x7c0e61 | 0x7c0e68 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 3 |
| `uStack_34` | local | 1 |
| `uVar10` | local | 3 |
| `uVar11` | local | 4 |
| `uVar12` | local | 2 |
| `uVar13` | local | 11 |
| `uVar14` | local | 2 |
| `uVar15` | local | 6 |
| `uVar16` | local | 2 |
| `uVar17` | local | 8 |
| `uVar18` | local | 3 |
| `uVar19` | local | 4 |
| `uVar2` | local | 5 |
| `uVar20` | local | 15 |
| `uVar21` | local | 2 |
| `uVar3` | local | 2 |
| `uVar4` | local | 4 |
| `uVar5` | local | 4 |
| `uVar6` | local | 11 |
| `uVar7` | local | 2 |
| `uVar8` | local | 4 |
| `uVar9` | local | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined8 * |
| parameter | param_3 | undefined8 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe6, 4) |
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
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007c0b37["FUN_007c0b37"]
    FUN_007c19c9_caller["FUN_007c19c9"]
    FUN_007c19c9_caller --> FUN_007c0b37
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0b37 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c19c9` | `—` | `0x7c19c9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0b63` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0b67` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c0b72` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0b8e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0b95` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0b9c` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0ba0` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c0ba4` | No | No |  |
| `(const, 0xe6, 4)` | `—` | `(const, 0xe6, 4)` | `0x7c0ba8` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0bc3` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0bca` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0bcf` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0bd3` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c0bda` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0bf1` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0bf6` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0bfa` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c0bfe` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0c02` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0c19` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0c1e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0c22` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0c27` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c0c2b` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0c39` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0c3d` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0c42` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c0c47` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0c4b` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0c77` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0c7b` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c0c86` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0ca2` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0ca9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0cb0` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0cb4` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c0cb8` | No | No |  |
| `(const, 0xe6, 4)` | `—` | `(const, 0xe6, 4)` | `0x7c0cbc` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0cda` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0cdf` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0ce3` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0ce7` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c0ceb` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0d05` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0d09` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0d0d` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c0d11` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0d15` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0d2f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0d33` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0d37` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0d3c` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c0d40` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0d4e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0d52` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0d57` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c0d5b` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0d5f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0d70` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0d84` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0d8c` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0d90` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0d94` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7c0d9b` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7c0da9` | No | No |  |
| `(const, 0xe2, 4)` | `—` | `(const, 0xe2, 4)` | `0x7c0db3` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7c0db7` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7c0dbb` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0dc2` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0dee` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0df2` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0df6` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0dfa` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0e2f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0e33` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0e37` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0e3b` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c0e79` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1a67` | FUN_007c19c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1a7b` | FUN_007c19c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1a9d` | FUN_007c19c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1aae` | FUN_007c19c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1acd` | FUN_007c19c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1aec` | FUN_007c19c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1b19` | FUN_007c19c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
