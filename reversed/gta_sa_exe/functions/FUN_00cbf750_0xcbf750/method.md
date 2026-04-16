# Function: `FUN_00cbf750`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbf750` |
| **Signature** | `undefined FUN_00cbf750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0xcbf750\n0xcbf782"]
    BB1["Block 1\n0xcbf784\n0xcbf7c2"]
    BB2["Block 2\n0xcbf7c4\n0xcbf7c7"]
    BB3["Block 3\n0xcbf7cd\n0xcbf7e1"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbf750 | 0xcbf782 | 0 | 2 |
| 1 | 0xcbf784 | 0xcbf7c2 | 1 | 2 |
| 2 | 0xcbf7c4 | 0xcbf7c7 | 1 | 1 |
| 3 | 0xcbf7cd | 0xcbf7e1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1301890, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0xcbee90, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x1557656, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbf750["FUN_00cbf750"]
    None_callee[""]
    FUN_00cbf750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf750 --->|"indirect"| None_callee
    FUN_00cbee90_callee["FUN_00cbee90"]
    FUN_00cbf750 -->|"call"| FUN_00cbee90_callee
    None_callee[""]
    FUN_00cbf750 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1301890, 4)` | `—` | `(ram, 0x1301890, 4)` | `0xcbf762` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcbf76b` | Yes | No |  |
| `FUN_00cbee90` | `—` | `0xcbee90` | `0xcbf778` | No | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0xcbf7d1` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbe880` | FUN_00cbe630 | — | DATA | No | Yes |
