# Function: `FUN_0068cec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68cec0` |
| **Signature** | `undefined FUN_0068cec0(void)` |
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
    BB0["Block 0\n0x68cec0\n0x68cef1"]
    BB1["Block 1\n0x68cf22\n0x68cf33"]
    BB2["Block 2\n0x68cef3\n0x68cf21"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68cec0 | 0x68cef1 | 0 | 2 |
| 1 | 0x68cf22 | 0x68cf33 | 1 | 0 |
| 2 | 0x68cef3 | 0x68cf21 | 1 | 0 |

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
| call_arg | callee: (ram, 0x68c7f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0068cec0["FUN_0068cec0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068cec0 -->|"call"| FUN_0061a5a0_callee
    FUN_0068c7f0_callee["FUN_0068c7f0"]
    FUN_0068cec0 -->|"call"| FUN_0068c7f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68cedb` | No | No |  |
| `FUN_0068c7f0` | `—` | `0x68c7f0` | `0x68cf0d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870a30` | — | — | DATA | No | Yes |
