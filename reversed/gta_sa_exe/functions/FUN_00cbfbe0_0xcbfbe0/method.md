# Function: `FUN_00cbfbe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbfbe0` |
| **Signature** | `undefined FUN_00cbfbe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xcbfbe0\n0xcbfc42"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbfbe0 | 0xcbfc42 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1301860, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0xcbee90, 8) |
| call_arg | callee: (ram, 0x1557656, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbfbe0["FUN_00cbfbe0"]
    None_callee[""]
    FUN_00cbfbe0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbfbe0 --->|"indirect"| None_callee
    FUN_00cbee90_callee["FUN_00cbee90"]
    FUN_00cbfbe0 -->|"call"| FUN_00cbee90_callee
    None_callee[""]
    FUN_00cbfbe0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1301860, 4)` | `—` | `(ram, 0x1301860, 4)` | `0xcbfbf2` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcbfbfb` | Yes | No |  |
| `FUN_00cbee90` | `—` | `0xcbee90` | `0xcbfc08` | No | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0xcbfc32` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbe966` | FUN_00cbe630 | — | DATA | No | Yes |
