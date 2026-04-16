# Function: `FUN_012a3da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a3da0` |
| **Signature** | `undefined FUN_012a3da0(void)` |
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
    BB0["Block 0\n0x12a3da0\n0x12a3db1"]
    BB1["Block 1\n0x12a3db8\n0x12a3dca"]
    BB2["Block 2\n0x12a3db3\n0x12a3db6"]
    BB3["Block 3\n0x12a3dcf\n0x12a3dd2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a3da0 | 0x12a3db1 | 0 | 2 |
| 1 | 0x12a3db8 | 0x12a3dca | 1 | 1 |
| 2 | 0x12a3db3 | 0x12a3db6 | 1 | 1 |
| 3 | 0x12a3dcf | 0x12a3dd2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a3d80, 8) |
| call_arg | callee: (ram, 0x108a750, 8) |
| call_arg | callee: (ram, 0x108a710, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a3da0["FUN_012a3da0"]
    FUN_01168d50_caller["FUN_01168d50"]
    FUN_01168d50_caller --> FUN_012a3da0
    FUN_01168760_caller["FUN_01168760"]
    FUN_01168760_caller --> FUN_012a3da0
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> FUN_012a3da0
    FUN_012a3d80_callee["FUN_012a3d80"]
    FUN_012a3da0 -->|"call"| FUN_012a3d80_callee
    FUN_0108a750_callee["FUN_0108a750"]
    FUN_012a3da0 -->|"call"| FUN_0108a750_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_012a3da0 -->|"call"| FUN_0108a710_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168d50` | `—` | `0x1168d50` |
| `FUN_01168760` | `—` | `0x1168760` |
| `FUN_01168fb0` | `—` | `0x1168fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a3d80` | `—` | `0x12a3d80` | `0x12a3daa` | No | No |  |
| `FUN_0108a750` | `—` | `0x108a750` | `0x12a3dc0` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x12a3dca` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1168937` | FUN_01168760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168ed5` | FUN_01168d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116916a` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
