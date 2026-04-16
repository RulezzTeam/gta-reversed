# Function: `FUN_00751300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x751300` |
| **Signature** | `undefined FUN_00751300(void)` |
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
    BB0["Block 0\n0x751300\n0x75135f"]
    BB1["Block 1\n0x751361\n0x751372"]
    BB2["Block 2\n0x751375\n0x75138e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x751300 | 0x75135f | 0 | 2 |
| 1 | 0x751361 | 0x751372 | 1 | 1 |
| 2 | 0x751375 | 0x75138e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `piVar3` | local | 1 |
| `puVar2` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x749c00, 8) |
| call_arg | callee: (ram, 0x749bb0, 8) |
| call_arg | callee: (ram, 0x7f17e0, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00751300["FUN_00751300"]
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_00751300 -->|"call"| FUN_00749b70_callee
    FUN_00749c00_callee["FUN_00749c00"]
    FUN_00751300 -->|"call"| FUN_00749c00_callee
    FUN_00749bb0_callee["FUN_00749bb0"]
    FUN_00751300 -->|"call"| FUN_00749bb0_callee
    FUN_007f17e0_callee["FUN_007f17e0"]
    FUN_00751300 -->|"call"| FUN_007f17e0_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00751300 -->|"call"| FUN_007f0910_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749b70` | `—` | `0x749b70` | `0x75133d` | No | No |  |
| `FUN_00749c00` | `—` | `0x749c00` | `0x751349` | No | No |  |
| `FUN_00749bb0` | `—` | `0x749bb0` | `0x751355` | No | No |  |
| `FUN_007f17e0` | `—` | `0x7f17e0` | `0x751367` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x75136d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x750a78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc925ac` | — | FUN_00751300 | — | READ | Yes | Yes |
