# Function: `FUN_007281e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7281e0` |
| **Signature** | `undefined FUN_007281e0(void)` |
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
    BB0["Block 0\n0x7281e0\n0x7281e7"]
    BB1["Block 1\n0x7281e9\n0x7281f2"]
    BB2["Block 2\n0x7281f8\n0x7281f9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7281e0 | 0x7281e7 | 0 | 2 |
| 1 | 0x7281e9 | 0x7281f2 | 1 | 1 |
| 2 | 0x7281f8 | 0x7281f9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007281e0["FUN_007281e0"]
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_007281e0 -->|"call"| FUN_007f3820_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x7281ea` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57946a` | FUN_00579440 | — | DATA | No | Yes |
| `0x83ce00` | Unwind@0083ce00 | — | DATA | No | Yes |
| `0x83ce30` | Unwind@0083ce30 | — | DATA | No | Yes |
| `0x574368` | FUN_00574350 | — | DATA | No | Yes |
| `0x84f0d0` | — | — | DATA | No | Yes |
| `0x84f1c0` | — | — | DATA | No | Yes |
| `0x84f2d0` | — | — | DATA | No | Yes |
| `0x854dc0` | — | — | DATA | No | Yes |
| `0x854df0` | — | — | DATA | No | Yes |
| `0x84a7b0` | — | — | DATA | No | Yes |
| `0x856590` | — | — | DATA | No | Yes |
| `0x8565b0` | — | — | DATA | No | Yes |
| `0x8565e0` | — | — | DATA | No | Yes |
| `0x856170` | — | — | DATA | No | Yes |
| `0x856b40` | — | — | DATA | No | Yes |
| `0x856b60` | — | — | DATA | No | Yes |
