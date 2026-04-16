# Function: `FUN_0063ce80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63ce80` |
| **Signature** | `undefined FUN_0063ce80(void)` |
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
    BB0["Block 0\n0x63ce80\n0x63ceb1"]
    BB1["Block 1\n0x63cedd\n0x63ceee"]
    BB2["Block 2\n0x63ceb3\n0x63ceda"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63ce80 | 0x63ceb1 | 0 | 2 |
| 1 | 0x63cedd | 0x63ceee | 1 | 0 |
| 2 | 0x63ceb3 | 0x63ceda | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b720, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0063ce80["FUN_0063ce80"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063ce80 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b720_callee["FUN_0066b720"]
    FUN_0063ce80 -->|"call"| FUN_0066b720_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63ce9b` | No | No |  |
| `FUN_0066b720` | `—` | `0x66b720` | `0x63cec6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ea0c` | — | — | DATA | No | Yes |
