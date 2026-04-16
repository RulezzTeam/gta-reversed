# Function: `FUN_007c1bef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c1bef` |
| **Signature** | `undefined FUN_007c1bef(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7c1bef\n0x7c1c25"]
    BB1["Block 1\n0x7c1c4b\n0x7c1c5a"]
    BB2["Block 2\n0x7c1c47\n0x7c1c47"]
    BB3["Block 3\n0x7c1c44\n0x7c1c45"]
    BB4["Block 4\n0x7c1c41\n0x7c1c42"]
    BB5["Block 5\n0x7c1c3d\n0x7c1c3f"]
    BB6["Block 6\n0x7c1c5b\n0x7c1c67"]
    BB7["Block 7\n0x7c1c3a\n0x7c1c3b"]
    BB8["Block 8\n0x7c1c37\n0x7c1c38"]
    BB9["Block 9\n0x7c1c68\n0x7c1c6d"]
    BB10["Block 10\n0x7c1c2c\n0x7c1c35"]
    BB11["Block 11\n0x7c1c72\n0x7c1c78"]
    BB12["Block 12\n0x7c1c7e\n0x7c1d09"]
    BB13["Block 13\n0x7c1d12\n0x7c1d1e"]
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB11
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c1bef | 0x7c1c25 | 0 | 9 |
| 1 | 0x7c1c4b | 0x7c1c5a | 1 | 1 |
| 2 | 0x7c1c47 | 0x7c1c47 | 1 | 1 |
| 3 | 0x7c1c44 | 0x7c1c45 | 1 | 1 |
| 4 | 0x7c1c41 | 0x7c1c42 | 1 | 1 |
| 5 | 0x7c1c3d | 0x7c1c3f | 1 | 1 |
| 6 | 0x7c1c5b | 0x7c1c67 | 4 | 1 |
| 7 | 0x7c1c3a | 0x7c1c3b | 1 | 1 |
| 8 | 0x7c1c37 | 0x7c1c38 | 1 | 1 |
| 9 | 0x7c1c68 | 0x7c1c6d | 4 | 1 |
| 10 | 0x7c1c2c | 0x7c1c35 | 1 | 1 |
| 11 | 0x7c1c72 | 0x7c1c78 | 3 | 2 |
| 12 | 0x7c1c7e | 0x7c1d09 | 1 | 1 |
| 13 | 0x7c1d12 | 0x7c1d1e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_MM5` | local | 8 |
| `in_MM6` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `param_5` | param | 1 |
| `param_6` | param | 10 |
| `uVar1` | local | 1 |
| `uVar2` | local | 6 |
| `uVar3` | local | 5 |
| `uVar4` | local | 3 |
| `uVar5` | local | 3 |
| `uVar6` | local | 2 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined1 * |
| parameter | param_5 | undefined1 * |
| parameter | param_2 | ulonglong * |
| parameter | param_1 | ulonglong * |
| parameter | param_4 | undefined1 * |
| parameter | param_3 | undefined8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7bd3e1, 8) |
| call_arg | callee: (ram, 0x7c1675, 8) |
| call_arg | callee: (ram, 0x7c1675, 8) |
| call_arg | callee: (ram, 0x7c045d, 8) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xde, 4) |
| call_arg | callee: (const, 0xde, 4) |
| call_arg | callee: (const, 0xea, 4) |
| call_arg | callee: (const, 0xea, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xec, 4) |
| call_arg | callee: (const, 0xee, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xea, 4) |
| call_arg | callee: (const, 0xec, 4) |
| call_arg | callee: (const, 0xee, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x1000012e, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (ram, 0x7c15ea, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c1bef["FUN_007c1bef"]
    FUN_007bd3e1_callee["FUN_007bd3e1"]
    FUN_007c1bef -->|"call"| FUN_007bd3e1_callee
    FUN_007c1675_callee["FUN_007c1675"]
    FUN_007c1bef -->|"call"| FUN_007c1675_callee
    FUN_007c1675_callee["FUN_007c1675"]
    FUN_007c1bef -->|"call"| FUN_007c1675_callee
    FUN_007c045d_callee["FUN_007c045d"]
    FUN_007c1bef -->|"call"| FUN_007c045d_callee
    None_callee[""]
    FUN_007c1bef -->|"call"| None_callee
    None_callee[""]
    FUN_007c1bef -->|"call"| None_callee
    None_callee[""]
    FUN_007c1bef -->|"call"| None_callee
    None_callee[""]
    FUN_007c1bef -->|"call"| None_callee
    None_callee[""]
    FUN_007c1bef -->|"call"| None_callee
    None_callee[""]
    FUN_007c1bef -->|"call"| None_callee
    None_callee[""]
    FUN_007c1bef -->|"call"| None_callee
    None_callee[""]
    FUN_007c1bef -->|"call"| None_callee
    None_callee[""]
    FUN_007c1bef -->|"call"| None_callee
    None_callee[""]
    FUN_007c1bef -->|"call"| None_callee
    None_callee[""]
    FUN_007c1bef -->|"call"| None_callee
    None_callee[""]
    FUN_007c1bef -->|"call"| None_callee
    None_callee[""]
    FUN_007c1bef -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007bd3e1` | `—` | `0x7bd3e1` | `0x7c1c30` | No | No |  |
| `FUN_007c1675` | `—` | `0x7c1675` | `0x7c1c51` | No | No |  |
| `FUN_007c1675` | `—` | `0x7c1675` | `0x7c1c5f` | No | No |  |
| `FUN_007c045d` | `—` | `0x7c045d` | `0x7c1c6d` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1c7e` | No | No |  |
| `(const, 0xde, 4)` | `—` | `(const, 0xde, 4)` | `0x7c1c93` | No | No |  |
| `(const, 0xde, 4)` | `—` | `(const, 0xde, 4)` | `0x7c1c9b` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7c1ca5` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7c1ca9` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c1cad` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7c1cb4` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7c1cbc` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1cc0` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1ccb` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c1cd2` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c1cda` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7c1cde` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7c1ce9` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7c1ced` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c1cf1` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1cf5` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1d00` | No | No |  |
| `FUN_007c15ea` | `—` | `0x7c15ea` | `0x7c1d15` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7aca3a` | FUN_007ac82a | — | DATA | No | Yes |
