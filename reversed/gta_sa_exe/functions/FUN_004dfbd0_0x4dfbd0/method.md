# Function: `FUN_004dfbd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dfbd0` |
| **Signature** | `undefined FUN_004dfbd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4dfbd0\n0x4dfbea"]
    BB1["Block 1\n0x4dfbf1\n0x4dfbff"]
    BB2["Block 2\n0x4dfc10\n0x4dfc3d"]
    BB3["Block 3\n0x4dfc5e\n0x4dfc6c"]
    BB4["Block 4\n0x4dfc3f\n0x4dfc43"]
    BB5["Block 5\n0x4dfc01\n0x4dfc0f"]
    BB6["Block 6\n0x4dfbec\n0x4dfbf0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dfbd0 | 0x4dfbea | 0 | 2 |
| 1 | 0x4dfbf1 | 0x4dfbff | 1 | 2 |
| 2 | 0x4dfc10 | 0x4dfc3d | 1 | 2 |
| 3 | 0x4dfc5e | 0x4dfc6c | 1 | 0 |
| 4 | 0x4dfc3f | 0x4dfc43 | 1 | 0 |
| 5 | 0x4dfc01 | 0x4dfc0f | 1 | 0 |
| 6 | 0x4dfbec | 0x4dfbf0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `in_ECX` | local | 1 |
| `pvVar2` | local | 1 |
| `sVar4` | local | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5389e0, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004dfbd0["FUN_004dfbd0"]
    FUN_004e08f0_caller["FUN_004e08f0"]
    FUN_004e08f0_caller --> FUN_004dfbd0
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_004dfbd0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_005389e0_callee["FUN_005389e0"]
    FUN_004dfbd0 -->|"call"| FUN_005389e0_callee
    _fclose_callee["_fclose"]
    FUN_004dfbd0 -->|"call"| _fclose_callee
    operator_new_callee["operator_new"]
    FUN_004dfbd0 -->|"call"| operator_new_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_004dfbd0 -->|"call"| FUN_00538950_callee
    _free_callee["_free"]
    FUN_004dfbd0 -->|"call"| _free_callee
    _fclose_callee["_fclose"]
    FUN_004dfbd0 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e08f0` | `—` | `0x4e08f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x4dfbde` | No | Yes | FUN_008232d8 |
| `FUN_005389e0` | `—` | `0x5389e0` | `0x4dfbf3` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x4dfc02` | No | Yes | _fclose |
| `operator_new` | `—` | `0x82119a` | `0x4dfc28` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x4dfc33` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4dfc43` | No | Yes | _free |
| `_fclose` | `—` | `0x5389d0` | `0x4dfc5f` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e0903` | FUN_004e08f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
