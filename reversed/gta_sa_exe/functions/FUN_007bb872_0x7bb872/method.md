# Function: `FUN_007bb872`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bb872` |
| **Signature** | `undefined FUN_007bb872(void)` |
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
    BB0["Block 0\n0x7bb872\n0x7bb88a"]
    BB1["Block 1\n0x7bb88c\n0x7bb88f"]
    BB2["Block 2\n0x7bb893\n0x7bb898"]
    BB3["Block 3\n0x7bb89a\n0x7bb8ab"]
    BB4["Block 4\n0x7bb8ae\n0x7bb8b3"]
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
| 0 | 0x7bb872 | 0x7bb88a | 0 | 2 |
| 1 | 0x7bb88c | 0x7bb88f | 1 | 1 |
| 2 | 0x7bb893 | 0x7bb898 | 2 | 2 |
| 3 | 0x7bb89a | 0x7bb8ab | 1 | 1 |
| 4 | 0x7bb8ae | 0x7bb8b3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | undefined8 * |
| parameter | param_1 | undefined8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x10000017, 4) |
| call_arg | callee: (ram, 0x7c3b40, 8) |
| call_arg | callee: (const, 0xe9, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007bb872["FUN_007bb872"]
    FUN_007c3b40_callee["FUN_007c3b40"]
    FUN_007bb872 -->|"call"| FUN_007c3b40_callee
    None_callee[""]
    FUN_007bb872 -->|"call"| None_callee
    None_callee[""]
    FUN_007bb872 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007c3b40` | `—` | `0x7c3b40` | `0x7bb89a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bb8a3` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7bb8b1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac8df` | FUN_007ac82a | — | DATA | No | Yes |
