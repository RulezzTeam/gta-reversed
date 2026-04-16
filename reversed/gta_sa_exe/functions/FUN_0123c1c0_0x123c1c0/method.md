# Function: `FUN_0123c1c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x123c1c0` |
| **Signature** | `undefined FUN_0123c1c0(void)` |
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
    BB0["Block 0\n0x123c1c0\n0x123c26a"]
    BB1["Block 1\n0x123c26d\n0x123c280"]
    BB2["Block 2\n0x123c283\n0x123c29d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x123c1c0 | 0x123c26a | 0 | 1 |
| 1 | 0x123c26d | 0x123c280 | 2 | 2 |
| 2 | 0x123c283 | 0x123c29d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `in_AC` | local | 2 |
| `in_ID` | local | 2 |
| `in_SS` | local | 2 |
| `in_VIF` | local | 2 |
| `in_VIP` | local | 2 |
| `pcVar3` | local | 1 |
| `puStack_14` | local | 4 |
| `puStack_18` | local | 2 |
| `puStack_1c` | local | 2 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `sVar1` | local | 3 |
| `uStack_20` | local | 2 |
| `uStack_24` | local | 2 |
| `uStack_28` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x123c1fb, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x17741acc, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0123c1c0["FUN_0123c1c0"]
    None_callee[""]
    FUN_0123c1c0 -->|"call"| None_callee
    None_callee[""]
    FUN_0123c1c0 -->|"call"| None_callee
    None_callee[""]
    FUN_0123c1c0 -->|"call"| None_callee
    None_callee[""]
    FUN_0123c1c0 -->|"call"| None_callee
    None_callee[""]
    FUN_0123c1c0 -->|"call"| None_callee
    None_callee[""]
    FUN_0123c1c0 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x123c1fb` | `—` | `0x123c1fb` | `0x123c1ef` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x123c20f` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x123c20f` | No | No |  |
| `0x17741acc` | `—` | `0x17741acc` | `0x123c22a` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x123c292` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x123c292` | No | No |  |
