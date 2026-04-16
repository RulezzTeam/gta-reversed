# Function: `FUN_00658cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x658cc0` |
| **Signature** | `undefined FUN_00658cc0(void)` |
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
    BB0["Block 0\n0x658cc0\n0x658ce1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x658cc0 | 0x658ce1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56cf20, 8) |
| call_arg | callee: (ram, 0x56d050, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00658cc0["FUN_00658cc0"]
    FUN_0056cf20_callee["FUN_0056cf20"]
    FUN_00658cc0 -->|"call"| FUN_0056cf20_callee
    FUN_0056d050_callee["FUN_0056d050"]
    FUN_00658cc0 -->|"call"| FUN_0056d050_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056cf20` | `—` | `0x56cf20` | `0x658cd1` | No | No |  |
| `FUN_0056d050` | `—` | `0x56d050` | `0x658cd8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65a9fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ac48` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
