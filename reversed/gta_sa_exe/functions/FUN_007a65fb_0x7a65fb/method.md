# Function: `FUN_007a65fb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a65fb` |
| **Signature** | `undefined FUN_007a65fb(void)` |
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
    BB0["Block 0\n0x7a65fb\n0x7a6608"]
    BB1["Block 1\n0x7a660a\n0x7a6613"]
    BB2["Block 2\n0x7a6615\n0x7a6615"]
    BB3["Block 3\n0x7a6617\n0x7a6618"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a65fb | 0x7a6608 | 0 | 2 |
| 1 | 0x7a660a | 0x7a6613 | 1 | 2 |
| 2 | 0x7a6615 | 0x7a6615 | 1 | 1 |
| 3 | 0x7a6617 | 0x7a6618 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7affb1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a65fb["FUN_007a65fb"]
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007a65fb -->|"call"| FUN_007b25ab_callee
    FUN_007affb1_callee["FUN_007affb1"]
    FUN_007a65fb -->|"call"| FUN_007affb1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7a6601` | No | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7a660c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8816b0` | — | — | DATA | No | Yes |
