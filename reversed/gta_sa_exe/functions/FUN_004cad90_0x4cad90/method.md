# Function: `FUN_004cad90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cad90` |
| **Signature** | `undefined FUN_004cad90(void)` |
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
    BB0["Block 0\n0x4cad90\n0x4cad95"]
    BB1["Block 1\n0x4caddb\n0x4cadde"]
    BB2["Block 2\n0x4cad98\n0x4cad98"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cad90 | 0x4cad95 | 0 | 2 |
| 1 | 0x4caddb | 0x4cadde | 1 | 0 |
| 2 | 0x4cad98 | 0x4cad98 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401ee5, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004cad90["FUN_004cad90"]
    FUN_00401ee5_callee["FUN_00401ee5"]
    FUN_004cad90 -->|"call"| FUN_00401ee5_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401ee5` | `—` | `0x401ee5` | `0x4cad98` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cae4c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cae6c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cae8f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
