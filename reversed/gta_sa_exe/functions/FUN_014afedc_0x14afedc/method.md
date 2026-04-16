# Function: `FUN_014afedc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14afedc` |
| **Signature** | `undefined FUN_014afedc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x14afedc\n0x14aff31"]
    BB1["Block 1\n0x14affd3\n0x14affd3"]
    BB2["Block 2\n0x14aff37\n0x14aff54"]
    BB3["Block 3\n0x14aff56\n0x14aff7b"]
    BB4["Block 4\n0x14aff7d\n0x14aff8b"]
    BB5["Block 5\n0x14aff8e\n0x14affbd"]
    BB6["Block 6\n0x14affc0\n0x14affd1"]
    BB7["Block 7\n0x14affd5\n0x14affd8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14afedc | 0x14aff31 | 0 | 2 |
| 1 | 0x14affd3 | 0x14affd3 | 1 | 1 |
| 2 | 0x14aff37 | 0x14aff54 | 1 | 2 |
| 3 | 0x14aff56 | 0x14aff7b | 1 | 2 |
| 4 | 0x14aff7d | 0x14aff8b | 1 | 1 |
| 5 | 0x14aff8e | 0x14affbd | 2 | 1 |
| 6 | 0x14affc0 | 0x14affd1 | 2 | 1 |
| 7 | 0x14affd5 | 0x14affd8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 14 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 14 |
| `sVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | char * |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b132c, 8) |
| call_arg | callee: (ram, 0x14b133c, 8) |
| call_arg | callee: (const, 0xc24748b, 4) |
| call_arg | callee: (const, 0x10c483ff, 4) |
| call_arg | callee: (const, 0x448d5278, 4) |
| call_arg | callee: (ram, 0x14b06fc, 8) |
| call_arg | callee: (ram, 0x14b133c, 8) |
| call_arg | callee: (ram, 0x14b133c, 8) |
| call_arg | callee: (ram, 0x14b133c, 8) |
| call_arg | callee: (ram, 0x14b133c, 8) |
| call_arg | callee: (ram, 0x14afe7c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014afedc["FUN_014afedc"]
    FUN_014af8bc_caller["FUN_014af8bc"]
    FUN_014af8bc_caller --> FUN_014afedc
    FUN_014b132c_callee["FUN_014b132c"]
    FUN_014afedc -->|"call"| FUN_014b132c_callee
    FUN_014b133c_callee["FUN_014b133c"]
    FUN_014afedc -->|"call"| FUN_014b133c_callee
    None_callee[""]
    FUN_014afedc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014afedc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014afedc --->|"indirect"| None_callee
    _strlen_callee["_strlen"]
    FUN_014afedc -->|"call"| _strlen_callee
    FUN_014b133c_callee["FUN_014b133c"]
    FUN_014afedc -->|"call"| FUN_014b133c_callee
    FUN_014b133c_callee["FUN_014b133c"]
    FUN_014afedc -->|"call"| FUN_014b133c_callee
    FUN_014b133c_callee["FUN_014b133c"]
    FUN_014afedc -->|"call"| FUN_014b133c_callee
    FUN_014b133c_callee["FUN_014b133c"]
    FUN_014afedc -->|"call"| FUN_014b133c_callee
    FUN_014afe7c_callee["FUN_014afe7c"]
    FUN_014afedc -->|"call"| FUN_014afe7c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014af8bc` | `—` | `0x14af8bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014b132c` | `—` | `0x14b132c` | `0x14afef8` | No | No |  |
| `FUN_014b133c` | `—` | `0x14b133c` | `0x14aff0b` | No | No |  |
| `(const, 0xc24748b, 4)` | `—` | `(const, 0xc24748b, 4)` | `0x14aff27` | Yes | No |  |
| `(const, 0x10c483ff, 4)` | `—` | `(const, 0x10c483ff, 4)` | `0x14aff4c` | Yes | No |  |
| `(const, 0x448d5278, 4)` | `—` | `(const, 0x448d5278, 4)` | `0x14aff5e` | Yes | No |  |
| `_strlen` | `—` | `0x14b06fc` | `0x14aff68` | No | No |  |
| `FUN_014b133c` | `—` | `0x14b133c` | `0x14aff86` | No | No |  |
| `FUN_014b133c` | `—` | `0x14b133c` | `0x14aff97` | No | No |  |
| `FUN_014b133c` | `—` | `0x14b133c` | `0x14affa7` | No | No |  |
| `FUN_014b133c` | `—` | `0x14b133c` | `0x14affb8` | No | No |  |
| `FUN_014afe7c` | `—` | `0x14afe7c` | `0x14affc4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14afae3` | FUN_014af8bc | — | UNCONDITIONAL_CALL | Yes | Yes |
