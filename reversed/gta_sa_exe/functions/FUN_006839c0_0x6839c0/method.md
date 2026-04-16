# Function: `FUN_006839c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6839c0` |
| **Signature** | `undefined FUN_006839c0(void)` |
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
    BB0["Block 0\n0x6839c0\n0x6839f1"]
    BB1["Block 1\n0x683a24\n0x683a35"]
    BB2["Block 2\n0x6839f3\n0x683a23"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6839c0 | 0x6839f1 | 0 | 2 |
| 1 | 0x683a24 | 0x683a35 | 1 | 0 |
| 2 | 0x6839f3 | 0x683a23 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `pvVar3` | local | 2 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6836f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006839c0["FUN_006839c0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006839c0 -->|"call"| FUN_0061a5a0_callee
    FUN_006836f0_callee["FUN_006836f0"]
    FUN_006839c0 -->|"call"| FUN_006836f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6839db` | No | No |  |
| `FUN_006836f0` | `—` | `0x6836f0` | `0x683a0f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870728` | — | — | DATA | No | Yes |
