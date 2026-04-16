# Function: `FUN_004d6340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6340` |
| **Signature** | `undefined FUN_004d6340(void)` |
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
    BB0["Block 0\n0x4d6340\n0x4d635d"]
    BB1["Block 1\n0x4d635f\n0x4d635f"]
    BB2["Block 2\n0x4d6365\n0x4d6366"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6340 | 0x4d635d | 0 | 2 |
| 1 | 0x4d635f | 0x4d635f | 1 | 1 |
| 2 | 0x4d6365 | 0x4d6366 | 2 | 0 |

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
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72fb30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6340["FUN_004d6340"]
    thunk_FUN_00405ac5_callee["thunk_FUN_00405ac5"]
    FUN_004d6340 -->|"call"| thunk_FUN_00405ac5_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004d6340 -->|"call"| FUN_0053cf30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00405ac5` | `—` | `0x72fb30` | `0x4d6349` | No | Yes | FUN_00405ac5 |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4d634f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d63c7` | FUN_004d6370 | — | DATA | No | Yes |
