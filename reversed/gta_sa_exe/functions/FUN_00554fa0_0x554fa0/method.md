# Function: `FUN_00554fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x554fa0` |
| **Signature** | `undefined FUN_00554fa0(void)` |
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
    BB0["Block 0\n0x554fa0\n0x554faa"]
    BB1["Block 1\n0x554fc3\n0x554fca"]
    BB2["Block 2\n0x554fdc\n0x554fdf"]
    BB3["Block 3\n0x554fcc\n0x554fdb"]
    BB4["Block 4\n0x554fac\n0x554fc2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x554fa0 | 0x554faa | 0 | 2 |
| 1 | 0x554fc3 | 0x554fca | 1 | 2 |
| 2 | 0x554fdc | 0x554fdf | 1 | 0 |
| 3 | 0x554fcc | 0x554fdb | 1 | 0 |
| 4 | 0x554fac | 0x554fc2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7357e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x735c80, 8) |
| call_arg | callee: (ram, 0x553e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00554fa0["FUN_00554fa0"]
    FUN_007357e0_callee["FUN_007357e0"]
    FUN_00554fa0 -->|"call"| FUN_007357e0_callee
    FUN_00735c80_callee["FUN_00735c80"]
    FUN_00554fa0 -->|"call"| FUN_00735c80_callee
    FUN_00553e40_callee["FUN_00553e40"]
    FUN_00554fa0 -->|"call"| FUN_00553e40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007357e0` | `—` | `0x7357e0` | `0x554fb7` | No | No |  |
| `FUN_00735c80` | `—` | `0x735c80` | `0x554fcc` | No | No |  |
| `FUN_00553e40` | `—` | `0x553e40` | `0x554fd2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866f2c` | — | — | DATA | No | Yes |
| `0x866fac` | — | — | DATA | No | Yes |
| `0x86707c` | — | — | DATA | No | Yes |
