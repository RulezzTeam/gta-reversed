# Function: `FUN_006b7156`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b7156` |
| **Signature** | `undefined FUN_006b7156(void)` |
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
    BB0["Block 0\n0x6b7156\n0x6b7175"]
    BB1["Block 1\n0x6b717b\n0x6b725e"]
    BB2["Block 2\n0x6b725f\n0x6b726e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b7156 | 0x6b7175 | 0 | 2 |
| 1 | 0x6b717b | 0x6b725e | 1 | 1 |
| 2 | 0x6b725f | 0x6b726e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_68` | local | 1 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar7` | local | 1 |
| `iVar6` | local | 2 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 8 |
| `uStack_10` | local | 7 |
| `uStack_14` | local | 7 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b060, 8) |
| call_arg | callee: (ram, 0x59b2c0, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x411a80, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b7156["FUN_006b7156"]
    FUN_004019fc_caller["FUN_004019fc"]
    FUN_004019fc_caller --> FUN_006b7156
    FUN_0059b060_callee["FUN_0059b060"]
    FUN_006b7156 -->|"call"| FUN_0059b060_callee
    FUN_0059b2c0_callee["FUN_0059b2c0"]
    FUN_006b7156 -->|"call"| FUN_0059b2c0_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_006b7156 -->|"call"| FUN_0059bbc0_callee
    thunk_FUN_0156ff00_callee["thunk_FUN_0156ff00"]
    FUN_006b7156 -->|"call"| thunk_FUN_0156ff00_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006b7156 -->|"call"| FUN_00535300_callee
    None_callee[""]
    FUN_006b7156 -->|"call"| None_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006b7156 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004019fc` | `—` | `0x4019fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059b060` | `—` | `0x59b060` | `0x6b719e` | No | No |  |
| `FUN_0059b2c0` | `—` | `0x59b2c0` | `0x6b71ae` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x6b71bf` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x6b71cb` | No | Yes | FUN_0156ff00 |
| `FUN_00535300` | `—` | `0x535300` | `0x6b71dc` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6b7215` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6b7259` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401a02` | FUN_004019fc | — | UNCONDITIONAL_CALL | Yes | Yes |
