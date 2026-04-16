# Function: `FUN_00780f0e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780f0e` |
| **Signature** | `undefined FUN_00780f0e(void)` |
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
    BB0["Block 0\n0x780f0e\n0x780f1b"]
    BB1["Block 1\n0x780f24\n0x780f27"]
    BB2["Block 2\n0x780f1d\n0x780f1e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x780f0e | 0x780f1b | 0 | 2 |
| 1 | 0x780f24 | 0x780f27 | 1 | 0 |
| 2 | 0x780f1d | 0x780f1e | 1 | 0 |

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
| call_arg | callee: (ram, 0x780bab, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00780f0e["FUN_00780f0e"]
    FUN_00780bab_callee["FUN_00780bab"]
    FUN_00780f0e -->|"call"| FUN_00780bab_callee
    _free_callee["_free"]
    FUN_00780f0e -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00780bab` | `—` | `0x780bab` | `0x780f11` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x780f1e` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ae0c` | — | — | DATA | No | Yes |
