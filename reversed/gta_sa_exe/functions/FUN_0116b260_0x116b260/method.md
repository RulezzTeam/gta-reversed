# Function: `FUN_0116b260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116b260` |
| **Signature** | `undefined FUN_0116b260(void)` |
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
    BB0["Block 0\n0x116b260\n0x116b275"]
    BB1["Block 1\n0x116b277\n0x116b280"]
    BB2["Block 2\n0x116b283\n0x116b289"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116b260 | 0x116b275 | 0 | 2 |
| 1 | 0x116b277 | 0x116b280 | 1 | 1 |
| 2 | 0x116b283 | 0x116b289 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x116b520, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0116b260["FUN_0116b260"]
    FUN_0116b520_callee["FUN_0116b520"]
    FUN_0116b260 -->|"call"| FUN_0116b520_callee
    _free_callee["_free"]
    FUN_0116b260 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0116b520` | `—` | `0x116b520` | `0x116b26a` | No | No |  |
| `_free` | `—` | `0x115be08` | `0x116b27b` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15485a8` | — | — | DATA | No | Yes |
