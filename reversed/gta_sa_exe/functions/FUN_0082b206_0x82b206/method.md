# Function: `FUN_0082b206`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82b206` |
| **Signature** | `undefined FUN_0082b206(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x82b206\n0x82b224"]
    BB1["Block 1\n0x82b226\n0x82b22f"]
    BB2["Block 2\n0x82b235\n0x82b23f"]
    BB3["Block 3\n0x82b291\n0x82b2af"]
    BB4["Block 4\n0x82b2b1\n0x82b2c8"]
    BB5["Block 5\n0x82b2ca\n0x82b2cd"]
    BB6["Block 6\n0x82b2dd\n0x82b2ef"]
    BB7["Block 7\n0x82b241\n0x82b245"]
    BB8["Block 8\n0x82b247\n0x82b24a"]
    BB9["Block 9\n0x82b24c\n0x82b24f"]
    BB10["Block 10\n0x82b251\n0x82b25d"]
    BB11["Block 11\n0x82b263\n0x82b27f"]
    BB12["Block 12\n0x82b2f5\n0x82b2f7"]
    BB13["Block 13\n0x82b2f9\n0x82b307"]
    BB14["Block 14\n0x82b30b\n0x82b31b"]
    BB15["Block 15\n0x82b281\n0x82b289"]
    BB16["Block 16\n0x82b28a\n0x82b28b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82b206 | 0x82b224 | 0 | 1 |
| 1 | 0x82b226 | 0x82b22f | 2 | 2 |
| 2 | 0x82b235 | 0x82b23f | 1 | 2 |
| 3 | 0x82b291 | 0x82b2af | 1 | 2 |
| 4 | 0x82b2b1 | 0x82b2c8 | 1 | 2 |
| 5 | 0x82b2ca | 0x82b2cd | 1 | 0 |
| 6 | 0x82b2dd | 0x82b2ef | 1 | 1 |
| 7 | 0x82b241 | 0x82b245 | 1 | 2 |
| 8 | 0x82b247 | 0x82b24a | 1 | 2 |
| 9 | 0x82b24c | 0x82b24f | 1 | 2 |
| 10 | 0x82b251 | 0x82b25d | 1 | 2 |
| 11 | 0x82b263 | 0x82b27f | 3 | 2 |
| 12 | 0x82b2f5 | 0x82b2f7 | 5 | 2 |
| 13 | 0x82b2f9 | 0x82b307 | 1 | 1 |
| 14 | 0x82b30b | 0x82b31b | 2 | 0 |
| 15 | 0x82b281 | 0x82b289 | 1 | 1 |
| 16 | 0x82b28a | 0x82b28b | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 4 |
| `iVar1` | local | 3 |
| `iVar3` | local | 4 |
| `puVar4` | local | 1 |
| `pvVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x82ad3f, 8) |
| call_arg | callee: (ram, 0x823fd1, 8) |
| call_arg | callee: (ram, 0x824023, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x833ba6, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8580ec, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82b31f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082b206["FUN_0082b206"]
    __fsopen_caller["__fsopen"]
    __fsopen_caller --> FUN_0082b206
    __lock_callee["__lock"]
    FUN_0082b206 -->|"call"| __lock_callee
    FUN_0082ad3f_callee["FUN_0082ad3f"]
    FUN_0082b206 -->|"call"| FUN_0082ad3f_callee
    __lock_file2_callee["__lock_file2"]
    FUN_0082b206 -->|"call"| __lock_file2_callee
    __unlock_file2_callee["__unlock_file2"]
    FUN_0082b206 -->|"call"| __unlock_file2_callee
    _malloc_callee["_malloc"]
    FUN_0082b206 -->|"call"| _malloc_callee
    ___crtInitCritSecAndSpinCount_callee["___crtInitCritSecAndSpinCount"]
    FUN_0082b206 -->|"call"| ___crtInitCritSecAndSpinCount_callee
    _free_callee["_free"]
    FUN_0082b206 -->|"call"| _free_callee
    None_callee[""]
    FUN_0082b206 -->|"call"| None_callee
    FUN_0082b31f_callee["FUN_0082b31f"]
    FUN_0082b206 -->|"call"| FUN_0082b31f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fsopen` | `—` | `0x82327c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x82b21b` | No | No |  |
| `FUN_0082ad3f` | `—` | `0x82ad3f` | `0x82b255` | No | No |  |
| `__lock_file2` | `—` | `0x823fd1` | `0x82b26c` | No | No |  |
| `__unlock_file2` | `—` | `0x824023` | `0x82b283` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82b296` | No | No |  |
| `___crtInitCritSecAndSpinCount` | `—` | `0x833ba6` | `0x82b2ba` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82b2cd` | No | No |  |
| `0x8580ec` | `—` | `0x8580ec` | `0x82b2e4` | No | No |  |
| `FUN_0082b31f` | `—` | `0x82b31f` | `0x82b30f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823288` | __fsopen | — | UNCONDITIONAL_CALL | Yes | Yes |
