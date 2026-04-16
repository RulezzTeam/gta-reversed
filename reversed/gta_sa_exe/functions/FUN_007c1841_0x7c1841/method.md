# Function: `FUN_007c1841`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c1841` |
| **Signature** | `undefined FUN_007c1841(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7c1841\n0x7c187c"]
    BB1["Block 1\n0x7c1914\n0x7c192f"]
    BB2["Block 2\n0x7c1903\n0x7c1912"]
    BB3["Block 3\n0x7c18f2\n0x7c1901"]
    BB4["Block 4\n0x7c18ee\n0x7c18f0"]
    BB5["Block 5\n0x7c18dd\n0x7c18ec"]
    BB6["Block 6\n0x7c18d9\n0x7c18db"]
    BB7["Block 7\n0x7c18d5\n0x7c18d7"]
    BB8["Block 8\n0x7c1883\n0x7c18d3"]
    BB9["Block 9\n0x7c1931\n0x7c1944"]
    BB10["Block 10\n0x7c1946\n0x7c19a0"]
    BB11["Block 11\n0x7c19a2\n0x7c19a6"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB9
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c1841 | 0x7c187c | 0 | 9 |
| 1 | 0x7c1914 | 0x7c192f | 1 | 1 |
| 2 | 0x7c1903 | 0x7c1912 | 1 | 1 |
| 3 | 0x7c18f2 | 0x7c1901 | 1 | 1 |
| 4 | 0x7c18ee | 0x7c18f0 | 1 | 1 |
| 5 | 0x7c18dd | 0x7c18ec | 1 | 1 |
| 6 | 0x7c18d9 | 0x7c18db | 1 | 1 |
| 7 | 0x7c18d5 | 0x7c18d7 | 1 | 1 |
| 8 | 0x7c1883 | 0x7c18d3 | 1 | 1 |
| 9 | 0x7c1931 | 0x7c1944 | 9 | 2 |
| 10 | 0x7c1946 | 0x7c19a0 | 1 | 1 |
| 11 | 0x7c19a2 | 0x7c19a6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puVar1` | local | 9 |
| `uStack_10` | local | 9 |
| `uStack_14` | local | 9 |
| `uStack_18` | local | 9 |
| `uStack_1c` | local | 9 |
| `uStack_20` | local | 9 |
| `uStack_24` | local | 9 |
| `uStack_28` | local | 9 |
| `uStack_2c` | local | 9 |
| `uStack_30` | local | 9 |
| `uStack_34` | local | 9 |
| `uStack_38` | local | 9 |
| `uStack_3c` | local | 9 |
| `uStack_40` | local | 9 |
| `uStack_44` | local | 9 |
| `uStack_8` | local | 9 |
| `uStack_c` | local | 9 |
| `uVar2` | local | 2 |
| `uVar3` | local | 1 |
| `uVar4` | local | 2 |
| `uVar5` | local | 1 |
| `uVar6` | local | 3 |
| `uVar7` | local | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ulonglong * |
| parameter | param_5 | undefined4 * |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | undefined8 * |
| parameter | param_2 | undefined4 |
| parameter | param_6 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (ram, 0x7c1675, 8) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (ram, 0x7c1675, 8) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (ram, 0x7c1675, 8) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (ram, 0x7c1675, 8) |
| call_arg | callee: (ram, 0x7c1675, 8) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (ram, 0x7c15ea, 8) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xde, 4) |
| call_arg | callee: (const, 0xde, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x1000017c, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c1841["FUN_007c1841"]
    None_callee[""]
    FUN_007c1841 -->|"call"| None_callee
    FUN_007c1675_callee["FUN_007c1675"]
    FUN_007c1841 -->|"call"| FUN_007c1675_callee
    None_callee[""]
    FUN_007c1841 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1841 -->|"call"| None_callee
    FUN_007c1675_callee["FUN_007c1675"]
    FUN_007c1841 -->|"call"| FUN_007c1675_callee
    None_callee[""]
    FUN_007c1841 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1841 -->|"call"| None_callee
    FUN_007c1675_callee["FUN_007c1675"]
    FUN_007c1841 -->|"call"| FUN_007c1675_callee
    None_callee[""]
    FUN_007c1841 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1841 -->|"call"| None_callee
    FUN_007c1675_callee["FUN_007c1675"]
    FUN_007c1841 -->|"call"| FUN_007c1675_callee
    FUN_007c1675_callee["FUN_007c1675"]
    FUN_007c1841 -->|"call"| FUN_007c1675_callee
    None_callee[""]
    FUN_007c1841 -->|"call"| None_callee
    FUN_007c15ea_callee["FUN_007c15ea"]
    FUN_007c1841 -->|"call"| FUN_007c15ea_callee
    None_callee[""]
    FUN_007c1841 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1841 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1841 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c18dd` | No | No |  |
| `FUN_007c1675` | `—` | `0x7c1675` | `0x7c18e5` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c18ea` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c18f2` | No | No |  |
| `FUN_007c1675` | `—` | `0x7c1675` | `0x7c18fa` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c18ff` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1903` | No | No |  |
| `FUN_007c1675` | `—` | `0x7c1675` | `0x7c190b` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1910` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1914` | No | No |  |
| `FUN_007c1675` | `—` | `0x7c1675` | `0x7c191c` | No | No |  |
| `FUN_007c1675` | `—` | `0x7c1675` | `0x7c192a` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c192f` | No | No |  |
| `FUN_007c15ea` | `—` | `0x7c15ea` | `0x7c1938` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1946` | No | No |  |
| `(const, 0xde, 4)` | `—` | `(const, 0xde, 4)` | `0x7c1967` | No | No |  |
| `(const, 0xde, 4)` | `—` | `(const, 0xde, 4)` | `0x7c196b` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c196f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1977` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c1985` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1989` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c198d` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c1991` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c1995` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c19a0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac8a0` | FUN_007ac82a | — | DATA | No | Yes |
