# Function: `FUN_01569bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1569bf0` |
| **Signature** | `undefined FUN_01569bf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x1569bf0\n0x1569bf5"]
    BB1["Block 1\n0x1569bf7\n0x1569c03"]
    BB2["Block 2\n0x1569c26\n0x1569c29"]
    BB3["Block 3\n0x1569c2e\n0x1569c2e"]
    BB4["Block 4\n0x1569c05\n0x1569c24"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1569bf0 | 0x1569bf5 | 0 | 2 |
| 1 | 0x1569bf7 | 0x1569c03 | 1 | 2 |
| 2 | 0x1569c26 | 0x1569c29 | 1 | 1 |
| 3 | 0x1569c2e | 0x1569c2e | 2 | 0 |
| 4 | 0x1569c05 | 0x1569c24 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x54ef40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01569bf0["FUN_01569bf0"]
    None_callee[""]
    FUN_01569bf0 -->|"call"| None_callee
    None_callee[""]
    FUN_01569bf0 -->|"call"| None_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_01569bf0 -->|"call"| FUN_0054ef40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1569c19` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1569c19` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x1569c29` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446f90` | thunk_FUN_01569bf0 | — | UNCONDITIONAL_JUMP | No | Yes |
