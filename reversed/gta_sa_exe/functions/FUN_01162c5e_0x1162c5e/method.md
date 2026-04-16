# Function: `FUN_01162c5e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1162c5e` |
| **Signature** | `undefined FUN_01162c5e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1162c5e\n0x1162c79"]
    BB1["Block 1\n0x1162c7b\n0x1162ca0"]
    BB2["Block 2\n0x1162c10\n0x1162c22"]
    BB3["Block 3\n0x1162c33\n0x1162c3a"]
    BB4["Block 4\n0x1162c24\n0x1162c32"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1162c5e | 0x1162c79 | 0 | 2 |
| 1 | 0x1162c7b | 0x1162ca0 | 1 | 0 |
| 2 | 0x1162c10 | 0x1162c22 | 1 | 2 |
| 3 | 0x1162c33 | 0x1162c3a | 1 | 0 |
| 4 | 0x1162c24 | 0x1162c32 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_DL` | local | 1 |
| `fVar2` | local | 4 |
| `fVar3` | local | 2 |
| `in_DL` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ST0` | local | 1 |
| `uVar1` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 5)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x11624d6, 8) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 5)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x60, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 5)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01162c5e["FUN_01162c5e"]
    FUN_011624d6_callee["FUN_011624d6"]
    FUN_01162c5e -->|"call"| FUN_011624d6_callee
    None_callee[""]
    FUN_01162c5e -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011624d6` | `—` | `0x11624d6` | `0x1162c3a` | No | No |  |
| `(const, 0x60, 4)` | `—` | `(const, 0x60, 4)` | `0x1162c9e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1162b1e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
