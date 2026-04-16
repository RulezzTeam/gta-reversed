# Function: `FUN_00783805`

| Property | Value |
| -------- | ----- |
| **Address** | `0x783805` |
| **Signature** | `undefined FUN_00783805(void)` |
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
    BB0["Block 0\n0x783805\n0x783818"]
    BB1["Block 1\n0x783821\n0x783824"]
    BB2["Block 2\n0x78381a\n0x78381b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x783805 | 0x783818 | 0 | 2 |
| 1 | 0x783821 | 0x783824 | 1 | 0 |
| 2 | 0x78381a | 0x78381b | 1 | 0 |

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
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x781ed0, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00783805["FUN_00783805"]
    FUN_00781ed0_callee["FUN_00781ed0"]
    FUN_00783805 -->|"call"| FUN_00781ed0_callee
    _free_callee["_free"]
    FUN_00783805 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781ed0` | `—` | `0x781ed0` | `0x78380e` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x78381b` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ae90` | — | — | DATA | No | Yes |
