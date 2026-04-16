# Function: `FUN_00420b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420b30` |
| **Signature** | `undefined FUN_00420b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x420b30\n0x420b35"]
    BB1["Block 1\n0x420b6a\n0x420b70"]
    BB2["Block 2\n0x420b37\n0x420b5a"]
    BB3["Block 3\n0x420b5c\n0x420b5c"]
    BB4["Block 4\n0x420b62\n0x420b69"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420b30 | 0x420b35 | 0 | 2 |
| 1 | 0x420b6a | 0x420b70 | 1 | 0 |
| 2 | 0x420b37 | 0x420b5a | 1 | 2 |
| 3 | 0x420b5c | 0x420b5c | 1 | 1 |
| 4 | 0x420b62 | 0x420b69 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x66, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00420b30["FUN_00420b30"]
    None_callee[""]
    FUN_00420b30 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x420b67` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cb92f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb953` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
