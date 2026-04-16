# Function: `FUN_00784b57`

| Property | Value |
| -------- | ----- |
| **Address** | `0x784b57` |
| **Signature** | `undefined FUN_00784b57(void)` |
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
    BB0["Block 0\n0x784b57\n0x784b64"]
    BB1["Block 1\n0x784b6d\n0x784b70"]
    BB2["Block 2\n0x784b66\n0x784b67"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x784b57 | 0x784b64 | 0 | 2 |
| 1 | 0x784b6d | 0x784b70 | 1 | 0 |
| 2 | 0x784b66 | 0x784b67 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x784ab3, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00784b57["FUN_00784b57"]
    FUN_00784ab3_callee["FUN_00784ab3"]
    FUN_00784b57 -->|"call"| FUN_00784ab3_callee
    _free_callee["_free"]
    FUN_00784b57 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00784ab3` | `—` | `0x784ab3` | `0x784b5a` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x784b67` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b0e0` | — | — | DATA | No | Yes |
