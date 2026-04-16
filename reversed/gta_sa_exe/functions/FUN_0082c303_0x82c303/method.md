# Function: `FUN_0082c303`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82c303` |
| **Signature** | `undefined FUN_0082c303(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x82c303\n0x82c321"]
    BB1["Block 1\n0x82c322\n0x82c32b"]
    BB2["Block 2\n0x82c383\n0x82c394"]
    BB3["Block 3\n0x82c32d\n0x82c33c"]
    BB4["Block 4\n0x82c33e\n0x82c342"]
    BB5["Block 5\n0x82c344\n0x82c34e"]
    BB6["Block 6\n0x82c350\n0x82c350"]
    BB7["Block 7\n0x82c353\n0x82c356"]
    BB8["Block 8\n0x82c380\n0x82c381"]
    BB9["Block 9\n0x82c358\n0x82c372"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82c303 | 0x82c321 | 0 | 1 |
| 1 | 0x82c322 | 0x82c32b | 2 | 2 |
| 2 | 0x82c383 | 0x82c394 | 1 | 0 |
| 3 | 0x82c32d | 0x82c33c | 1 | 2 |
| 4 | 0x82c33e | 0x82c342 | 1 | 2 |
| 5 | 0x82c344 | 0x82c34e | 1 | 2 |
| 6 | 0x82c350 | 0x82c350 | 1 | 1 |
| 7 | 0x82c353 | 0x82c356 | 3 | 2 |
| 8 | 0x82c380 | 0x82c381 | 2 | 1 |
| 9 | 0x82c358 | 0x82c372 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `iStack_20` | local | 5 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x82318b, 8) |
| call_arg | callee: (ram, 0x8580e0, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82c395, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082c303["FUN_0082c303"]
    FUN_00823f8e_caller["FUN_00823f8e"]
    FUN_00823f8e_caller --> FUN_0082c303
    __lock_callee["__lock"]
    FUN_0082c303 -->|"call"| __lock_callee
    _fclose_callee["_fclose"]
    FUN_0082c303 -->|"call"| _fclose_callee
    None_callee[""]
    FUN_0082c303 -->|"call"| None_callee
    _free_callee["_free"]
    FUN_0082c303 -->|"call"| _free_callee
    FUN_0082c395_callee["FUN_0082c395"]
    FUN_0082c303 -->|"call"| FUN_0082c395_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00823f8e` | `—` | `0x823f8e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x82c316` | No | No |  |
| `_fclose` | `—` | `0x82318b` | `0x82c345` | No | No |  |
| `0x8580e0` | `—` | `0x8580e0` | `0x82c364` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82c372` | No | No |  |
| `FUN_0082c395` | `—` | `0x82c395` | `0x82c387` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823f9c` | FUN_00823f8e | — | UNCONDITIONAL_CALL | Yes | Yes |
