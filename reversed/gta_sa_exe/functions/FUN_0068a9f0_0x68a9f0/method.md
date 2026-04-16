# Function: `FUN_0068a9f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68a9f0` |
| **Signature** | `undefined FUN_0068a9f0(void)` |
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
    BB0["Block 0\n0x68a9f0\n0x68aa2e"]
    BB1["Block 1\n0x68aa30\n0x68aa3a"]
    BB2["Block 2\n0x68aa3f\n0x68aa43"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68a9f0 | 0x68aa2e | 0 | 2 |
| 1 | 0x68aa30 | 0x68aa3a | 1 | 1 |
| 2 | 0x68aa3f | 0x68aa43 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa890, 8) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0068a9f0["FUN_0068a9f0"]
    FUN_0068aa70_caller["FUN_0068aa70"]
    FUN_0068aa70_caller --> FUN_0068a9f0
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0068a9f0 -->|"call"| FUN_004a9be0_callee
    FUN_004aa890_callee["FUN_004aa890"]
    FUN_0068a9f0 -->|"call"| FUN_004aa890_callee
    FUN_004aa2f0_callee["FUN_004aa2f0"]
    FUN_0068a9f0 -->|"call"| FUN_004aa2f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068aa70` | `—` | `0x68aa70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x68aa24` | No | No |  |
| `FUN_004aa890` | `—` | `0x4aa890` | `0x68aa32` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x68aa3a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68ab7c` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
