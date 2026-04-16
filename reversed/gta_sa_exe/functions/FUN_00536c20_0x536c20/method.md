# Function: `FUN_00536c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536c20` |
| **Signature** | `undefined FUN_00536c20(void)` |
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
    BB0["Block 0\n0x536c20\n0x536c2d"]
    BB1["Block 1\n0x536c38\n0x536c3b"]
    BB2["Block 2\n0x536c2f\n0x536c30"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536c20 | 0x536c2d | 0 | 2 |
| 1 | 0x536c38 | 0x536c3b | 1 | 0 |
| 2 | 0x536c2f | 0x536c30 | 1 | 0 |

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
| call_arg | callee: (ram, 0x535e90, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00536c20["FUN_00536c20"]
    FUN_00535e90_callee["FUN_00535e90"]
    FUN_00536c20 -->|"call"| FUN_00535e90_callee
    _free_callee["_free"]
    FUN_00536c20 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535e90` | `—` | `0x535e90` | `0x536c23` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x536c30` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x863928` | — | — | DATA | No | Yes |
