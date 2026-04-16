# Function: `FUN_00750ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x750ea0` |
| **Signature** | `undefined FUN_00750ea0(void)` |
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
    BB0["Block 0\n0x750ea0\n0x750ec2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x750ea0 | 0x750ec2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74f4e0, 8) |
| call_arg | callee: (ram, 0x758d70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00750ea0["FUN_00750ea0"]
    FUN_0074f4e0_callee["FUN_0074f4e0"]
    FUN_00750ea0 -->|"call"| FUN_0074f4e0_callee
    FUN_00758d70_callee["FUN_00758d70"]
    FUN_00750ea0 -->|"call"| FUN_00758d70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074f4e0` | `—` | `0x74f4e0` | `0x750ea6` | No | No |  |
| `FUN_00758d70` | `—` | `0x758d70` | `0x750eb9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75013f` | FUN_00750050 | — | DATA | No | Yes |
