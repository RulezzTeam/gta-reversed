# Function: `FUN_006928b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6928b0` |
| **Signature** | `undefined FUN_006928b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6928b0\n0x6928de"]
    BB1["Block 1\n0x6928f6\n0x692906"]
    BB2["Block 2\n0x6928e0\n0x6928f5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6928b0 | 0x6928de | 0 | 2 |
| 1 | 0x6928f6 | 0x692906 | 1 | 0 |
| 2 | 0x6928e0 | 0x6928f5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x690d20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006928b0["FUN_006928b0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006928b0 -->|"call"| FUN_0061a5a0_callee
    FUN_00690d20_callee["FUN_00690d20"]
    FUN_006928b0 -->|"call"| FUN_00690d20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6928c8` | No | No |  |
| `FUN_00690d20` | `—` | `0x690d20` | `0x6928e2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870ae0` | — | — | DATA | No | Yes |
