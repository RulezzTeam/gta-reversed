# Function: `FUN_007a5985`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5985` |
| **Signature** | `undefined FUN_007a5985(void)` |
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
    BB0["Block 0\n0x7a5985\n0x7a5992"]
    BB1["Block 1\n0x7a599b\n0x7a599e"]
    BB2["Block 2\n0x7a5994\n0x7a5995"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5985 | 0x7a5992 | 0 | 2 |
| 1 | 0x7a599b | 0x7a599e | 1 | 0 |
| 2 | 0x7a5994 | 0x7a5995 | 1 | 0 |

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
| call_arg | callee: (ram, 0x7a4b64, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007a5985["FUN_007a5985"]
    FUN_007a4b64_callee["FUN_007a4b64"]
    FUN_007a5985 -->|"call"| FUN_007a4b64_callee
    _free_callee["_free"]
    FUN_007a5985 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007a4b64` | `—` | `0x7a4b64` | `0x7a5988` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7a5995` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x880780` | — | — | DATA | No | Yes |
