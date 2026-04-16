# Function: `FUN_007c1675`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c1675` |
| **Signature** | `undefined FUN_007c1675(void)` |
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
    BB0["Block 0\n0x7c1675\n0x7c1839"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c1675 | 0x7c1839 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 4 |
| `uVar2` | local | 4 |
| `uVar3` | local | 8 |
| `uVar4` | local | 15 |
| `uVar5` | local | 17 |
| `uVar6` | local | 12 |
| `uVar7` | local | 12 |
| `uVar8` | local | 8 |
| `uVar9` | local | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined8 * |
| parameter | param_3 | undefined8 * |
| parameter | param_1 | undefined8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007c1675["FUN_007c1675"]
    FUN_007c19c9_caller["FUN_007c19c9"]
    FUN_007c19c9_caller --> FUN_007c1675
    FUN_007c1841_caller["FUN_007c1841"]
    FUN_007c1841_caller --> FUN_007c1675
    FUN_007c1bef_caller["FUN_007c1bef"]
    FUN_007c1bef_caller --> FUN_007c1675
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1675 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c19c9` | `—` | `0x7c19c9` |
| `FUN_007c1841` | `—` | `0x7c1841` |
| `FUN_007c1bef` | `—` | `0x7c1bef` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c169f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c16a6` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c16af` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c16b6` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c16bb` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c16bf` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c16c3` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c16c7` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c16cc` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c16d0` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c16d4` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c16d8` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c16dd` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c16e5` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c170b` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1712` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c171b` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1722` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c1727` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c172b` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c172f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1733` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c1738` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c173c` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c1740` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1744` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c1749` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c1751` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1778` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c177f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1788` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c178f` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c1794` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1798` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c179c` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c17a0` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c17a5` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c17a9` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c17ad` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c17b1` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c17b6` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c17be` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c17e5` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c17ec` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c17f5` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c17fc` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c1801` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1805` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c1809` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c180d` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c1812` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1816` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c181a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c181e` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c1823` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c1827` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1833` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c18e5` | FUN_007c1841 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c18fa` | FUN_007c1841 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c190b` | FUN_007c1841 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c191c` | FUN_007c1841 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c192a` | FUN_007c1841 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1c5f` | FUN_007c1bef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1a8f` | FUN_007c19c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1c51` | FUN_007c1bef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1abf` | FUN_007c19c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1ade` | FUN_007c19c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1afd` | FUN_007c19c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1b0b` | FUN_007c19c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
