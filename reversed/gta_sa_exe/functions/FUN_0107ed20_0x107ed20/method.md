# Function: `FUN_0107ed20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x107ed20` |
| **Signature** | `undefined FUN_0107ed20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x107ed20\n0x107ed58"]
    BB1["Block 1\n0x107ed5e\n0x107ed62"]
    BB2["Block 2\n0x107ed89\n0x107ed8c"]
    BB3["Block 3\n0x107ed64\n0x107ed87"]
    BB4["Block 4\n0x107ed92\n0x107ede8"]
    BB5["Block 5\n0x107edeb\n0x107edf1"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x107ed20 | 0x107ed58 | 0 | 2 |
| 1 | 0x107ed5e | 0x107ed62 | 1 | 2 |
| 2 | 0x107ed89 | 0x107ed8c | 1 | 1 |
| 3 | 0x107ed64 | 0x107ed87 | 1 | 1 |
| 4 | 0x107ed92 | 0x107ede8 | 2 | 1 |
| 5 | 0x107edeb | 0x107edf1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar1` | local | 1 |
| `uStack_9` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | char * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x155761e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x116b390, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0107ed20["FUN_0107ed20"]
    FUN_0107eb90_caller["FUN_0107eb90"]
    FUN_0107eb90_caller --> FUN_0107ed20
    _strlen_callee["_strlen"]
    FUN_0107ed20 -->|"call"| _strlen_callee
    operator_new_callee["operator_new"]
    FUN_0107ed20 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_0107ed20 --->|"indirect"| None_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_0107ed20 -->|"call"| FUN_0115b460_callee
    FUN_0116b390_callee["FUN_0116b390"]
    FUN_0107ed20 -->|"call"| FUN_0116b390_callee
    _free_callee["_free"]
    FUN_0107ed20 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107eb90` | `—` | `0x107eb90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x107ed31` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x107ed43` | No | No |  |
| `(ram, 0x155761e, 4)` | `—` | `(ram, 0x155761e, 4)` | `0x107ed92` | Yes | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x107edbb` | No | No |  |
| `FUN_0116b390` | `—` | `0x116b390` | `0x107edd1` | No | No |  |
| `_free` | `—` | `0x115be08` | `0x107ede3` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107ebb6` | FUN_0107eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
