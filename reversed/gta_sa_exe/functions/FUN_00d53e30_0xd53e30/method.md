# Function: `FUN_00d53e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd53e30` |
| **Signature** | `undefined FUN_00d53e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0xd53e30\n0xd53e30"]
    BB1["Block 1\n0xd53e36\n0xd53e9b"]
    BB2["Block 2\n0xd53ea0\n0xd53eb0"]
    BB3["Block 3\n0xd53eb2\n0xd53f11"]
    BB4["Block 4\n0xd53f13\n0xd53f5e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd53e30 | 0xd53e30 | 0 | 2 |
| 1 | 0xd53e36 | 0xd53e9b | 1 | 1 |
| 2 | 0xd53ea0 | 0xd53eb0 | 2 | 2 |
| 3 | 0xd53eb2 | 0xd53f11 | 1 | 0 |
| 4 | 0xd53f13 | 0xd53f5e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AC` | local | 1 |
| `in_CF` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `sVar1` | local | 3 |
| `uVar3` | local | 3 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x17259700, 8) |
| call_arg | callee: (ram, 0xd53f60, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0xd53f60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d53e30["FUN_00d53e30"]
    FUN_00d53d90_caller["FUN_00d53d90"]
    FUN_00d53d90_caller --> FUN_00d53e30
    None_callee[""]
    FUN_00d53e30 -->|"call"| None_callee
    FUN_00d53f60_callee["FUN_00d53f60"]
    FUN_00d53e30 -->|"call"| FUN_00d53f60_callee
    FUN_00d53f60_callee["FUN_00d53f60"]
    FUN_00d53e30 -->|"call"| FUN_00d53f60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d53d90` | `—` | `0xd53d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x17259700` | `—` | `0x17259700` | `0xd53e5e` | No | No |  |
| `FUN_00d53f60` | `—` | `0xd53f60` | `0xd53ef9` | No | No |  |
| `FUN_00d53f60` | `—` | `0xd53f60` | `0xd53f46` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd53dc1` | FUN_00d53d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd53e0a` | FUN_00d53d90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd53f13` | FUN_00d53e30 | FUN_00d53e30 | — | CONDITIONAL_JUMP | No | Yes |
