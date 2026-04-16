# Function: `FUN_01168520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1168520` |
| **Signature** | `undefined FUN_01168520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1168520\n0x116853b"]
    BB1["Block 1\n0x1168549\n0x1168549"]
    BB2["Block 2\n0x116853d\n0x1168547"]
    BB3["Block 3\n0x116854b\n0x116854e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1168520 | 0x116853b | 0 | 2 |
| 1 | 0x1168549 | 0x1168549 | 1 | 1 |
| 2 | 0x116853d | 0x1168547 | 1 | 1 |
| 3 | 0x116854b | 0x116854e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1168480, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01168520["FUN_01168520"]
    FUN_0107d0b0_caller["FUN_0107d0b0"]
    FUN_0107d0b0_caller --> FUN_01168520
    FUN_01168480_callee["FUN_01168480"]
    FUN_01168520 -->|"call"| FUN_01168480_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107d0b0` | `—` | `0x107d0b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01168480` | `—` | `0x1168480` | `0x1168531` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107d0dc` | FUN_0107d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
