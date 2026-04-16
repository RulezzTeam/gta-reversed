# Function: `FUN_012a4740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a4740` |
| **Signature** | `undefined FUN_012a4740(void)` |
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
    BB0["Block 0\n0x12a4740\n0x12a4783"]
    BB1["Block 1\n0x12a478e\n0x12a4794"]
    BB2["Block 2\n0x12a47fa\n0x12a47ff"]
    BB3["Block 3\n0x12a4785\n0x12a47f8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a4740 | 0x12a4783 | 0 | 1 |
| 1 | 0x12a478e | 0x12a4794 | 2 | 2 |
| 2 | 0x12a47fa | 0x12a47ff | 1 | 0 |
| 3 | 0x12a4785 | 0x12a47f8 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `cVar2` | local | 1 |
| `iStack_18` | local | 3 |
| `iVar5` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar3` | local | 1 |
| `sVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | void * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115c4d8, 8) |
| call_arg | callee: (ram, 0x115cf00, 8) |
| call_arg | callee: (ram, 0x115c4d8, 8) |
| call_arg | callee: (ram, 0x115cf00, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a4740["FUN_012a4740"]
    FUN_01169bf0_caller["FUN_01169bf0"]
    FUN_01169bf0_caller --> FUN_012a4740
    _strlen_callee["_strlen"]
    FUN_012a4740 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_012a4740 -->|"call"| _strlen_callee
    _memset_callee["_memset"]
    FUN_012a4740 -->|"call"| _memset_callee
    _toupper_callee["_toupper"]
    FUN_012a4740 -->|"call"| _toupper_callee
    FUN_0115cf00_callee["FUN_0115cf00"]
    FUN_012a4740 -->|"call"| FUN_0115cf00_callee
    _toupper_callee["_toupper"]
    FUN_012a4740 -->|"call"| _toupper_callee
    FUN_0115cf00_callee["FUN_0115cf00"]
    FUN_012a4740 -->|"call"| FUN_0115cf00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01169bf0` | `—` | `0x1169bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x12a474a` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x12a4760` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x12a4774` | No | No |  |
| `_toupper` | `—` | `0x115c4d8` | `0x12a47a0` | No | No |  |
| `FUN_0115cf00` | `—` | `0x115cf00` | `0x12a47ad` | No | No |  |
| `_toupper` | `—` | `0x115c4d8` | `0x12a47c6` | No | No |  |
| `FUN_0115cf00` | `—` | `0x115cf00` | `0x12a47d3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169c14` | FUN_01169bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
