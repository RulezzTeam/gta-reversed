# Function: `FUN_0082ad3f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82ad3f` |
| **Signature** | `undefined FUN_0082ad3f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x82ad3f\n0x82ad50"]
    BB1["Block 1\n0x82ad57\n0x82ad64"]
    BB2["Block 2\n0x82ad75\n0x82ad80"]
    BB3["Block 3\n0x82ada8\n0x82ada9"]
    BB4["Block 4\n0x82ad82\n0x82ad91"]
    BB5["Block 5\n0x82ad93\n0x82ad94"]
    BB6["Block 6\n0x82ada4\n0x82adb9"]
    BB7["Block 7\n0x82ad66\n0x82ad73"]
    BB8["Block 8\n0x82ad52\n0x82ad55"]
    BB9["Block 9\n0x82adbb\n0x82adbd"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82ad3f | 0x82ad50 | 0 | 2 |
| 1 | 0x82ad57 | 0x82ad64 | 1 | 2 |
| 2 | 0x82ad75 | 0x82ad80 | 1 | 2 |
| 3 | 0x82ada8 | 0x82ada9 | 1 | 0 |
| 4 | 0x82ad82 | 0x82ad91 | 1 | 2 |
| 5 | 0x82ad93 | 0x82ad94 | 1 | 0 |
| 6 | 0x82ada4 | 0x82adb9 | 1 | 1 |
| 7 | 0x82ad66 | 0x82ad73 | 1 | 1 |
| 8 | 0x82ad52 | 0x82ad55 | 1 | 1 |
| 9 | 0x82adbb | 0x82adbd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `pp_Var1` | local | 1 |
| `puVar3` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x833ba6, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82ad12, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082ad3f["FUN_0082ad3f"]
    FUN_00833e02_caller["FUN_00833e02"]
    FUN_00833e02_caller --> FUN_0082ad3f
    FUN_0082b206_caller["FUN_0082b206"]
    FUN_0082b206_caller --> FUN_0082ad3f
    __lock_caller["__lock"]
    __lock_caller --> FUN_0082ad3f
    _malloc_callee["_malloc"]
    FUN_0082ad3f -->|"call"| _malloc_callee
    FUN_0082b181_callee["FUN_0082b181"]
    FUN_0082ad3f -->|"call"| FUN_0082b181_callee
    __lock_callee["__lock"]
    FUN_0082ad3f -->|"call"| __lock_callee
    ___crtInitCritSecAndSpinCount_callee["___crtInitCritSecAndSpinCount"]
    FUN_0082ad3f -->|"call"| ___crtInitCritSecAndSpinCount_callee
    _free_callee["_free"]
    FUN_0082ad3f -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0082ad3f -->|"call"| _free_callee
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_0082ad3f -->|"call"| FUN_0082ad12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00833e02` | `—` | `0x833e02` |
| `FUN_0082b206` | `—` | `0x82b206` |
| `__lock` | `—` | `0x82adbe` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x824257` | `0x82ad5a` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82ad66` | No | No |  |
| `__lock` | `—` | `0x82adbe` | `0x82ad77` | No | No |  |
| `___crtInitCritSecAndSpinCount` | `—` | `0x833ba6` | `0x82ad88` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82ad94` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82ada9` | No | No |  |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x82adb1` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82add2` | __lock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b255` | FUN_0082b206 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833e0a` | FUN_00833e02 | — | UNCONDITIONAL_CALL | Yes | Yes |
