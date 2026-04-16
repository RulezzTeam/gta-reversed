# Function: `FUN_004a76a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a76a0` |
| **Signature** | `undefined FUN_004a76a0(void)` |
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
    BB0["Block 0\n0x4a76a0\n0x4a76ad"]
    BB1["Block 1\n0x4a76b8\n0x4a76bb"]
    BB2["Block 2\n0x4a76af\n0x4a76b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a76a0 | 0x4a76ad | 0 | 2 |
| 1 | 0x4a76b8 | 0x4a76bb | 1 | 0 |
| 2 | 0x4a76af | 0x4a76b0 | 1 | 0 |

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
| call_arg | callee: (ram, 0x4a76c0, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a76a0["FUN_004a76a0"]
    FUN_004a76c0_callee["FUN_004a76c0"]
    FUN_004a76a0 -->|"call"| FUN_004a76c0_callee
    _free_callee["_free"]
    FUN_004a76a0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a76c0` | `—` | `0x4a76c0` | `0x4a76a3` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4a76b0` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a8e4` | — | — | DATA | No | Yes |
