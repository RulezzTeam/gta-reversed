# Function: `FUN_00750f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x750f00` |
| **Signature** | `undefined FUN_00750f00(void)` |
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
    BB0["Block 0\n0x750f00\n0x750f19"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x750f00 | 0x750f19 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74f4e0, 8) |
| call_arg | callee: (ram, 0x759090, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00750f00["FUN_00750f00"]
    FUN_0074f4e0_callee["FUN_0074f4e0"]
    FUN_00750f00 -->|"call"| FUN_0074f4e0_callee
    FUN_00759090_callee["FUN_00759090"]
    FUN_00750f00 -->|"call"| FUN_00759090_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074f4e0` | `—` | `0x74f4e0` | `0x750f06` | No | No |  |
| `FUN_00759090` | `—` | `0x759090` | `0x750f10` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75013a` | FUN_00750050 | — | DATA | No | Yes |
