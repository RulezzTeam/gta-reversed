# Function: `__lock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82adbe` |
| **Signature** | `void __lock(int _File)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __lock

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x82adbe\n0x82adcf"]
    BB1["Block 1\n0x82add1\n0x82adda"]
    BB2["Block 2\n0x82addc\n0x82ade3"]
    BB3["Block 3\n0x82ade4\n0x82adee"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82adbe | 0x82adcf | 0 | 2 |
| 1 | 0x82add1 | 0x82adda | 1 | 2 |
| 2 | 0x82addc | 0x82ade3 | 1 | 1 |
| 3 | 0x82ade4 | 0x82adee | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82ad3f, 8) |
| call_arg | callee: (ram, 0x8244d1, 8) |
| call_arg | callee: (ram, 0x8580ec, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __lock["__lock"]
    FUN_00833e02_caller["FUN_00833e02"]
    FUN_00833e02_caller --> __lock
    _raise_caller["_raise"]
    _raise_caller --> __lock
    FUN_00823bdb_caller["FUN_00823bdb"]
    FUN_00823bdb_caller --> __lock
    FUN_00833344_caller["FUN_00833344"]
    FUN_00833344_caller --> __lock
    __lock_file2_caller["__lock_file2"]
    __lock_file2_caller --> __lock
    FUN_0083537e_caller["FUN_0083537e"]
    FUN_0083537e_caller --> __lock
    __msize_caller["__msize"]
    __msize_caller --> __lock
    FUN_00823b2e_caller["FUN_00823b2e"]
    FUN_00823b2e_caller --> __lock
    FUN_00836e91_caller["FUN_00836e91"]
    FUN_00836e91_caller --> __lock
    FUN_00825a79_caller["FUN_00825a79"]
    FUN_00825a79_caller --> __lock
    _calloc_caller["_calloc"]
    _calloc_caller --> __lock
    FUN_0082b206_caller["FUN_0082b206"]
    FUN_0082b206_caller --> __lock
    flsall_caller["flsall"]
    flsall_caller --> __lock
    ___updatetlocinfo_caller["___updatetlocinfo"]
    ___updatetlocinfo_caller --> __lock
    FUN_0082ad3f_caller["FUN_0082ad3f"]
    FUN_0082ad3f_caller --> __lock
    FUN_0082c303_caller["FUN_0082c303"]
    FUN_0082c303_caller --> __lock
    __lock_file_caller["__lock_file"]
    __lock_file_caller --> __lock
    FUN_0082ad3f_callee["FUN_0082ad3f"]
    __lock -->|"call"| FUN_0082ad3f_callee
    __amsg_exit_callee["__amsg_exit"]
    __lock -->|"call"| __amsg_exit_callee
    None_callee[""]
    __lock -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00833e02` | `—` | `0x833e02` |
| `_raise` | `—` | `0x82eb9c` |
| `FUN_00823bdb` | `—` | `0x823bdb` |
| `FUN_00833344` | `—` | `0x833344` |
| `__lock_file2` | `—` | `0x823fd1` |
| `FUN_0083537e` | `—` | `0x83537e` |
| `__msize` | `—` | `0x828c4a` |
| `FUN_00823b2e` | `—` | `0x823b2e` |
| `FUN_00836e91` | `—` | `0x836e91` |
| `FUN_00825a79` | `—` | `0x825a79` |
| `_calloc` | `—` | `0x824416` |
| `FUN_0082b206` | `—` | `0x82b206` |
| `flsall` | `—` | `0x823db1` |
| `___updatetlocinfo` | `—` | `0x825456` |
| `FUN_0082ad3f` | `—` | `0x82ad3f` |
| `FUN_0082c303` | `—` | `0x82c303` |
| `__lock_file` | `—` | `0x823fa2` |
| `FUN_00822f94` | `—` | `0x822f94` |
| `_getenv` | `—` | `0x8240c7` |
| `FUN_0083312f` | `—` | `0x83312f` |
| `FUN_00835932` | `—` | `0x835932` |
| `_free` | `—` | `0x82413f` |
| `FUN_00824269` | `—` | `0x824269` |
| `FUN_00835976` | `—` | `0x835976` |
| `__heap_alloc` | `—` | `0x8241b0` |
| `FUN_00833d6d` | `—` | `0x833d6d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082ad3f` | `—` | `0x82ad3f` | `0x82add2` | No | No |  |
| `__amsg_exit` | `—` | `0x8244d1` | `0x82adde` | No | No |  |
| `0x8580ec` | `—` | `0x8580ec` | `0x82ade6` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82415d` | _free | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ad77` | FUN_0082ad3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8241d2` | __heap_alloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82445a` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823be2` | FUN_00823bdb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823b30` | FUN_00823b2e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8242ba` | FUN_00824269 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828c61` | __msize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825464` | ___updatetlocinfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833d95` | FUN_00833d6d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823fbf` | __lock_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823fde` | __lock_file2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b21b` | FUN_0082b206 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833356` | FUN_00833344 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833e1d` | FUN_00833e02 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833e52` | FUN_00833e02 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83313d` | FUN_0083312f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836e9f` | FUN_00836e91 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ec50` | _raise | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823dc7` | flsall | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8240d5` | _getenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825a9d` | FUN_00825a79 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822f9f` | FUN_00822f94 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83593d` | FUN_00835932 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83538d` | FUN_0083537e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835979` | FUN_00835976 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c316` | FUN_0082c303 | — | UNCONDITIONAL_CALL | Yes | Yes |
