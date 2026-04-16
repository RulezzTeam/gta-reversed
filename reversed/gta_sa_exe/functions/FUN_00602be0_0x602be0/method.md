# Function: `FUN_00602be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x602be0` |
| **Signature** | `undefined FUN_00602be0(void)` |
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
    BB0["Block 0\n0x602be0\n0x602bed"]
    BB1["Block 1\n0x602bef\n0x602bf5"]
    BB2["Block 2\n0x602bf8\n0x602bfb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x602be0 | 0x602bed | 0 | 2 |
| 1 | 0x602bef | 0x602bf5 | 1 | 1 |
| 2 | 0x602bf8 | 0x602bfb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ff860, 8) |
| call_arg | callee: (ram, 0x4b5630, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00602be0["FUN_00602be0"]
    thunk_FUN_004ac010_callee["thunk_FUN_004ac010"]
    FUN_00602be0 -->|"call"| thunk_FUN_004ac010_callee
    FUN_004b5630_callee["FUN_004b5630"]
    FUN_00602be0 -->|"call"| FUN_004b5630_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004ac010` | `—` | `0x5ff860` | `0x602be3` | No | Yes | FUN_004ac010 |
| `FUN_004b5630` | `—` | `0x4b5630` | `0x602bf0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cd00` | — | — | DATA | No | Yes |
