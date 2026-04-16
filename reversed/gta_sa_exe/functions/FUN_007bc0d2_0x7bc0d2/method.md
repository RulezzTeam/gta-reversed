# Function: `FUN_007bc0d2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bc0d2` |
| **Signature** | `undefined FUN_007bc0d2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7bc0d2\n0x7bc0fc"]
    BB1["Block 1\n0x7bc0fe\n0x7bc142"]
    BB2["Block 2\n0x7bc144\n0x7bc15f"]
    BB3["Block 3\n0x7bc163\n0x7bc176"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bc0d2 | 0x7bc0fc | 0 | 2 |
| 1 | 0x7bc0fe | 0x7bc142 | 1 | 2 |
| 2 | 0x7bc144 | 0x7bc15f | 1 | 1 |
| 3 | 0x7bc163 | 0x7bc176 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_MM4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 2 |
| `uVar2` | local | 1 |
| `uVar3` | local | 4 |
| `uVar4` | local | 4 |
| `uVar5` | local | 5 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined8 * |
| parameter | param_1 | undefined8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xe0, 4) |
| call_arg | callee: (ram, 0x7c3b40, 8) |
| call_arg | callee: (ram, 0x7c4220, 8) |
| call_arg | callee: (const, 0xe0, 4) |
| call_arg | callee: (const, 0xea, 4) |
| call_arg | callee: (const, 0xec, 4) |
| call_arg | callee: (const, 0xee, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007bc0d2["FUN_007bc0d2"]
    None_callee[""]
    FUN_007bc0d2 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc0d2 -->|"call"| None_callee
    FUN_007c3b40_callee["FUN_007c3b40"]
    FUN_007bc0d2 -->|"call"| FUN_007c3b40_callee
    FUN_007c4220_callee["FUN_007c4220"]
    FUN_007bc0d2 -->|"call"| FUN_007c4220_callee
    None_callee[""]
    FUN_007bc0d2 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc0d2 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc0d2 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc0d2 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc0d2 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc0d2 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc0d2 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc0d2 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7bc0d5` | No | No |  |
| `(const, 0xe0, 4)` | `—` | `(const, 0xe0, 4)` | `0x7bc0ef` | No | No |  |
| `FUN_007c3b40` | `—` | `0x7c3b40` | `0x7bc0fe` | No | No |  |
| `FUN_007c4220` | `—` | `0x7c4220` | `0x7bc10f` | No | No |  |
| `(const, 0xe0, 4)` | `—` | `(const, 0xe0, 4)` | `0x7bc12e` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7bc148` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7bc14f` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7bc153` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc157` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc15b` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc15f` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7bc171` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac9dc` | FUN_007ac82a | — | DATA | No | Yes |
