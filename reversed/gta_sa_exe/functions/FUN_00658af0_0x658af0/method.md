# Function: `FUN_00658af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x658af0` |
| **Signature** | `undefined FUN_00658af0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x658af0\n0x658b4f"]
    BB1["Block 1\n0x658b81\n0x658b84"]
    BB2["Block 2\n0x658b51\n0x658b54"]
    BB3["Block 3\n0x658b57\n0x658b7e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x658af0 | 0x658b4f | 0 | 2 |
| 1 | 0x658b81 | 0x658b84 | 1 | 1 |
| 2 | 0x658b51 | 0x658b54 | 1 | 1 |
| 3 | 0x658b57 | 0x658b7e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `fVar4` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00658af0["FUN_00658af0"]
    FUN_00659e96_caller["FUN_00659e96"]
    FUN_00659e96_caller --> FUN_00658af0
    FUN_0065a830_caller["FUN_0065a830"]
    FUN_0065a830_caller --> FUN_00658af0
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_00658af0 -->|"call"| FUN_005e4280_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_00658af0 -->|"call"| FUN_005e4280_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00658af0 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00658af0 -->|"call"| FUN_0053cb50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00659e96` | `—` | `0x659e96` |
| `FUN_0065a830` | `—` | `0x65a830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x658b04` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x658b17` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x658b68` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x658b76` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65a889` | FUN_0065a830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659f4d` | FUN_00659e96 | — | UNCONDITIONAL_CALL | Yes | Yes |
