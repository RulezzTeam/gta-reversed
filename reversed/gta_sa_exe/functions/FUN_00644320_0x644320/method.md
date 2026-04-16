# Function: `FUN_00644320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x644320` |
| **Signature** | `undefined FUN_00644320(void)` |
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
    BB0["Block 0\n0x644320\n0x64432a"]
    BB1["Block 1\n0x644341\n0x644353"]
    BB2["Block 2\n0x64432c\n0x64433e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x644320 | 0x64432a | 0 | 2 |
| 1 | 0x644341 | 0x644353 | 1 | 0 |
| 2 | 0x64432c | 0x64433e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464d50, 8) |
| call_arg | callee: (ram, 0x642510, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x642510, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00644320["FUN_00644320"]
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_00644320 -->|"call"| thunk_FUN_0156aa10_callee
    thunk_FUN_0040228c_callee["thunk_FUN_0040228c"]
    FUN_00644320 -->|"call"| thunk_FUN_0040228c_callee
    thunk_FUN_0040228c_callee["thunk_FUN_0040228c"]
    FUN_00644320 -->|"call"| thunk_FUN_0040228c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x644323` | No | Yes | FUN_0156aa10 |
| `thunk_FUN_0040228c` | `—` | `0x642510` | `0x644338` | No | Yes | FUN_0040228c |
| `thunk_FUN_0040228c` | `—` | `0x642510` | `0x64434d` | No | Yes | FUN_0040228c |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e8fc` | — | — | DATA | No | Yes |
