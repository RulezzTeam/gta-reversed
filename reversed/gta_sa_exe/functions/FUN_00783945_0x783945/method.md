# Function: `FUN_00783945`

| Property | Value |
| -------- | ----- |
| **Address** | `0x783945` |
| **Signature** | `undefined FUN_00783945(void)` |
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
    BB0["Block 0\n0x783945\n0x783952"]
    BB1["Block 1\n0x78395b\n0x78395e"]
    BB2["Block 2\n0x783954\n0x783955"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x783945 | 0x783952 | 0 | 2 |
| 1 | 0x78395b | 0x78395e | 1 | 0 |
| 2 | 0x783954 | 0x783955 | 1 | 0 |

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
| call_arg | callee: (ram, 0x783383, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00783945["FUN_00783945"]
    FUN_00783383_callee["FUN_00783383"]
    FUN_00783945 -->|"call"| FUN_00783383_callee
    _free_callee["_free"]
    FUN_00783945 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00783383` | `—` | `0x783383` | `0x783948` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x783955` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87af40` | — | — | DATA | No | Yes |
