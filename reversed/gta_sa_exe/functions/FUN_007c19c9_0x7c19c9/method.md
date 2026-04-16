# Function: `FUN_007c19c9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c19c9` |
| **Signature** | `undefined FUN_007c19c9(void)` |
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
    BB0["Block 0\n0x7c19c9\n0x7c1a03"]
    BB1["Block 1\n0x7c1af5\n0x7c1b1e"]
    BB2["Block 2\n0x7c1ad6\n0x7c1af3"]
    BB3["Block 3\n0x7c1ab7\n0x7c1ad4"]
    BB4["Block 4\n0x7c1aa6\n0x7c1ab5"]
    BB5["Block 5\n0x7c1a87\n0x7c1aa4"]
    BB6["Block 6\n0x7c1a73\n0x7c1a82"]
    BB7["Block 7\n0x7c1a5f\n0x7c1a6e"]
    BB8["Block 8\n0x7c1a0a\n0x7c1a5a"]
    BB9["Block 9\n0x7c1b20\n0x7c1b26"]
    BB10["Block 10\n0x7c1b2c\n0x7c1bb7"]
    BB11["Block 11\n0x7c1bc0\n0x7c1bcc"]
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
| 0 | 0x7c19c9 | 0x7c1a03 | 0 | 9 |
| 1 | 0x7c1af5 | 0x7c1b1e | 1 | 1 |
| 2 | 0x7c1ad6 | 0x7c1af3 | 1 | 1 |
| 3 | 0x7c1ab7 | 0x7c1ad4 | 1 | 1 |
| 4 | 0x7c1aa6 | 0x7c1ab5 | 1 | 1 |
| 5 | 0x7c1a87 | 0x7c1aa4 | 1 | 1 |
| 6 | 0x7c1a73 | 0x7c1a82 | 1 | 1 |
| 7 | 0x7c1a5f | 0x7c1a6e | 1 | 1 |
| 8 | 0x7c1a0a | 0x7c1a5a | 1 | 1 |
| 9 | 0x7c1b20 | 0x7c1b26 | 9 | 2 |
| 10 | 0x7c1b2c | 0x7c1bb7 | 1 | 1 |
| 11 | 0x7c1bc0 | 0x7c1bcc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ST5` | local | 13 |
| `in_ST6` | local | 13 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uStack_10` | local | 16 |
| `uStack_14` | local | 16 |
| `uStack_18` | local | 16 |
| `uStack_1c` | local | 16 |
| `uStack_20` | local | 16 |
| `uStack_24` | local | 16 |
| `uStack_28` | local | 16 |
| `uStack_2c` | local | 16 |
| `uStack_30` | local | 16 |
| `uStack_34` | local | 16 |
| `uStack_38` | local | 16 |
| `uStack_3c` | local | 16 |
| `uStack_40` | local | 16 |
| `uStack_44` | local | 16 |
| `uStack_8` | local | 16 |
| `uStack_c` | local | 16 |
| `uVar1` | local | 1 |
| `uVar2` | local | 15 |
| `uVar3` | local | 1 |
| `uVar4` | local | 4 |
| `uVar5` | local | 1 |
| `uVar6` | local | 3 |
| `uVar7` | local | 2 |
| `uVar8` | local | 1 |
| `uVar9` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ulonglong * |
| parameter | param_3 | undefined8 * |
| parameter | param_2 | ulonglong * |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_6 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (ram, 0x7c0b37, 8) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (ram, 0x7c0b37, 8) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (ram, 0x7c1675, 8) |
| call_arg | callee: (ram, 0x7c0b37, 8) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (ram, 0x7c0b37, 8) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (ram, 0x7c1675, 8) |
| call_arg | callee: (ram, 0x7c0b37, 8) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (ram, 0x7c1675, 8) |
| call_arg | callee: (ram, 0x7c0b37, 8) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (ram, 0x7c1675, 8) |
| call_arg | callee: (ram, 0x7c1675, 8) |
| call_arg | callee: (ram, 0x7c0b37, 8) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xde, 4) |
| call_arg | callee: (const, 0xde, 4) |
| call_arg | callee: (const, 0xea, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007c19c9["FUN_007c19c9"]
    None_callee[""]
    FUN_007c19c9 -->|"call"| None_callee
    FUN_007c0b37_callee["FUN_007c0b37"]
    FUN_007c19c9 -->|"call"| FUN_007c0b37_callee
    None_callee[""]
    FUN_007c19c9 -->|"call"| None_callee
    None_callee[""]
    FUN_007c19c9 -->|"call"| None_callee
    FUN_007c0b37_callee["FUN_007c0b37"]
    FUN_007c19c9 -->|"call"| FUN_007c0b37_callee
    None_callee[""]
    FUN_007c19c9 -->|"call"| None_callee
    None_callee[""]
    FUN_007c19c9 -->|"call"| None_callee
    FUN_007c1675_callee["FUN_007c1675"]
    FUN_007c19c9 -->|"call"| FUN_007c1675_callee
    FUN_007c0b37_callee["FUN_007c0b37"]
    FUN_007c19c9 -->|"call"| FUN_007c0b37_callee
    None_callee[""]
    FUN_007c19c9 -->|"call"| None_callee
    None_callee[""]
    FUN_007c19c9 -->|"call"| None_callee
    FUN_007c0b37_callee["FUN_007c0b37"]
    FUN_007c19c9 -->|"call"| FUN_007c0b37_callee
    None_callee[""]
    FUN_007c19c9 -->|"call"| None_callee
    None_callee[""]
    FUN_007c19c9 -->|"call"| None_callee
    FUN_007c1675_callee["FUN_007c1675"]
    FUN_007c19c9 -->|"call"| FUN_007c1675_callee
    FUN_007c0b37_callee["FUN_007c0b37"]
    FUN_007c19c9 -->|"call"| FUN_007c0b37_callee
    None_callee[""]
    FUN_007c19c9 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1a5f` | No | No |  |
| `FUN_007c0b37` | `—` | `0x7c0b37` | `0x7c1a67` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1a6c` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1a73` | No | No |  |
| `FUN_007c0b37` | `—` | `0x7c0b37` | `0x7c1a7b` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1a80` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1a87` | No | No |  |
| `FUN_007c1675` | `—` | `0x7c1675` | `0x7c1a8f` | No | No |  |
| `FUN_007c0b37` | `—` | `0x7c0b37` | `0x7c1a9d` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1aa2` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1aa6` | No | No |  |
| `FUN_007c0b37` | `—` | `0x7c0b37` | `0x7c1aae` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1ab3` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1ab7` | No | No |  |
| `FUN_007c1675` | `—` | `0x7c1675` | `0x7c1abf` | No | No |  |
| `FUN_007c0b37` | `—` | `0x7c0b37` | `0x7c1acd` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1ad2` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1ad6` | No | No |  |
| `FUN_007c1675` | `—` | `0x7c1675` | `0x7c1ade` | No | No |  |
| `FUN_007c0b37` | `—` | `0x7c0b37` | `0x7c1aec` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1af1` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1af5` | No | No |  |
| `FUN_007c1675` | `—` | `0x7c1675` | `0x7c1afd` | No | No |  |
| `FUN_007c1675` | `—` | `0x7c1675` | `0x7c1b0b` | No | No |  |
| `FUN_007c0b37` | `—` | `0x7c0b37` | `0x7c1b19` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1b1e` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1b2c` | No | No |  |
| `(const, 0xde, 4)` | `—` | `(const, 0xde, 4)` | `0x7c1b41` | No | No |  |
| `(const, 0xde, 4)` | `—` | `(const, 0xde, 4)` | `0x7c1b49` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7c1b53` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7c1b57` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c1b5b` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7c1b62` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7c1b6a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1b6e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1b79` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c1b80` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c1b88` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7c1b8c` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7c1b97` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7c1b9b` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c1b9f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1ba3` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1bae` | No | No |  |
| `FUN_007c15ea` | `—` | `0x7c15ea` | `0x7c1bc3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac8a7` | FUN_007ac82a | — | DATA | No | Yes |
